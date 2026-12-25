#include "code_0206c0ec.h"
#include "code_0206ac44.h"

s32 func_0206bab4(Unk0206af0cC *a0, NNSG2dFont *a1, s32 a2, s32 a3, u32 a4, s32 a5);

void func_0206c0ec(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, u8 *a4, u8 **a5, Unk0206c42cB a6) {
    s32 v2;
    NNSG2dFont *v3;
    u8 *v4;
    SplitCharFunc *v5;
    u16 v6;
    s32 v1;

    v2 = a0->mUnk_08;
    v3 = a0->mUnk_04;
    v4 = a4;
    v5 = v3->mCbCharSpliter;
    v6 = v5(&v4);
    if (v6 != 0) {
        do {
            if (v6 == 10) {
                break;
            }
            v1 = v2 + func_0206bab4(a0->mUnk_00, v3, a1, a2, a3, v6);
            a1 += v1 * a6.mUnk_00;
            a2 += v1 * a6.mUnk_01;
            v6 = v5(&v4);
        } while (v6 != 0);
    }
    if (a5 != 0) {
        *a5 = v6 == 10 ? v4 : 0;
    }
}

void func_0206c1a0(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 a5, u8 *a6, Unk0206c42cB a7) {
    s32 v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;
    s32 v7;
    u32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v1;

    v2 = a0->mUnk_0c + a0->mUnk_04->mPRes->mLinefeed;
    v3 = v2 * -a7.mUnk_01;
    v4 = v2 * a7.mUnk_00;
    v5 = a6;
    if (v5 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    v8 = a5 & 0x800;
    v9 = a5 & 0x400;
    v10 = (a3 + 1) / 2;
    do {
        v6 = a1 + v11;
        v7 = a2 + v12;
        if (v8 != 0) {
            v1 = a3 - func_0206ac44(a0->mUnk_04, a0->mUnk_08, v5, 0);
            v6 += v1 * a7.mUnk_00;
            v7 += v1 * a7.mUnk_01;
        } else if (v9 != 0) {
            v1 = v10 - (func_0206ac44(a0->mUnk_04, a0->mUnk_08, v5, 0) + 1) / 2;
            v6 += v1 * a7.mUnk_00;
            v7 += v1 * a7.mUnk_01;
        }
        func_0206c0ec(a0, v6, v7, a4, v5, &v5, a7);
        v11 += v3;
        v12 += v4;
    } while (v5 != 0);
}
