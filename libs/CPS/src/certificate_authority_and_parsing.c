#include "certificate_authority_and_parsing.h"
#include "thread_priority.h"
#include "certificate_text_readers.h"
#include "cpu_byte_fill_copy.h"
#include "memory_copy_fill_and_search.h"
#include "string.h"
#include "big_byte_conversion.h"
#include "big_power.h"
#include "md5_calls_and_schedule_word.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "string_concatenate_and_compare.h"
#include "tcp_ip_stack.h"

struct SslSettings gSslSettings = {{CIPHER_SUITE_RSA_RC4_MD5, CIPHER_SUITE_RSA_RC4_SHA}, 0xffffffff};

s32 GetSslLowThreadPriority(void) {
    return gSslSettings.mSslLowThreadPriority;
}

void SetSslLowThreadPriority(u32 priority) {
    gSslSettings.mSslLowThreadPriority = priority;
}

s32 LowerSslThreadPriority(void) {
    OSThread *thread;
    s32 savedPriority;

    if (gSslSettings.mSslLowThreadPriority >= 0x20) {
        return -1;
    }
    thread = OSi_ThreadInfo.mCurrentThread;
    savedPriority = OS_GetThreadPriority(thread);
    OS_SetThreadPriority(thread, gSslSettings.mSslLowThreadPriority);
    return savedPriority;
}

void RestoreSslThreadPriority(u32 priority) {
    if (priority >= 0x20) {
        return;
    }
    OS_SetThreadPriority(OSi_ThreadInfo.mCurrentThread, priority);
}

void SetAuthorityTable(CPSCaInfo **table, s32 count) {
    CPSSoc *connection;
    HttpsState *httpsState;

    connection = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (connection) {
        httpsState = connection->mHttpsState;
        if (httpsState) {
            httpsState->mAuthorities = table;
            httpsState->mAuthorityCount = count;
        }
    }
}

CPSCaInfo *FindAuthorityByName(HttpsState *httpsState, const char *name) {
    s32 index;
    CPSCaInfo **table;
    s32 authorityCount;
    CPSCaInfo *authority;

    authorityCount = httpsState->mAuthorityCount;
    index = 0;
    if (authorityCount > 0) {
        table = httpsState->mAuthorities;
        do {
            authority = table[index];
            if (strcmp(authority->mDn, name) == 0) {
                return authority;
            }
            index++;
        } while (index < authorityCount);
    }
    return 0;
}

// Reads a length (one byte below 0x80, else 0x80 + n followed by n big-endian bytes) and moves *position past it; -1
// when the value would not fit in 32 bits.
s32 ReadLengthAndAdvance(u8 **position) {
    u8 *cursor;
    s32 length;
    u32 lengthByteCount;
    cursor = *position;
    length = *cursor++;
    if ((length & 0x80) != 0) {
        lengthByteCount = length & 0x7f;
        length = 0;
        while (lengthByteCount-- != 0) {
            if ((length & 0xff000000) != 0) {
                return -1;
            }
            length = (length << 8) + *cursor++;
        }
    }
    *position = cursor;
    return length;
}

void AppendCommaSeparatedText(s8 *dest, const s8 *source, s32 count) {
    s8 *start;
    start = dest;
    if (*dest != 0) {
        do {
            dest++;
        } while (*dest != 0);
        if (dest - start >= 0xff) {
            return;
        }
        *dest++ = ',';
        *dest++ = ' ';
    }
    while (count-- != 0 && dest - start < 0xff) {
        *dest++ = *source++;
    }
    *dest = 0;
}

// Returns year << 16 | month << 8 | day from digit text; a tag kind of ITEM_TAG_DATE_TWO_DIGIT_YEAR means a two-digit
// year (below 50 is 20xx, else 19xx), else four digits.
u32 ParseDateText(const u8 *digits, u32 tagKind) {
    u32 leadingNumber;
    u32 year;
    leadingNumber = digits[1] + digits[0] * 10 - 0x210;
    digits += 2;
    if (tagKind == ITEM_TAG_DATE_TWO_DIGIT_YEAR) {
        if (leadingNumber < 0x32) {
            year = leadingNumber + 0x7d0;
        } else {
            year = leadingNumber + 0x76c;
        }
    } else {
        year = leadingNumber * 100 + (digits[1] + digits[0] * 10 - 0x210);
        digits += 2;
    }
    return (year << 16) + ((digits[1] + digits[0] * 10 - 0x210) << 8) + (digits[3] + digits[2] * 10 - 0x210);
}

u8 sPrefixHostPattern[4] = {0x55, 0x04, 0x03, 0x00};
u8 sPrefixNone[4] = {0xff, 0xff, 0xff, 0x00};
u8 sPrefixKeyValuesShort[8] = {0x55, 0x08, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00};
u8 sPrefixMd5Digest[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x04, 0x00, 0x00, 0x00};
u8 sPrefixKeyValuesLong[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00};
u8 sPrefixSha1Digest[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x05, 0x00, 0x00, 0x00};
const u8 *gTaggedItemPrefixes[6] = {sPrefixNone,      sPrefixKeyValuesLong, sPrefixKeyValuesShort,
                                    sPrefixMd5Digest, sPrefixSha1Digest,    sPrefixHostPattern};

BOOL ParseTaggedItem(HttpsState *httpsState, u8 **position, s32 depth, s32 index, s32 mode) {
    u8 *cursor;
    u32 tag;
    u32 tagKind;
    s32 lengthOrIndex;
    u8 *itemEnd;
    s32 prefixIndexOrResult;
    u8 *itemStart;
    const char *prefix;
    u32 date;

    cursor = *position;
    tag = *cursor++;
    lengthOrIndex = ReadLengthAndAdvance(&cursor);
    if (lengthOrIndex < 0 || lengthOrIndex > 0x7d0) {
        return TRUE;
    }
    tagKind = tag & 0x1f;
    switch (tagKind) {
        case ITEM_TAG_INTEGER:
            if (httpsState->mCaptureValues != ITEM_PREFIX_NONE) {
                if (index == 0) {
                    while (*cursor == 0) {
                        cursor++;
                        lengthOrIndex--;
                    }
                    switch (mode) {
                        case ITEM_PARSE_FIRST_CERTIFICATE:
                            if (lengthOrIndex <= 0x100) {
                                MI_CpuCopy8(cursor, httpsState->mFirstValue, lengthOrIndex);
                                httpsState->mFirstValueLength = lengthOrIndex;
                            }
                            break;
                        case ITEM_PARSE_ISSUER_KEY:
                            httpsState->mItemRecord.mModulusLen = lengthOrIndex;
                            httpsState->mItemRecord.mModulus = cursor;
                            break;
                    }
                } else if (index == 1) {
                    while (*cursor == 0) {
                        cursor++;
                        lengthOrIndex--;
                    }
                    switch (mode) {
                        case ITEM_PARSE_FIRST_CERTIFICATE:
                            if (lengthOrIndex <= 8) {
                                MI_CpuCopy8(cursor, httpsState->mSecondValue, lengthOrIndex);
                                httpsState->mSecondValueLength = lengthOrIndex;
                            }
                            break;
                        case ITEM_PARSE_ISSUER_KEY:
                            httpsState->mItemRecord.mExponentLen = lengthOrIndex;
                            httpsState->mItemRecord.mExponent = cursor;
                            break;
                    }
                }
            }
            cursor += lengthOrIndex;
            break;
        case ITEM_TAG_SKIP_FIRST_BYTE:
            if (depth == 1 && mode != ITEM_PARSE_ISSUER_KEY) {
                httpsState->mCheckedBytes = cursor + 1;
                httpsState->mCheckedBytesLength = lengthOrIndex - 1;
            }
            if (httpsState->mCaptureValues != ITEM_PREFIX_NONE) {
                cursor++;
                if (ParseTaggedItem(httpsState, &cursor, depth, 0, mode) != FALSE) {
                    return TRUE;
                }
                httpsState->mCaptureValues = ITEM_PREFIX_NONE;
            } else {
                cursor += lengthOrIndex;
            }
            break;
        case ITEM_TAG_PREFIX_LOOKUP:
            itemStart = cursor;
            for (prefixIndexOrResult = 0; prefixIndexOrResult < 6; prefixIndexOrResult++) {
                prefix = gTaggedItemPrefixes[prefixIndexOrResult];
                if (memcmp(itemStart, prefix, strlen(prefix)) == 0) {
                    switch (prefixIndexOrResult) {
                        case ITEM_PREFIX_KEY_VALUES_LONG:
                        case ITEM_PREFIX_KEY_VALUES_SHORT:
                            if (mode == ITEM_PARSE_FIRST_CERTIFICATE) {
                                httpsState->mTaggedItemPrefixIndex = prefixIndexOrResult;
                            }
                            httpsState->mCaptureValues = prefixIndexOrResult;
                            break;
                        case ITEM_PREFIX_MD5_DIGEST:
                        case ITEM_PREFIX_SHA1_DIGEST:
                            if (mode != ITEM_PARSE_ISSUER_KEY) {
                                httpsState->mDigestKind = prefixIndexOrResult;
                            }
                            break;
                        case ITEM_PREFIX_HOST_PATTERN:
                            if (mode != ITEM_PARSE_ISSUER_KEY) {
                                httpsState->mCopyNextText = prefixIndexOrResult;
                            }
                            break;
                    }
                    break;
                }
            }
            cursor += lengthOrIndex;
            break;
        case 0x0c:
        case 0x13:
        case 0x14:
        case 0x16:
            if (mode != ITEM_PARSE_ISSUER_KEY) {
                if (httpsState->mDatesSeen != 0) {
                    AppendCommaSeparatedText(httpsState->mCommaSeparatedText, cursor, lengthOrIndex);
                    if (httpsState->mCopyNextText == ITEM_PREFIX_HOST_PATTERN && lengthOrIndex <= 0x4f) {
                        MI_CpuCopy8(cursor, httpsState->mHostPattern, lengthOrIndex);
                        httpsState->mHostPattern[lengthOrIndex] = 0;
                    }
                } else {
                    AppendCommaSeparatedText(httpsState->mAuthorityName, cursor, lengthOrIndex);
                }
            }
            httpsState->mCopyNextText = ITEM_PREFIX_NONE;
            cursor += lengthOrIndex;
            break;
        case ITEM_TAG_DATE_TWO_DIGIT_YEAR:
        case ITEM_TAG_DATE_FOUR_DIGIT_YEAR:
            if (mode != ITEM_PARSE_ISSUER_KEY) {
                date = ParseDateText(cursor, tagKind);
                if (index == 0) {
                    if (httpsState->mCurrentDate >= date) {
                        httpsState->mDateInRange = 1;
                    }
                } else {
                    if (httpsState->mCurrentDate > date) {
                        httpsState->mDateInRange = 0;
                    }
                }
            }
            cursor += lengthOrIndex;
            httpsState->mDatesSeen = 1;
            break;
        case ITEM_TAG_SEQUENCE:
            if (depth == 0 && index == 0 && mode != ITEM_PARSE_ISSUER_KEY) {
                httpsState->mDigestStart = cursor;
            }
            itemEnd = cursor + lengthOrIndex;
            lengthOrIndex = 0;
            if (cursor < itemEnd) {
                do {
                    prefixIndexOrResult = ParseTaggedItem(httpsState, &cursor, depth + 1, lengthOrIndex, mode);
                    lengthOrIndex++;
                    if (prefixIndexOrResult != 0) {
                        return TRUE;
                    }
                } while (cursor < itemEnd);
            }
            if (depth == 1 && index == 0 && mode != ITEM_PARSE_ISSUER_KEY) {
                httpsState->mDigestEnd = cursor;
            }
            break;
        case ITEM_TAG_SET:
            itemEnd = cursor + lengthOrIndex;
            if (cursor < itemEnd) {
                do {
                    if (ParseTaggedItem(httpsState, &cursor, depth + 1, 0, mode) != FALSE) {
                        return TRUE;
                    }
                } while (cursor < itemEnd);
            }
            break;
        default:
            if (tag == 0xa0) {
                itemEnd = cursor + lengthOrIndex;
                if (cursor < itemEnd) {
                    do {
                        if (ParseTaggedItem(httpsState, &cursor, depth + 1, 0, mode) != FALSE) {
                            return TRUE;
                        }
                    } while (cursor < itemEnd);
                }
            } else {
                cursor += lengthOrIndex;
            }
            break;
    }
    *position = cursor;
    return FALSE;
}

s32 CheckTransformedBytesHoldPaddedDigest(HttpsState *httpsState, CPSCaInfo *authority) {
    u16 *result;
    s32 digitCount;
    u16 *baseOrDecoded;
    u16 *exponent;
    u16 *modulus;
    s32 savedPriority;
    s32 status;
    enum { PAD_INDEX_START } padIndex;

    if (httpsState->mCheckedBytes == 0 || httpsState->mCheckedBytesLength == 0 || authority->mExponent == 0 ||
        authority->mExponentLen == 0 || authority->mModulus == 0 || authority->mModulusLen == 0) {
        return 2;
    }
    digitCount = authority->mModulusLen * 2;
    digitCount = digitCount / 2;
    result = CPSiAlloc(digitCount * 8);
    if (result == 0) {
        return 2;
    }
    baseOrDecoded = result + digitCount;
    exponent = baseOrDecoded + digitCount;
    modulus = exponent + digitCount;
    CPSi_big_from_char(baseOrDecoded, httpsState->mCheckedBytes, httpsState->mCheckedBytesLength, digitCount);
    CPSi_big_from_char(exponent, authority->mExponent, authority->mExponentLen, digitCount);
    CPSi_big_from_char(modulus, authority->mModulus, authority->mModulusLen, digitCount);
    savedPriority = LowerSslThreadPriority();
    CPSi_big_power(result, baseOrDecoded, exponent, digitCount, modulus);
    RestoreSslThreadPriority(savedPriority);
    CPSi_char_from_big(baseOrDecoded, result, authority->mModulusLen, digitCount);
    status = 0;
    if (((u8 *) baseOrDecoded)[0] != 0 || ((u8 *) baseOrDecoded)[1] != 1) {
        status = 2;
    } else {
        for (padIndex = 2; padIndex < authority->mModulusLen; padIndex++) {
            if (((u8 *) baseOrDecoded)[padIndex] != 0xff) {
                break;
            }
        }
        if (padIndex + 1 >= authority->mModulusLen || ((u8 *) baseOrDecoded)[padIndex] != 0 ||
            ((u8 *) baseOrDecoded)[padIndex + 1] != 0x30 ||
            memcmp(httpsState->mRangeDigest,
                   (u8 *) baseOrDecoded + authority->mModulusLen - httpsState->mRangeDigestLength,
                   httpsState->mRangeDigestLength) != 0) {
            status = 2;
        }
    }
    CPSiFree(result);
    return status;
}

s32 ComputeParsedItemCheckFlags(HttpsState *httpsState) {
    s32 prefixIndex;
    s32 flags;
    s32 digestKind;
    u8 *md5Input;
    u8 *sha1Input;
    CPSCaInfo *authority;

    prefixIndex = httpsState->mTaggedItemPrefixIndex;
    flags = httpsState->mDateInRange != 0 ? 0 : 0x8000;
    if (prefixIndex == -1) {
        return flags | 4;
    }
    digestKind = httpsState->mDigestKind;
    switch (digestKind) {
        case ITEM_PREFIX_MD5_DIGEST:
            CPSi_md5_init(&httpsState->mScratchHash16);
            md5Input = httpsState->mDigestStart;
            CPSi_md5_calc(&httpsState->mScratchHash16, md5Input, httpsState->mDigestEnd - md5Input);
            CPSi_md5_result(&httpsState->mScratchHash16, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = 0x10;
            break;
        case ITEM_PREFIX_SHA1_DIGEST:
            CPSi_sha1_init(&httpsState->mScratchHash20);
            sha1Input = httpsState->mDigestStart;
            CPSi_sha1_calc(&httpsState->mScratchHash20, sha1Input, httpsState->mDigestEnd - sha1Input);
            CPSi_sha1_result(&httpsState->mScratchHash20, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = SHA1_DIGEST_SIZE;
            break;
        default:
            return flags | 3;
    }
    authority = FindAuthorityByName(httpsState, httpsState->mAuthorityName);
    if (authority == 0) {
        return flags | 1;
    }
    return flags | CheckTransformedBytesHoldPaddedDigest(httpsState, authority);
}
