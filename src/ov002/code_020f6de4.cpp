#include "ov002/code_020f6de4.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020f7514.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_0204f230.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "unk_virtuals.h"
#include "main/code_02013b3c.h"

extern CFieldContext *data_ov002_021260e0;

static inline Unk020031ac func_v2_inline(const Unk020031ac &a0, const Unk020031ac &a1) {
    Unk020031ac v1;

    v1.mUnk_00 = a0.mUnk_00 + a1.mUnk_00;
    v1.mUnk_04 = a0.mUnk_04 + a1.mUnk_04;
    return v1;
}

static inline BOOL func_v2_inline2(s32 a0, s32 a1) {
    return a0 != a1;
}

static inline BOOL func_v2_inline3(u32 a0, u32 a1) {
    return (a0 & a1) != 0;
}

// non-matching: size, frame: 0x734 vs 0x730 bytes; 116 words differ
void CFieldActor::func_v2(s32 a1) {
    Unk020031ac v2;
    Unk020031ac v3;
    Unk020031ac v4;
    Unk020031ac v5;
    Unk020031ac v1;
    CFieldContext *v6;
    struct UnkStruct_020126e4B *v7;
    void *v8;
    s32 v9;
    s32 i;

    v1 = mUnk_b0.mUnk_04;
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
            func_0204f2c4((struct Unk0204f2c4X *) &mUnk_1d8, ((s16 *) v7)[0] << 4, 0,
                          (((s16 *) v7)[2] - ((s16 *) v7)[1]) << 4);
        } else {
            func_0204f2c4((struct Unk0204f2c4X *) &mUnk_1d8, 0, 0, 0x20000);
        }
    }
    ((UnkVirtuals *) &mUnk_1d8)->func_v0(a1);
    if (mUnk_5e0.mUnk_04_0) {
        v3 = func_v2_inline(*func_v11(), *(Unk020031ac *) ((u8 *) this + 0x44));
        v4 = func_v2_inline(v3, mUnk_7cc);
        mUnk_5e0.func_v10(&v4);
        mUnk_5e0.func_v2(a1);
    }
    if (func_ov002_020e9be0_inline(1) && func_v24()) {
        v9 = (*(s32 *) ((u8 *) this + 0xa8) >> 12) % func_v25();
        if (mUnk_7b9 != 0 && v9 == 0) {
            func_ov002_020f7a40((struct Unkov002_020f7a40Y *) this, 1, 1);
        }
        mUnk_7b9 = v9;
    } else {
        mUnk_7b9 = -1;
    }
    if (func_v2_inline3(*(u32 *) ((u8 *) this + 0x184), 1)) {
        s16 *t = (s16 *) ((u8 *) this + 0x7d4);

        if (t[2] > 0 && t[1] >= t[2]) {
            func_02011558((struct Unk020114d4 *) &mUnk_148);
            t[2] = -1;
            t[1] = 0;
        } else {
            u16 c;
            s32 k;
            s32 r;
            s32 g;
            s32 b;

            t[1] += a1;
            c = t[0];
            k = (t[1] & 0x20) ? (t[1] & 0x1f) : 0x1f - (t[1] & 0x1f);
            r = c & 0x1f;
            g = (c & 0x3e0) >> 5;
            b = (c & 0x7c00) >> 10;
            *(u16 *) ((u8 *) this + 0x182) = (((0x1f - r) * k + (r << 5)) / 32) |
                                             ((((0x1f - g) * k + (g << 5)) / 32) << 5) |
                                             ((((0x1f - b) * k + (b << 5)) / 32) << 10);
        }
    }
    v9 = func_02003234(0x20);
    for (i = 0; i < 4; i++) {
        s32 j;

        if (mUnk_5b0[i] == 0) {
            continue;
        }
        v5 = *func_v11();
        if (mUnk_5c0[i] >= 0) {
            v7 = func_020126e4((struct Unk02012214 *) &mUnk_20, mUnk_5c0[i]);
            if (v7) {
                v5.mUnk_00 += ((s16 *) v7)[0] << 4;
                v5.mUnk_04 += ((s16 *) v7)[1] << 4;
            }
        }
        ((UnkVirtuals *) mUnk_5b0[i])->func_v10(&v5);
        func_ov002_020db2ac((struct Unk02012e70_13 *) ((u8 *) v6 + 0x22fc), (s32) mUnk_5b0[i], 1);
        switch (mUnk_5d0[i]) {
            case 1:
                if (func_ov002_020d9e58((struct Unkov002_021260e0_28 *) v6, *(struct Unkov002_020d9e58Y *) &v5)) {
                    j = *((u8 *) mUnk_5b0[i] + 0x1e6);
                    if (!(j != 0 && j != 4)) {
                        ((UnkVirtuals *) mUnk_5b0[i])->func_v22(v9, -1, 0);
                    }
                } else {
                    j = *((u8 *) mUnk_5b0[i] + 0x1e6);
                    if (j != 0 && j != 4) {
                        ((UnkVirtuals *) mUnk_5b0[i])->func_v23(0);
                    }
                }
                break;
            case 0:
            default:
                func_020517e8((struct Unk020517e8_2 *) mUnk_5b0[i], (u16) (mUnk_124 + *(u16 *) &mUnk_7bc));
                break;
        }
        ((UnkVirtuals *) mUnk_5b0[i])->func_v2(a1);
    }
    i = 0;
    if (func_ov002_020e9be0_inline(0x80) && !(mUnk_7e0 != 0)) {
        v8 = func_0203fdd8((struct Unk0203f8f4Z *) ((u8 *) v6 + 0x1f74), 10);
        if (v8) {
            v9 = func_02040834(
                (CMapPlacementDataLayerWallAttribute *) v8,
                func_02040910((CMapPlacementDataLayerWallAttribute *) v8, (struct Unk02040860 *) func_v11()));
            if (v9 > 0) {
                if (v9 <= 50) {
                    i = 1;
                }
                if (i) {
                    mUnk_7dc |= 0x100;
                } else {
                    mUnk_7dc &= ~0x100;
                }
            }
        }
    }
}
