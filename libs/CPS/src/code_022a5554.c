#include "code_022a5554.h"
#include "code_022a5418.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "string.h"

u8 data_ov004_022b3064[4] = {0x55, 0x04, 0x03, 0x00};
u8 data_ov004_022b3068[4] = {0xff, 0xff, 0xff, 0x00};
u8 data_ov004_022b308c[8] = {0x55, 0x08, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00};
u8 data_ov004_022b3094[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00};
u8 data_ov004_022b30a0[12] = {0x2a, 0x86, 0x48, 0x86, 0xf7, 0x0d, 0x01, 0x01, 0x04, 0x00, 0x00, 0x00};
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
