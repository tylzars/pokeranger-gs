#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"
#include "code_0208e2f0.h"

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

// non-matching: size, frame: 60 bytes larger (0x1e4 vs 0x1a8); 100 words differ (first +0x0)
s32 func_ov004_022a5a44(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = *(s32 *) ((u8 *) a0 + 0x5a4);
    if (v1 != 0) {
        v1 = *(s32 *) ((u8 *) a0 + 0x5a8);
    }
    if (v1 != 0 && v1 != 0) {
        v1 = *(s32 *) ((u8 *) a1 + 0x10);
    }
    if (v1 != 0 && v1 != 0 && v1 != 0) {
        v1 = *(s32 *) ((u8 *) a1 + 0xc);
    }
    if (v1 != 0 && v1 != 0 && v1 != 0 && v1 != 0) {
        v1 = *(s32 *) ((u8 *) a1 + 8);
    }
    if (v1 != 0 && v1 != 0 && v1 != 0 && v1 != 0 && v1 != 0) {
        v1 = *(s32 *) ((u8 *) a1 + 4);
    }
    if (v1 == 0 || v1 == 0 || v1 == 0 || v1 == 0 || v1 == 0 || v1 == 0) {
        return 2;
    }
    v2 = v1 << 1;
    v3 = v2 / 2;
    v4 = (*(s32(**)())((u8 *) &data_ov004_022f2c90))(v3 << 3);
    if (v4 == 0) {
        return 2;
    }
    v5 = v4 + (v3 << 1) + (v3 << 1) + (v3 << 1);
    CPSi_big_from_char(v4 + (v3 << 1), *(s32 *) ((u8 *) a0 + 0x5a4), *(s32 *) ((u8 *) a0 + 0x5a8), v3);
    CPSi_big_from_char(v4 + (v3 << 1) + (v3 << 1), *(s32 *) ((u8 *) a1 + 0x10), *(s32 *) ((u8 *) a1 + 0xc), v3);
    CPSi_big_from_char(v5, *(s32 *) ((u8 *) a1 + 8), *(s32 *) ((u8 *) a1 + 4), v3);
    v6 = func_ov004_022a5334();
    CPSi_big_power(v4, v4 + (v3 << 1), v4 + (v3 << 1) + (v3 << 1), v3, v5);
    func_ov004_022a5380(v6);
    CPSi_char_from_big(v4 + (v3 << 1), v4, *(s32 *) ((u8 *) a1 + 4), v3);
    v7 = 0;
    v8 = *(u8 *) ((u8 *) v4 + (v3 << 1));
    if (v8 == 0) {
        v9 = *(u8 *) ((u8 *) v4 + (v3 << 1) + 1);
    }
    if (v8 != 0 || v9 != 1) {
        v7 = 2;
    } else {
        v10 = *(s32 *) ((u8 *) a1 + 4);
        v11 = 2;
        if (v10 > 2) {
            while (*(u8 *) ((u8 *) v4 + (v3 << 1) + v11) == 0xff) {
                v11++;
                if (v11 < v10) {
                    continue;
                }
                break;
            }
        }
        v12 = v11 + 1;
        if (v12 < v10) {
            v13 = *(u8 *) ((u8 *) v4 + (v3 << 1) + v11);
            if (v13 == 0) {
                v14 = *(u8 *) ((u8 *) v4 + (v3 << 1) + v12);
            }
            if (v13 == 0 && v14 == 0x30) {
                v15 = *(s32 *) ((u8 *) a0 + 0x47c);
                if (memcmp(a0 + 0x468, v4 + (v3 << 1) + v10 - v15, v15)) {
                    v7 = 2;
                }
            } else {
                v7 = 2;
            }
        } else {
            v7 = 2;
        }
    }
    (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v4);
    return v7;
}
