#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a8ee4.h"
#include "code_022a9448.h"
#include "code_022a9720.h"

struct Unkov004_022a6258 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

s32 func_ov004_022a9d08();

// non-matching: size, frame: 16 bytes larger (0x250 vs 0x240); 101 words differ (first +0x4)
void func_ov004_022a6258(s32 a0, s32 a1, struct Unkov004_022a6258 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0;
    if (a2) {
        a0 = a2->mUnk_00;
    }
    if (!a2 || a0 == 0) {
        return;
    }
    v2 = a0 << 1;
    v3 = v2 / 2 + 1;
    v4 = (*(s32(**)()) & data_ov004_022f2c90)(v3 * 0x14);
    if (v4 == 0) {
        return;
    }
    v5 = v4 + (v3 << 1) + (v3 << 1) + (v3 << 1);
    v6 = v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1);
    v7 = v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1);
    ((s32(*)()) CPSi_big_from_char)(v4, a1, a2->mUnk_00, v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1), a2->mUnk_1c, a2->mUnk_18, v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1), a2->mUnk_0c,
                                    a2->mUnk_08, v3);
    v8 = ((s32(*)()) func_ov004_022a5334)();
    func_ov004_022a9d08(v5, v4, v4 + (v3 << 1), v3, v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1));
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1), a2->mUnk_24, a2->mUnk_20, v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1), a2->mUnk_14,
                                    a2->mUnk_10, v3);
    func_ov004_022a9d08(v6, v4, v4 + (v3 << 1), v3, v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1));
    ((s32(*)()) func_ov004_022a5380)(v8);
    ((s32(*)()) CPSi_big_sub)(v4, v5, v6, v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1), a2->mUnk_2c, a2->mUnk_28, v3);
    ((s32(*)()) func_ov004_022a947c)(v4 + (v3 << 1) + (v3 << 1), v4, v4 + (v3 << 1), v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1), a2->mUnk_14, a2->mUnk_10, v3);
    ((s32(*)()) func_ov004_022a947c)(v4, v4 + (v3 << 1) + (v3 << 1), v4 + (v3 << 1), v3);
    ((s32(*)()) CPSi_big_add)(v4 + (v3 << 1) + (v3 << 1), v4, v6, v3);
    ((s32(*)()) CPSi_big_from_char)(v4 + (v3 << 1), a2->mUnk_04, a2->mUnk_00, v3);
    if (((s32(*)()) CPSi_big_sign)(v4 + (v3 << 1) + (v3 << 1), v3) < 0) {
        ((s32(*)()) CPSi_big_negate)(v4 + (v3 << 1) + (v3 << 1), v3);
        ((s32(*)()) func_ov004_022a9720)(0, v4 + (v3 << 1) + (v3 << 1), v4 + (v3 << 1),
                                         v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1), v3,
                                         v7);
        ((s32(*)()) CPSi_big_sub)(v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1),
                                  v4 + (v3 << 1),
                                  v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1), v3);
    } else {
        ((s32(*)()) func_ov004_022a9720)(0, v4 + (v3 << 1) + (v3 << 1), v4 + (v3 << 1),
                                         v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1), v3,
                                         v7);
    }
    ((s32(*)()) CPSi_char_from_big)(v1, v4 + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1) + (v3 << 1),
                                    0x30, v3);
    (*(s32(**)()) & data_ov004_022f2cbc)(v4);
}
