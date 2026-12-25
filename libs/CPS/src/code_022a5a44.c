#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"
#include "code_0208e2f0.h"

void (*data_ov004_022f2cbc)(void *block);

struct Unkov004_02291f80_6 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_7 {
    /* 00 */ struct Unkov004_02291ae4B *mUnk_00;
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

s32 func_ov004_022a5a44(HttpsState *a0, CPSCaInfo *a1) {
    u16 *v2;
    s32 v1;
    u16 *v3;
    u16 *v4;
    u16 *v5;
    s32 v6;
    s32 v7;
    enum { UNK_0 } v8;

    if (a0->mCheckedBytes == 0 || a0->mCheckedBytesLength == 0 || a1->mExponent == 0 || a1->mExponentLen == 0 ||
        a1->mModulus == 0 || a1->mModulusLen == 0) {
        return 2;
    }
    v1 = a1->mModulusLen * 2;
    v1 = v1 / 2;
    v2 = (u16 *) data_ov004_022f2c90(v1 * 8);
    if (v2 == 0) {
        return 2;
    }
    v3 = v2 + v1;
    v4 = v3 + v1;
    v5 = v4 + v1;
    CPSi_big_from_char(v3, a0->mCheckedBytes, a0->mCheckedBytesLength, v1);
    CPSi_big_from_char(v4, a1->mExponent, a1->mExponentLen, v1);
    CPSi_big_from_char(v5, a1->mModulus, a1->mModulusLen, v1);
    v6 = func_ov004_022a5334();
    CPSi_big_power(v2, v3, v4, v1, v5);
    func_ov004_022a5380(v6);
    CPSi_char_from_big((u8 *) v3, v2, a1->mModulusLen, v1);
    v7 = 0;
    if (((u8 *) v3)[0] != 0 || ((u8 *) v3)[1] != 1) {
        v7 = 2;
    } else {
        for (v8 = 2; v8 < a1->mModulusLen; v8++) {
            if (((u8 *) v3)[v8] != 0xff) {
                break;
            }
        }
        if (v8 + 1 >= a1->mModulusLen || ((u8 *) v3)[v8] != 0 || ((u8 *) v3)[v8 + 1] != 0x30 ||
            memcmp(a0->mRangeDigest, (u8 *) v3 + a1->mModulusLen - a0->mRangeDigestLength, a0->mRangeDigestLength) !=
                0) {
            v7 = 2;
        }
    }
    data_ov004_022f2cbc(v2);
    return v7;
}
