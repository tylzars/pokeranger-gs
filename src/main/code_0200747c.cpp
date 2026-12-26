#include "main/code_02006ae4.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_020744a4.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "array_delete.h"
#include "code_0206bbd8.h"
#include "main/code_02006cf8.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201e2f0.h"
#include "main/code_0201d73c.h"

void func_0200747c(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, s32 a7) {
    s32 v1;
    s32 v2;
    s32 v3;
    NNSG2dFont *v4;
    SplitCharFunc *v5;
    s32 v6;
    s32 v7;

    v1 = a1->mUnk_08;
    v2 = a3;
    a0->mUnk_20 = a5;
    a0->mUnk_00 = a6;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a1->mUnk_0c + a1->mUnk_04->mPRes->mLinefeed - 4;
    if (a7 != 0) {
        v2 -= (v3 = NNSi_G2dFontGetStringWidth(a1->mUnk_04, a1->mUnk_08, a0->mUnk_00, 0)) % 2 + v3 / 2;
    }
    a0->mUnk_10 = v2;
    a0->mUnk_14 = a4;
    v4 = a1->mUnk_04;
    v5 = v4->mCbCharSpliter;
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_14;
    while (TRUE) {
        v6 = v5(a0);
        if (v6 != 0) {
            if (v6 == 0x5b) {
                v7 = v5(a0);
                switch (v7) {
                    case 0x45:
                        func_02007638(a0);
                        break;
                    case 0x52:
                        func_02007660(a0);
                        break;
                    case 0x43:
                        func_02007694(a0);
                        break;
                    case 0x4d:
                        func_020076f8(a0);
                        break;
                    case 0x50:
                        func_02007734(a0);
                        break;
                    case 0x4e:
                        a0->func_02007794();
                        break;
                }
            } else {
                a0->mUnk_18 += NNS_G2dCharCanvasDrawChar(a1->mUnk_00, v4, (s32) a0->mUnk_18, (s32) a0->mUnk_1c,
                                                         (u32) a0->mUnk_20, v6);
                a0->mUnk_18 += v1;
            }
            continue;
        }
        if (a0->mUnk_08 == 0) {
            break;
        }
        a0->mUnk_08 = 0;
        a0->mUnk_00 = a0->mUnk_04;
    }
}

void func_02007638(struct Unk0200747c *a0) {
    a0->mUnk_18 = a0->mUnk_10;
    a0->mUnk_1c = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007660(struct Unk0200747c *a0) {
    s32 v1;

    a0->mUnk_18 = a0->mUnk_10;
    v1 = a0->mUnk_1c + a0->mUnk_0c;
    a0->mUnk_1c = v1;
    a0->mUnk_1c = v1 + a0->mUnk_0c;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}

void func_02007694(struct Unk0200747c *a0) {
    a0->mUnk_00++;
    s32 b0[7] = {1, 3, 5, 7, 9, 11, 13};
    a0->mUnk_20 = b0[*a0->mUnk_00 & 0xf];
    a0->mUnk_00++;
    a0->mUnk_00++;
}

void func_020076f8(struct Unk0200747c *a0) {
    a0->mUnk_00++;
    a0->mUnk_00++;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_00 = (u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4);
    a0->mUnk_08 = 1;
}

void func_02007734(struct Unk0200747c *a0) {
    s32 v1;

    a0->mUnk_00++;
    v1 = a0->func_02007af4(*a0->mUnk_00 & 0xf);
    a0->mUnk_00++;
    a0->mUnk_00++;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_00 = (u8 *) data_020aa770.func_0200918c(0x100010c, v1);
    a0->mUnk_08 = 1;
}
