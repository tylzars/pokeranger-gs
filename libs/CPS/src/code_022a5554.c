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

BOOL func_ov004_022a5554(HttpsState *a0, u8 **a1, s32 a2, s32 a3, s32 a4) {
    u8 *p;
    s32 n;
    s32 i;
    u8 *e;
    u8 b;
    u32 d;
    const char *s;

    p = *a1;
    b = *p++;
    n = ReadLengthAndAdvance(&p);
    if (n < 0 || n > 2000) {
        return TRUE;
    }
    switch (b & 0x1f) {
        case ITEM_TAG_INTEGER:
            if (a0->mCaptureValues != 0) {
                if (a3 == 0) {
                    while (*p == 0) {
                        p++;
                        n--;
                    }
                    switch (a4) {
                        case 0:
                            if (n <= 0x100) {
                                MI_CpuCopy8(p, a0->mFirstValue, n);
                                a0->mFirstValueLength = n;
                            }
                            break;
                        case 2:
                            a0->mItemRecord.mModulusLen = n;
                            a0->mItemRecord.mModulus = p;
                            break;
                    }
                } else if (a3 == 1) {
                    while (*p == 0) {
                        p++;
                        n--;
                    }
                    switch (a4) {
                        case 0:
                            if (n <= 8) {
                                MI_CpuCopy8(p, a0->mSecondValue, n);
                                a0->mSecondValueLength = n;
                            }
                            break;
                        case 2:
                            a0->mItemRecord.mExponentLen = n;
                            a0->mItemRecord.mExponent = p;
                            break;
                    }
                }
            }
            p += n;
            break;
        case ITEM_TAG_SKIP_FIRST_BYTE:
            if (a2 == 1 && a4 != 2) {
                a0->mCheckedBytes = p + 1;
                a0->mCheckedBytesLength = n - 1;
            }
            if (a0->mCaptureValues != 0) {
                p++;
                if (func_ov004_022a5554(a0, &p, a2, 0, a4)) {
                    return TRUE;
                }
                a0->mCaptureValues = 0;
            } else {
                p += n;
            }
            break;
        case ITEM_TAG_PREFIX_LOOKUP:
            e = p;
            for (i = 0; i < 6; i++) {
                s = (const char *) data_ov004_022b3074[i];
                if (memcmp(e, s, strlen(s)) == 0) {
                    switch (i) {
                        case 1:
                        case 2:
                            if (a4 == 0) {
                                a0->mTaggedItemPrefixIndex = i;
                            }
                            a0->mCaptureValues = i;
                            break;
                        case 3:
                        case 4:
                            if (a4 != 2) {
                                a0->mDigestKind = i;
                            }
                            break;
                        case 5:
                            if (a4 != 2) {
                                a0->mCopyNextText = i;
                            }
                            break;
                        case 0:
                            break;
                    }
                    break;
                }
            }
            p += n;
            break;
        case 0xc:
        case 0x13:
        case 0x14:
        case 0x16:
            if (a4 != 2) {
                if (a0->mDatesSeen != 0) {
                    AppendCommaSeparatedText(a0->mCommaSeparatedText, (s8 *) p, n);
                    if (a0->mCopyNextText == 5 && n <= 0x4f) {
                        MI_CpuCopy8(p, a0->mHostPattern, n);
                        a0->mHostPattern[n] = 0;
                    }
                } else {
                    AppendCommaSeparatedText(a0->mAuthorityName, (s8 *) p, n);
                }
            }
            a0->mCopyNextText = 0;
            p += n;
            break;
        case ITEM_TAG_DATE_TWO_DIGIT_YEAR:
        case ITEM_TAG_DATE_FOUR_DIGIT_YEAR:
            if (a4 != 2) {
                d = ParseDateText(p, b & 0x1f);
                if (a3 == 0) {
                    if (a0->mCurrentDate >= d) {
                        a0->mDateInRange = 1;
                    }
                } else if (a0->mCurrentDate > d) {
                    a0->mDateInRange = 0;
                }
            }
            p += n;
            a0->mDatesSeen = 1;
            break;
        case ITEM_TAG_SEQUENCE:
            if (a2 == 0 && a3 == 0 && a4 != 2) {
                a0->mDigestStart = p;
            }
            i = 0;
            e = p + n;
            while (p < e) {
                if (func_ov004_022a5554(a0, &p, a2 + 1, i++, a4)) {
                    return TRUE;
                }
            }
            if (a2 == 1 && a3 == 0 && a4 != 2) {
                a0->mDigestEnd = p;
            }
            break;
        case ITEM_TAG_SET:
            e = p + n;
            while (p < e) {
                if (func_ov004_022a5554(a0, &p, a2 + 1, 0, a4)) {
                    return TRUE;
                }
            }
            break;
        default:
            if (b == 0xa0) {
                e = p + n;
                while (p < e) {
                    if (func_ov004_022a5554(a0, &p, a2 + 1, 0, a4)) {
                        return TRUE;
                    }
                }
            } else {
                p += n;
            }
            break;
    }
    *a1 = p;
    return FALSE;
}
