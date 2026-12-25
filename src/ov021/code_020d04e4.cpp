#include "ov021/code_020d04e4.h"
#include "main/code_0205c000.h"
#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_0203e6e4.h"
#include "main/code_02022000.h"
#include "ov021/code_020d1b78.h"
#include "code_020744a4.h"
#include "registers.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"

static inline u8 func_ov021_020d04e4_inline() {
    return data_020bd32c.func_0205c3a4_inline2();
}

// non-matching: regs, order: 0 kept in r6 from +0xd8 to +0x124 vs mov #0 in r1, r3 and r8; mov of 1 at +0xe0: r1 vs r0;
// mov at +0x124: r7 from r6 vs r7 from r8
void UnkStruct_ov021_020d00c0::func_v10() {
    s32 v2[3][60] = {
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 6,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6, 6, 6, 6, 6, 6, 10, 10, 8,  8,  8,  8,  8,  8,  8, 8, 10, 10, 8, 8, 6, 6,  6,  6,  6,  6,
         10, 10, 10, 10, 6, 6, 8, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 6, 6, 6,  6,  6, 6, 6, 10, 10, 10, 10, 10},
    };
    UnkStruct_020aa770 *v1;

    v1 = &data_020aa770;
    v1->func_0200910c(0x10000ff);
    mUnk_10 = 0;
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_23b0[i].mUnk_00 = -1;
        mUnk_23b0[i].mUnk_04 = -1;
    }
    mUnk_23f0 = -1;
    mUnk_23f4 = 0;
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 60; j++) {
            mUnk_23f8[i][j] = v2[i][j];
        }
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201620c(1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02018354(1, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02018354(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 78; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016dfc(0, i, 3);
    }
    for (s32 i = 12; i < 72; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, i, 18, 18);
    }
    for (s32 i = 72; i < 76; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, i, 21, 18);
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, 76, 96, 21);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 0, 52, 6);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 1, 76, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 2, 94, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 3, 112, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 4, 130, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 5, 148, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 6, 166, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 7, 184, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 8, 44, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 9, 100, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 10, 156, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 11, 192, 192);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 72, 192, 216);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 73, 216, 216);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 11, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 72, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 73, 0);
    mUnk_239c = 7;
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 85, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 78, 0, 0x1000115, 72, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 79, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 80, 2, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 81, 3, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 1),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 8) + 3, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 2),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 9) + 3, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 3),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 10) + 1, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016750(0, 81, v1->func_0200918c(0x10000ff, 5), 52, 5, 1, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 82, 0, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 83, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 84, 2, 0x1000115, -1, -1);
    if (func_ov021_020d04e4_inline() == 1) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016c84(0, 0, 1);
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016900(0, 0);
    func_ov021_020d1eb4(this);
    func_ov021_020d1b14();
    func_ov021_020d1b78();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 25, 26, 5);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
