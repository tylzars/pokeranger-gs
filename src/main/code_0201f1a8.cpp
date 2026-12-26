#include "main/code_0201f1a8.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201e2f0.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "registers.h"

static inline BOOL func_0201f1a8_inline(s32 a0) {
    return a0 == 5;
}

void func_0201f1a8(struct UnkStruct_0201e44c *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_af0 == 0) {
        if (!func_0201f1a8_inline(a0->mUnk_10[2].mUnk_00.mUnk_14)) {
            return;
        }
        if (!func_0201f1a8_inline(a0->mUnk_10[2].mUnk_1c.mUnk_14)) {
            return;
        }
        if (!func_0201f1a8_inline(a0->mUnk_10[2].mUnk_38.mUnk_14)) {
            return;
        }
        if (!func_0201f1a8_inline(a0->mUnk_10[2].mUnk_54.mUnk_14)) {
            return;
        }
        func_0201eb90(a0);
        a0->mUnk_af0 = 1;
        return;
    }
    switch (a0->mUnk_08) {
        case 10:
            a0->mUnk_0c++;
            a0->mUnk_a70[1].mUnk_00 -= 0x10000;
            if (a0->mUnk_0c != 32) {
                return;
            }
            a0->mUnk_08 = 1;
            a0->mUnk_0c = 0;
            func_0200b888(&a0->mUnk_1f0[2], 0, 0x1000, 0);
            func_0200b888(&a0->mUnk_1f0[3], 1, 0x1000, 0);
            func_0200b8f8(&a0->mUnk_1f0[1]);
            a0->mUnk_a70[1].mUnk_00 = 0x81000;
            a0->mUnk_a70[1].mUnk_04 = 0x2c000;
            a0->mUnk_1f0[1].mUnk_70 = 0x2000;
            a0->mUnk_1f0[1].mUnk_74 = 0x2000;
            break;
        case 1:
            a0->mUnk_a70[2].mUnk_00 -= 0x10000;
            a0->mUnk_a70[3].mUnk_00 += 0x10000;
            if (a0->mUnk_a70[3].mUnk_00 != 0) {
                return;
            }
            a0->mUnk_08 = 2;
            a0->mUnk_0c = 0;
            func_0200b888(&a0->mUnk_1f0[4], 0, 0x1000, 0);
            func_0200b888(&a0->mUnk_1f0[5], 1, 0x1000, 0);
            break;
        case 2:
            a0->mUnk_0c++;
            a0->mUnk_a70[4].mUnk_00 -= 0xc000;
            a0->mUnk_a70[5].mUnk_00 += 0xc000;
            if (a0->mUnk_a70[4].mUnk_00 < 0x10000) {
                a0->mUnk_a70[4].mUnk_00 = 0x10000;
            }
            if (a0->mUnk_a70[5].mUnk_00 > 0xd8000) {
                a0->mUnk_a70[5].mUnk_00 = 0xd8000;
            }
            if (a0->mUnk_0c == 1) {
                func_0200b888(&a0->mUnk_1f0[6], 2, 0x1000, 0);
                func_0200b888(&a0->mUnk_1f0[7], 2, 0x1000, 0);
                func_0200b888(&a0->mUnk_1f0[8], 2, 0x1000, 0);
                func_0200b888(&a0->mUnk_1f0[9], 2, 0x1000, 0);
                func_0200b888(&a0->mUnk_1f0[10], 2, 0x1000, 0);
                func_0200b888(&a0->mUnk_1f0[11], 2, 0x1000, 0);
            }
            if (a0->mUnk_0c > 1) {
                a0->mUnk_a70[6].mUnk_00 -= 0xc000;
                a0->mUnk_a70[7].mUnk_00 -= 0xc000;
                a0->mUnk_a70[8].mUnk_00 -= 0xc000;
                a0->mUnk_a70[9].mUnk_00 += 0xc000;
                a0->mUnk_a70[10].mUnk_00 += 0xc000;
                a0->mUnk_a70[11].mUnk_00 += 0xc000;
                if (a0->mUnk_a70[6].mUnk_00 < 0x28000) {
                    a0->mUnk_a70[6].mUnk_00 = 0x28000;
                }
                if (a0->mUnk_a70[7].mUnk_00 < 0x48000) {
                    a0->mUnk_a70[7].mUnk_00 = 0x48000;
                }
                if (a0->mUnk_a70[8].mUnk_00 < 0x68000) {
                    a0->mUnk_a70[8].mUnk_00 = 0x68000;
                }
                if (a0->mUnk_a70[9].mUnk_00 > 0x78000) {
                    a0->mUnk_a70[9].mUnk_00 = 0x78000;
                }
                if (a0->mUnk_a70[10].mUnk_00 > 0x98000) {
                    a0->mUnk_a70[10].mUnk_00 = 0x98000;
                }
                if (a0->mUnk_a70[11].mUnk_00 > 0xb8000) {
                    a0->mUnk_a70[11].mUnk_00 = 0xb8000;
                }
            }
            if (a0->mUnk_a70[4].mUnk_00 != 0x10000) {
                return;
            }
            a0->mUnk_08 = 3;
            a0->mUnk_0c = 0;
            func_0200b888(&a0->mUnk_1f0[1], 0, 0x1000, 0);
            break;
        case 3:
            a0->mUnk_0c++;
            v1 = 0x2000 - a0->mUnk_0c * 0x100;
            a0->mUnk_1f0[1].mUnk_70 = v1;
            a0->mUnk_1f0[1].mUnk_74 = v1;
            if (v1 != 0x1000) {
                return;
            }
            a0->mUnk_08 = 35;
            a0->mUnk_0c = 0;
            break;
        case 35:
            if (a0->mUnk_0c < 40) {
                a0->mUnk_0c++;
                return;
            }
            a0->mUnk_08 = 4;
            a0->mUnk_0c = 0;
            func_0200b888(&a0->mUnk_1f0[0], 1, 0x1000, 0);
            data_020b61b0.func_02022538(0, 10, 2);
            break;
        case 4:
            a0->mUnk_0c++;
            if (a0->mUnk_0c == 10) {
                data_020b61b0.func_020224f0(0, 10, 2);
            }
            v1 = a0->mUnk_0c * 0x140 + 0x1000;
            a0->mUnk_1f0[0].mUnk_70 = v1;
            a0->mUnk_1f0[0].mUnk_74 = v1;
            if (v1 < 0x2000) {
                return;
            }
            a0->mUnk_08 = 5;
            a0->mUnk_0c = 0;
            func_0200b8f8(&a0->mUnk_1f0[0]);
            a0->mUnk_1f0[0].mUnk_84 = 0;
            break;
        case 5:
            a0->mUnk_0c++;
            if (a0->mUnk_0c != 120) {
                return;
            }
            a0->mUnk_08 = 6;
            a0->mUnk_0c = 0;
            a0->mUnk_1f0[1].mUnk_84 = 1;
            a0->mUnk_1f0[4].mUnk_84 = 1;
            a0->mUnk_1f0[5].mUnk_84 = 1;
            a0->mUnk_1f0[6].mUnk_84 = 1;
            a0->mUnk_1f0[7].mUnk_84 = 1;
            a0->mUnk_1f0[8].mUnk_84 = 1;
            a0->mUnk_1f0[9].mUnk_84 = 1;
            a0->mUnk_1f0[10].mUnk_84 = 1;
            a0->mUnk_1f0[11].mUnk_84 = 1;
            break;
        case 6:
            a0->mUnk_0c++;
            a0->mUnk_a70[2].mUnk_00 += 0x10000;
            a0->mUnk_a70[3].mUnk_00 -= 0x10000;
            v1 = a0->mUnk_0c * 2;
            v2 = 31 - v1;
            if (v2 < 0) {
                v2 = 0;
            }
            if (v1 > 31) {
                v1 = 31;
            }
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 15, v2, v1);
            if (a0->mUnk_a70[2].mUnk_00 <= 0x120000) {
                return;
            }
            func_0200b8f8(&a0->mUnk_1f0[1]);
            func_0200b8f8(&a0->mUnk_1f0[2]);
            func_0200b8f8(&a0->mUnk_1f0[3]);
            func_0200b8f8(&a0->mUnk_1f0[4]);
            func_0200b8f8(&a0->mUnk_1f0[5]);
            func_0200b8f8(&a0->mUnk_1f0[6]);
            func_0200b8f8(&a0->mUnk_1f0[7]);
            func_0200b8f8(&a0->mUnk_1f0[8]);
            func_0200b8f8(&a0->mUnk_1f0[9]);
            func_0200b8f8(&a0->mUnk_1f0[10]);
            func_0200b8f8(&a0->mUnk_1f0[11]);
            a0->mUnk_1f0[1].mUnk_84 = 0;
            a0->mUnk_1f0[4].mUnk_84 = 0;
            a0->mUnk_1f0[5].mUnk_84 = 0;
            a0->mUnk_1f0[6].mUnk_84 = 0;
            a0->mUnk_1f0[7].mUnk_84 = 0;
            a0->mUnk_1f0[8].mUnk_84 = 0;
            a0->mUnk_1f0[9].mUnk_84 = 0;
            a0->mUnk_1f0[10].mUnk_84 = 0;
            a0->mUnk_1f0[11].mUnk_84 = 0;
            a0->mUnk_1f0[0].mUnk_70 = 0x1000;
            a0->mUnk_1f0[0].mUnk_74 = 0x1000;
            a0->mUnk_1f0[1].mUnk_70 = 0x1000;
            a0->mUnk_1f0[1].mUnk_74 = 0x1000;
            a0->mUnk_08 = 7;
            a0->mUnk_0c = 0;
            break;
        case 7:
            if (data_020b617c.func_02021c7c(83) != 0) {
                return;
            }
            a0->mUnk_0c++;
            if (a0->mUnk_0c < 40) {
                return;
            }
            a0->mUnk_08 = 0;
            a0->mUnk_0c = 0;
            a0->mUnk_04 = 5;
            break;
    }
}
