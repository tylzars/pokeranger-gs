#include "ov002/code_020f6de4.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020f7514.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204f230.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "unk_virtuals.h"
#include "main/code_02013b3c.h"

static inline Unk020031acB func_v2_inline(const Unk020031ac &a0, const Unk020031ac &a1) {
    Unk020031acB v1(a0);

    v1.mUnk_00 += a1.mUnk_00;
    v1.mUnk_04 += a1.mUnk_04;
    return v1;
}

static inline void func_v2_inline5(CActor *a0, const Unk020031ac &a1, const Unk020031ac &a2) {
    Unk020031ac v1;

    v1.mUnk_00 = a1.mUnk_00 + a2.mUnk_00;
    v1.mUnk_04 = a1.mUnk_04 + a2.mUnk_04;
    a0->func_v10(&v1);
}

static inline BOOL func_v2_inline2(s32 a0, s32 a1) {
    return a0 != a1;
}

static inline BOOL func_v2_inline4(CActorEffect *a0) {
    return a0->mUnk_1e6 != 0 && a0->mUnk_1e6 != 4;
}

static inline BOOL func_v2_inline3(u32 a0, u32 a1) {
    return (a0 & a1) != 0;
}

void CFieldActor::func_v2(s32 a1) {
    CFieldContext *v6;
    struct UnkStruct_020126e4B *v7;
    void *v8;
    s32 v9;
    s32 i;

    Unk020031acB v1(mUnk_b0.mUnk_04);
    v6 = data_ov002_021260e0;
    switch (mUnk_7e0) {
        case 1:
            if ((mUnk_134 > 0 && func_v11()->mUnk_00 - *(s32 *) ((u8 *) this + 0x7e4) >= 0x60000) ||
                (mUnk_134 < 0 && *(s32 *) ((u8 *) this + 0x7e4) - func_v11()->mUnk_00 >= 0x60000)) {
                mUnk_f0.func_02013d90(0x40000, 0x20, 0x40000);
                func_v23();
                mUnk_7e0 = 2;
            }
            break;
        case 2:
            if (!func_v13()) {
                func_02011514((struct Unk020114d4 *) &mUnk_148, 1);
                mUnk_f0.mUnk_08 = 0;
                mUnk_f0.mUnk_00 &= ~0x80000000;
                mUnk_f0.mUnk_04 = 0;
                mUnk_130 = 0;
                mUnk_128 = 0;
                mUnk_7e0 = 0;
            }
            break;
    }
    if (*(s16 *) &mUnk_7ee > 0) {
        *(s16 *) &mUnk_7ec += a1;
        if (*(s16 *) &mUnk_7ec < *(s16 *) &mUnk_7ee) {
            v9 = mUnk_7be + (mUnk_7bf - mUnk_7be) * *(s16 *) &mUnk_7ec / *(s16 *) &mUnk_7ee;
        } else {
            v9 = mUnk_7bf;
            mUnk_7be = 0;
            mUnk_7bf = 0;
            mUnk_7ec = 0;
            mUnk_7ee = 0;
        }
        mUnk_13c = v9;
    }
    func_0201046c(a1);
    mUnk_7dc &= ~0x10;
    if (func_ov002_020e9be0_inline(2) && v6->mUnk_1df4 != 0) {
        Unk020031ac v2;
        if (((UnkStruct_020f8854 *) v6->mUnk_1df4)
                ->func_ov002_020f88ac(&v1, &mUnk_b0.mUnk_04, 0x7000, 0, &v2, 0, 0, 1)) {
            func_v10(&v2);
            mUnk_7dc |= 0x10;
        }
    }
    if (func_ov002_020e9be0_inline(8) && v6->mUnk_1f14 == 7 && !func_ov002_020e9be0_inline(4)) {
        if (func_v13()) {
            func_v5(2, 0);
        } else {
            func_v5(1, 0);
        }
    }
    if (func_v2_inline2(*(s32 *) ((u8 *) this + 0x58c), -1)) {
        v7 = func_020126e4((struct Unk02012214 *) &mUnk_20, 0);
        if (v7) {
            ((CActorIcon *) &mUnk_1d8)
                ->func_0204f2c4(((s16 *) v7)[0] << 4, 0, (((s16 *) v7)[2] - ((s16 *) v7)[1]) << 4);
        } else {
            ((CActorIcon *) &mUnk_1d8)->func_0204f2c4(0, 0, 0x20000);
        }
        ((UnkVirtuals *) &mUnk_1d8)->func_v0(a1);
    }
    if (mUnk_5e0.mUnk_04_0) {
        Unk020031acB v4 = func_v2_inline(*func_v11(), *(Unk020031ac *) ((u8 *) this + 0x44));
        func_v2_inline5(&mUnk_5e0, v4, mUnk_7cc);
        mUnk_5e0.func_v2(a1);
    }
    if (func_ov002_020e9be0_inline(1) && func_v24()) {
        s32 k = *(s32 *) ((u8 *) this + 0xa8);
        v9 = (k >> 12) % func_v25();
        if (mUnk_7b9 != 0 && v9 == 0) {
            func_ov002_020f7a40(this, 1, 1);
        }
        mUnk_7b9 = v9;
    } else {
        mUnk_7b9 = -1;
    }
    if (func_v2_inline3(*(u32 *) ((u8 *) this + 0x184), 1)) {
        if (mUnk_7d8 > 0 && mUnk_7d6 >= mUnk_7d8) {
            func_02011558((struct Unk020114d4 *) &mUnk_148);
            mUnk_7d8 = -1;
            mUnk_7d6 = 0;
        } else {
            mUnk_7d6 += a1;
            u16 c = mUnk_7d4;
            s32 r = c & 0x1f;
            s32 g = (c & 0x3e0) >> 5;
            s32 b = (c & 0x7c00) >> 10;
            s32 k = (mUnk_7d6 & 0x20) ? (mUnk_7d6 & 0x1f) : 0x1f - (mUnk_7d6 & 0x1f);
            r = ((0x1f - r) * k + (r << 5)) / 32;
            g = ((0x1f - g) * k + (g << 5)) / 32;
            b = ((0x1f - b) * k + (b << 5)) / 32;
            *(u16 *) ((u8 *) this + 0x182) = r | (g << 5) | (b << 10);
        }
    }
    v9 = func_02003234(0x20);
    for (i = 0; i < 4; i++) {
        if (mUnk_5b0[i] == 0) {
            continue;
        }
        Unk020031ac v5 = *func_v11();
        if (mUnk_5c0[i] >= 0) {
            v7 = func_020126e4((struct Unk02012214 *) &mUnk_20, mUnk_5c0[i]);
            if (v7) {
                v5.mUnk_00 += ((s16 *) v7)[0] << 4;
                v5.mUnk_04 += ((s16 *) v7)[1] << 4;
            }
        }
        ((UnkVirtuals *) mUnk_5b0[i])->func_v10(&v5);
        func_ov002_020db2ac((struct Unk02012e70 *) &v6->mUnk_22fc, (s32) mUnk_5b0[i], 1);
        switch (mUnk_5d0[i]) {
            case 1:
                if (func_ov002_020d9e58((Unkov002_021260e0 *) v6, *(struct Unkov002_020d9e58Y *) &v5)) {
                    if (!func_v2_inline4((CActorEffect *) mUnk_5b0[i])) {
                        ((UnkVirtuals *) mUnk_5b0[i])->func_v22(v9, -1, 0);
                    }
                } else {
                    if (func_v2_inline4((CActorEffect *) mUnk_5b0[i])) {
                        ((UnkVirtuals *) mUnk_5b0[i])->func_v23(0);
                    }
                }
                break;
            case 0:
            default:
                func_020517e8((struct Unk020517e8 *) mUnk_5b0[i], (u16) (mUnk_124 + *(u16 *) &mUnk_7bc));
                break;
        }
        ((UnkVirtuals *) mUnk_5b0[i])->func_v2(a1);
    }
    i = 0;
    if (func_ov002_020e9be0_inline(0x80) && !func_v2_inline2(mUnk_7e0, 0)) {
        v8 = func_0203fdd8((struct Unk0203f8f4Z *) &v6->mUnk_1f74, 10);
        if (v8) {
            v9 =
                ((CMapPlacementDataLayerWallAttribute *) v8)
                    ->func_02040834(
                        ((CMapPlacementDataLayerWallAttribute *) v8)->func_02040910((struct Unk02040860 *) func_v11()));
            if (v9 >= 1 && v9 <= 50) {
                i = 1;
            }
        }
    }
    if (i) {
        mUnk_7dc |= 0x100;
    } else {
        mUnk_7dc &= ~0x100;
    }
}
