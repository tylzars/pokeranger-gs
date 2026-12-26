#include "code_022a5324.h"
#include "code_020778f0.h"
#include "code_02076f40.h"
#include "code_022a5418.h"
#include "code_022a5554.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "string.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a9900.h"
#include "code_022a5bec.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"

s32 strcmp(const char *a0, const char *a1);

struct Unk022a6084 data_ov004_022b306c = {{4, 5}, 0xffffffff};

s32 func_ov004_022a5314(void) {
    return data_ov004_022b306c.mSslLowThreadPriority;
}

void SetSslLowThreadPriority(u32 priority) {
    data_ov004_022b306c.mSslLowThreadPriority = priority;
}

s32 LowerSslThreadPriority(void) {
    OSThread *thread;
    s32 savedPriority;

    if (data_ov004_022b306c.mSslLowThreadPriority >= 0x20) {
        return -1;
    }
    thread = OSi_ThreadInfo.mCurrentThread;
    savedPriority = OS_GetThreadPriority(thread);
    OS_SetThreadPriority(thread, data_ov004_022b306c.mSslLowThreadPriority);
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

u8 data_ov004_022b3064[4] = {0x55, 0x04, 0x03, 0x00};
u8 data_ov004_022b3068[4] = {0xff, 0xff, 0xff, 0x00};
u8 data_ov004_022b308c[8] = {0x55, 0x08, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00};
u8 data_ov004_022b30a0[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x04, 0x00, 0x00, 0x00};
u8 data_ov004_022b3094[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00};
u8 data_ov004_022b30ac[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x05, 0x00, 0x00, 0x00};
const u8 *data_ov004_022b3074[6] = {data_ov004_022b3068, data_ov004_022b3094, data_ov004_022b308c,
                                    data_ov004_022b30a0, data_ov004_022b30ac, data_ov004_022b3064};

BOOL ParseTaggedItem(HttpsState *httpsState, u8 **position, s32 depth, s32 index, s32 mode) {
    u8 *cursor;
    u32 tag;
    u32 tagKind;
    s32 v4;
    u8 *itemEnd;
    s32 v6;
    u8 *itemStart;
    const char *prefix;
    u32 date;

    cursor = *position;
    tag = *cursor++;
    v4 = ReadLengthAndAdvance(&cursor);
    if (v4 < 0 || v4 > 0x7d0) {
        return TRUE;
    }
    tagKind = tag & 0x1f;
    switch (tagKind) {
        case ITEM_TAG_INTEGER:
            if (httpsState->mCaptureValues != 0) {
                if (index == 0) {
                    while (*cursor == 0) {
                        cursor++;
                        v4--;
                    }
                    switch (mode) {
                        case 0:
                            if (v4 <= 0x100) {
                                MI_CpuCopy8(cursor, httpsState->mFirstValue, v4);
                                httpsState->mFirstValueLength = v4;
                            }
                            break;
                        case 2:
                            httpsState->mItemRecord.mModulusLen = v4;
                            httpsState->mItemRecord.mModulus = cursor;
                            break;
                    }
                } else if (index == 1) {
                    while (*cursor == 0) {
                        cursor++;
                        v4--;
                    }
                    switch (mode) {
                        case 0:
                            if (v4 <= 8) {
                                MI_CpuCopy8(cursor, httpsState->mSecondValue, v4);
                                httpsState->mSecondValueLength = v4;
                            }
                            break;
                        case 2:
                            httpsState->mItemRecord.mExponentLen = v4;
                            httpsState->mItemRecord.mExponent = cursor;
                            break;
                    }
                }
            }
            cursor += v4;
            break;
        case ITEM_TAG_SKIP_FIRST_BYTE:
            if (depth == 1 && mode != 2) {
                httpsState->mCheckedBytes = cursor + 1;
                httpsState->mCheckedBytesLength = v4 - 1;
            }
            if (httpsState->mCaptureValues != 0) {
                cursor++;
                if (ParseTaggedItem(httpsState, &cursor, depth, 0, mode) != FALSE) {
                    return TRUE;
                }
                httpsState->mCaptureValues = 0;
            } else {
                cursor += v4;
            }
            break;
        case ITEM_TAG_PREFIX_LOOKUP:
            itemStart = cursor;
            v6 = 0;
            do {
                prefix = data_ov004_022b3074[v6];
                if (memcmp(itemStart, prefix, strlen(prefix)) == 0) {
                    switch (v6) {
                        case 1:
                        case 2:
                            if (mode == 0) {
                                httpsState->mTaggedItemPrefixIndex = v6;
                            }
                            httpsState->mCaptureValues = v6;
                            break;
                        case 3:
                        case 4:
                            if (mode != 2) {
                                httpsState->mDigestKind = v6;
                            }
                            break;
                        case 5:
                            if (mode != 2) {
                                httpsState->mCopyNextText = v6;
                            }
                            break;
                    }
                    break;
                }
                v6++;
            } while (v6 < 6);
            cursor += v4;
            break;
        case 0x0c:
        case 0x13:
        case 0x14:
        case 0x16:
            if (mode != 2) {
                if (httpsState->mDatesSeen != 0) {
                    AppendCommaSeparatedText(httpsState->mCommaSeparatedText, cursor, v4);
                    if (httpsState->mCopyNextText == 5 && v4 <= 0x4f) {
                        MI_CpuCopy8(cursor, httpsState->mHostPattern, v4);
                        httpsState->mHostPattern[v4] = 0;
                    }
                } else {
                    AppendCommaSeparatedText(httpsState->mAuthorityName, cursor, v4);
                }
            }
            httpsState->mCopyNextText = 0;
            cursor += v4;
            break;
        case ITEM_TAG_DATE_TWO_DIGIT_YEAR:
        case ITEM_TAG_DATE_FOUR_DIGIT_YEAR:
            if (mode != 2) {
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
            cursor += v4;
            httpsState->mDatesSeen = 1;
            break;
        case ITEM_TAG_SEQUENCE:
            if (depth == 0 && index == 0 && mode != 2) {
                httpsState->mDigestStart = cursor;
            }
            itemEnd = cursor + v4;
            v4 = 0;
            if (cursor < itemEnd) {
                do {
                    v6 = ParseTaggedItem(httpsState, &cursor, depth + 1, v4, mode);
                    v4++;
                    if (v6 != 0) {
                        return TRUE;
                    }
                } while (cursor < itemEnd);
            }
            if (depth == 1 && index == 0 && mode != 2) {
                httpsState->mDigestEnd = cursor;
            }
            break;
        case ITEM_TAG_SET:
            itemEnd = cursor + v4;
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
                itemEnd = cursor + v4;
                if (cursor < itemEnd) {
                    do {
                        if (ParseTaggedItem(httpsState, &cursor, depth + 1, 0, mode) != FALSE) {
                            return TRUE;
                        }
                    } while (cursor < itemEnd);
                }
            } else {
                cursor += v4;
            }
            break;
    }
    *position = cursor;
    return FALSE;
}

struct Unkov004_02291f80_6 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_7 {
    /* 00 */ struct UsbScanEntry *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_7 {
    /* 00 */ struct Unkov004_022afdecB_7 mUnk_00;
};

struct Unk02078118_7 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_6 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_7 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

s32 CheckTransformedBytesHoldPaddedDigest(HttpsState *httpsState, CPSCaInfo *authority) {
    u16 *result;
    s32 digitCount;
    u16 *v3;
    u16 *exponent;
    u16 *modulus;
    s32 savedPriority;
    s32 status;
    enum { UNK_0 } padIndex;

    if (httpsState->mCheckedBytes == 0 || httpsState->mCheckedBytesLength == 0 || authority->mExponent == 0 ||
        authority->mExponentLen == 0 || authority->mModulus == 0 || authority->mModulusLen == 0) {
        return 2;
    }
    digitCount = authority->mModulusLen * 2;
    digitCount = digitCount / 2;
    result = data_ov004_022f2c90(digitCount * 8);
    if (result == 0) {
        return 2;
    }
    v3 = result + digitCount;
    exponent = v3 + digitCount;
    modulus = exponent + digitCount;
    CPSi_big_from_char(v3, httpsState->mCheckedBytes, httpsState->mCheckedBytesLength, digitCount);
    CPSi_big_from_char(exponent, authority->mExponent, authority->mExponentLen, digitCount);
    CPSi_big_from_char(modulus, authority->mModulus, authority->mModulusLen, digitCount);
    savedPriority = LowerSslThreadPriority();
    CPSi_big_power(result, v3, exponent, digitCount, modulus);
    RestoreSslThreadPriority(savedPriority);
    CPSi_char_from_big(v3, result, authority->mModulusLen, digitCount);
    status = 0;
    if (((u8 *) v3)[0] != 0 || ((u8 *) v3)[1] != 1) {
        status = 2;
    } else {
        for (padIndex = 2; padIndex < authority->mModulusLen; padIndex++) {
            if (((u8 *) v3)[padIndex] != 0xff) {
                break;
            }
        }
        if (padIndex + 1 >= authority->mModulusLen || ((u8 *) v3)[padIndex] != 0 || ((u8 *) v3)[padIndex + 1] != 0x30 ||
            memcmp(httpsState->mRangeDigest, (u8 *) v3 + authority->mModulusLen - httpsState->mRangeDigestLength,
                   httpsState->mRangeDigestLength) != 0) {
            status = 2;
        }
    }
    data_ov004_022f2cbc(result);
    return status;
}

s32 CheckTransformedBytesHoldPaddedDigest(struct HttpsState *a0, struct CPSCaInfo *a1);
CPSCaInfo *FindAuthorityByName(HttpsState *a0, const char *a1);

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
        case 3:
            CPSi_md5_init(&httpsState->mScratchHash16);
            md5Input = httpsState->mDigestStart;
            CPSi_md5_calc(&httpsState->mScratchHash16, md5Input, httpsState->mDigestEnd - md5Input);
            CPSi_md5_result(&httpsState->mScratchHash16, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = 0x10;
            break;
        case 4:
            CPSi_sha1_init(&httpsState->mScratchHash20);
            sha1Input = httpsState->mDigestStart;
            CPSi_sha1_calc(&httpsState->mScratchHash20, sha1Input, httpsState->mDigestEnd - sha1Input);
            CPSi_sha1_result(&httpsState->mScratchHash20, httpsState->mRangeDigest);
            httpsState->mRangeDigestLength = 0x14;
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
