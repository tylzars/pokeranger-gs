#include "ov002/code_020f6224.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov002/code_020f6de4.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020f7514.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0200910c.h"
#include "ov002/code_020e4224.h"
#include "main/code_02003060.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "main/code_02000b98.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203f000.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_0205c43c.h"
#include "main/code_0205167c.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_02120384.h"

void func_ov002_020f6224(struct Unkov002_020f6224Z *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_24 = 0;
    ((CBinaryFile *) a0->mUnk_0c)->func_02002150();
}

void UnkStruct_020f6224::func_ov002_020f6248() {
    mUnk_0c.func_02002150();
}

s32 func_ov002_020f6258(struct Unkov002_020f6224Z *a0, u8 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                        s32 a9, s32 a10) {
    if (a0->mUnk_00 == 0) {
        data_020aa2d4->func_v0(a0->mUnk_0c, a2, 0, 1);
        a0->mUnk_40 = a1;
        a0->mUnk_04 = a3;
        a0->mUnk_08 = a4;
        a0->mUnk_00 = 1;
        a0->mUnk_28 = a5;
        a0->mUnk_2c = a6;
        a0->mUnk_30 = a7;
        a0->mUnk_34 = a8;
        a0->mUnk_38 = a9;
        a0->mUnk_3c = a10;
        return 1;
    }
    return 0;
}

CFieldActor::CFieldActor() {
    mUnk_7dc = 0;
    mUnk_04_1 = 1;
    mUnk_7da = 0x7fff;
    ((CActorIcon *) &mUnk_1d8)->func_0204f230((s32) &data_ov002_021260f0, (CActor *) this, 0, 0, 0x20000);
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mUnk_7c0 = 0;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mUnk_00 = 0;
    mUnk_7cc.mUnk_04 = 0;
    if (data_ov002_021260f0.mUnk_38 != 0) {
        mUnk_5e0.func_02010668(data_ov002_021260f0.mUnk_38, 0);
        mUnk_5e0.func_v6();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mUnk_12c = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mUnk_13c = 0x10;
        mUnk_5e0.mUnk_148.mUnk_8a = 1;
    }
    mUnk_7dc |= 8;
    for (s32 i = 0; i < 4; i++) {
        mUnk_5b0[i] = 0;
        mUnk_5c0[i] = -1;
    }
    mUnk_7bc = 0;
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mUnk_7b9 = -1;
    mUnk_7b4 = 0;
    mUnk_7b5 = 0;
}

struct Unk0200e688B_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B_3 mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ struct Unk0200e688 *mUnk_40;
};

s32 func_ov002_020f62f8(struct Unkov002_020f6224_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_00;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_20 == 5;
            if (v2 != 0) {
                a0->mUnk_24 = func_0200e688(
                    (struct Unk0200e688_2 *) a0->mUnk_40, (struct Unk0200e688B_6 *) &a0->mUnk_0c, a0->mUnk_04,
                    a0->mUnk_08 | 0x10, a0->mUnk_28, a0->mUnk_2c, a0->mUnk_30, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
                ((CBinaryFile *) &a0->mUnk_0c)->func_02002150();
                a0->mUnk_00 = 2;
            }
            break;
        case 2:
            v3 = a0->mUnk_24;
            if (v3 != 0) {
                func_0200f35c((struct Unk0200ed34 *) v3);
            }
            a0->mUnk_00 = 0;
            return 1;
        case 0:
            break;
    }
    return 0;
}

typedef s32 (*FN)(...);
extern u8 data_ov002_0212404c[];
extern u8 data_ov002_02124058[];
extern u8 data_ov002_021240c8[];
s32 func_0204f158(...);

void CFieldActor::func_v4() {
    s32 v1;

    CActor::func_v4();
    mUnk_04_1 = 1;
    mUnk_7dc = 0;
    mUnk_7da = 0x7fff;
    mUnk_7b6 = 0;
    mUnk_7b8 = 0x18;
    mUnk_7ba = 0;
    mUnk_7c0 = 0;
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7cc.mUnk_00 = 0;
    mUnk_7cc.mUnk_04 = 0;
    v1 = (s32) data_ov002_021260f0.mUnk_38;
    if (v1 != 0) {
        mUnk_5e0.func_02010668((void *) v1, 0);
        mUnk_5e0.func_v6();
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mUnk_12c = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mUnk_13c = 0x10;
        mUnk_5e0.mUnk_148.mUnk_8a = 1;
    }
    mUnk_7dc = mUnk_7dc | 8;
    for (s32 v5 = 0; v5 < 4; v5++) {
        mUnk_5b0[v5] = 0;
        mUnk_5c0[v5] = -1;
    }
    mUnk_7bc = 0;
    mUnk_7be = 0;
    mUnk_7bf = 0;
    mUnk_7ec = 0;
    mUnk_7ee = 0;
    mUnk_7b9 = -1;
    mUnk_7b4 = 0;
    mUnk_7b5 = 0;
}

static inline void func_ov002_020f6cf8_inline(Unk020031ac &c, const Unk020031ac &a, const Unk020031ac &b) {
    c.mUnk_00 = a.mUnk_00 + b.mUnk_00;
    c.mUnk_04 = a.mUnk_04 + b.mUnk_04;
}

void CFieldActor::func_ov002_020f6cf8() {
    if (mUnk_5e0.mUnk_1c == 0 && data_ov002_021260f0.mUnk_38 != 0) {
        mUnk_5e0.func_02010668(data_ov002_021260f0.mUnk_38, 0);
        mUnk_5e0.func_v5(1, 0);
        mUnk_5e0.mUnk_12c = -0x100;
        mUnk_5e0.func_ov002_020f63c8_inline(mUnk_7c4, mUnk_7c8);
        mUnk_5e0.mUnk_13c = 0x10;
        mUnk_5e0.mUnk_148.mUnk_8a = 1;
    }
    Unk020031ac b1 = *func_v11();
    b1.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    b1.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    Unk020031ac b0;
    func_ov002_020f6cf8_inline(b0, b1, mUnk_7cc);
    mUnk_5e0.func_v10(&b0);
    mUnk_5e0.func_v6();
}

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
                mUnk_148.func_02011514(1);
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
    CActor::func_v2(a1);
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
            mUnk_148.func_02011558();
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
                if (func_ov002_020d9e58((CFieldContext *) v6, *(struct Unkov002_020d9e58Y *) &v5)) {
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
            v9 = ((CMapPlacementDataLayerWallAttribute *) v8)
                     ->func_02040834(((CMapPlacementDataLayerWallAttribute *) v8)->func_02040910(func_v11()));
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

static inline CFieldContext *GetData_020f7514() {
    return data_ov002_021260e0;
}

void CFieldActor::func_v3() {
    CFieldContext *v1 = GetData_020f7514();

    s32 f = (mUnk_7dc & 0x100) != 0;
    if (f) {
        s32 c = mUnk_7da;
        s32 g = ((c & 0x3e0) >> 5) * 0x1a;
        s32 b = ((c & 0x7c00) >> 0xa) * 0x1a;
        s32 r = (s16) (c & 0x1f) * 0x1a;
        mUnk_148.mUnk_38 = (r / 0x20) | (g / 0x20 << 5) | (b / 0x20 << 0xa);
    } else {
        mUnk_148.mUnk_38 = mUnk_7da;
    }
    CActor::func_v3();
    mUnk_1d8.func_0204f71c();
    if (mUnk_5e0.mUnk_04_0) {
        s32 show = 1;
        CMapPlacementDataLayerFloorAttribute *v8 =
            (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &v1->mUnk_1f74, 8);
        if (v8) {
            s32 v9 = (v8)->func_02040d1c((v8)->func_02040df8(func_v11()));
            if (v9 == 0xe || v9 == 0x1f) {
                show = 0;
            }
        }
        if (show) {
            s32 x;
            s32 y;
            s32 h = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + func_ov002_020f7514_inline();
            if (h > 0x100000 || h < 0) {
                x = 0;
                y = 0;
            } else if (h <= 0x20000) {
                x = mUnk_7c4;
                y = mUnk_7c8;
            } else {
                s32 d = 0x100000 - h;
                x = (s32) (((s64) (s32) (((s64) mUnk_7c4 * d + 0x800) >> 12) << 0xc) / 0xe0000);
                y = (s32) (((s64) (s32) (((s64) mUnk_7c8 * d + 0x800) >> 12) << 0xc) / 0xe0000);
            }
            mUnk_5e0.mUnk_148.mUnk_18 = x;
            mUnk_5e0.mUnk_148.mUnk_1c = y;
            mUnk_5e0.func_v3();
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_5b0[i]) {
            func_ov002_020db374((struct Unk02012e70 *) &v1->mUnk_22fc, (s32) mUnk_5b0[i], 1);
        }
    }
}

void func_ov002_020f7724(CFieldActor *a0, s32 a1, s32 a2) {
    a0->mUnk_7dc = a0->mUnk_7dc | 1;
    a0->mUnk_7b6 = a1;
    a0->mUnk_7b8 = a2;
}

void func_ov002_020f7740(CFieldActor *a0) {
    a0->mUnk_7dc = a0->mUnk_7dc & ~1;
    a0->mUnk_7b6 = 0x1cc;
    a0->mUnk_7b8 = 0x18;
}

void func_ov002_020f7764(CFieldActor *a0, s32 a1, s32 a2) {
    a0->mUnk_7d4 = a1;
    a0->mUnk_148.func_02011544(a1);
    a0->mUnk_7d6 = 0;
    a0->mUnk_7d8 = a2;
}

void CFieldActor::func_ov002_020f7794(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    mUnk_7c4 = v1 / 0x40;
    mUnk_7c8 = v2 / 0x20;
}

void CFieldActorManage::func_v3() {
    CFieldContext *v1 = data_ov002_021260e0;
    Unk020031ac pos = *(Unk020031ac *) &v1->mUnk_b0.mUnk_70.mUnk_00;
    if (mUnk_08 == 0) {
        return;
    }
    for (u32 i = 0; i < mUnk_04; i++) {
        CFieldActor *v9 = ((CFieldActor **) mUnk_08)[i];
        if (v9 && v9->mUnk_04_0) {
            s32 v10 = (v9->mUnk_7dc & 0x20) != 0;
            if (v10 || (func_02003228(pos.mUnk_00 - v9->func_v11()->mUnk_00) < 0xc0000 &&
                        func_02003228(pos.mUnk_04 - v9->func_v11()->mUnk_04) < 0xa0000)) {
                v9->func_v3();
            }
        }
    }
}

s32 CFieldActor::func_v22(struct Unk020031ac a1) {
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    Unk020031ac spc;
    Unk020031ac sp4;

    mUnk_7e4.mUnk_00 = a1.mUnk_00;
    mUnk_7e4.mUnk_04 = a1.mUnk_04;
    v2 = func_v11()->mUnk_00 - a1.mUnk_00;
    v3 = func_02003228(v2) < 0x1000 ? func_02003234(2) : v2 <= 0;
    mUnk_7e0 = 1;
    if (v3 == 0) {
        v5 = a1.mUnk_00;
        spc.mUnk_04 = func_v11()->mUnk_04;
        spc.mUnk_00 = v5 - 0xc0000;
        func_v12(&spc, 0x3000);
    } else {
        v6 = a1.mUnk_00;
        sp4.mUnk_04 = func_v11()->mUnk_04;
        sp4.mUnk_00 = v6 + 0xc0000;
        func_v12(&sp4, 0x3000);
    }
    mUnk_148.func_020114d4(3, 8, 0x7fff, 0);
    mUnk_128 = 1;
    mUnk_130 = 0x802;
    return 1;
}

void func_ov002_020f79e4(CFieldActor *a0, s32 a1, s32 a2) {
    if (a2 > 1) {
        a0->mUnk_7be = a0->mUnk_13c;
        a0->mUnk_7bf = a1;
        a0->mUnk_7ec = 0;
        a0->mUnk_7ee = a2;
        return;
    }
    a0->mUnk_7be = 0;
    a0->mUnk_7bf = 0;
    a0->mUnk_7ec = 0;
    a0->mUnk_7ee = 0;
    a0->mUnk_13c = a1;
}

s32 CFieldActor::func_v24() {
    return mUnk_0c == 2;
}

void func_ov002_020f7a40(CFieldActor *a0, s32 a1, s32 a2) {
    CFieldContext *const v1 = GetData_020f7514();
    s32 v2;
    CMapPlacementDataLayerFloorAttribute *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0203f478 *v7;
    s32 v8;
    s32 v9;
    Unk020031ac *v10;
    s32 v11;
    s32 v12;

    v2 = 0;
    v3 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &v1->mUnk_1f74, 8);
    v4 = (a0->mUnk_7dc & 0x200) != 0;
    v5 = a0->mUnk_7b6;
    v6 = -1;
    if (v4 == 0) {
        v7 = data_020b7954.func_0203f478(data_ov002_021260e0->mUnk_1f30);
        if (v3 != 0) {
            v2 = v3->func_02040d1c(v3->func_02040df8(a0->func_v11()));
        }
        switch (v2) {
            case 0:
            default:
                v5 = v7->mUnk_28[0];
                v6 = v7->mUnk_4a[0];
                break;
            case 1:
                v5 = v7->mUnk_28[1];
                v6 = v7->mUnk_4a[1];
                break;
            case 2:
                v5 = v7->mUnk_28[2];
                v6 = v7->mUnk_4a[2];
                break;
            case 3:
                v5 = v7->mUnk_28[3];
                v6 = v7->mUnk_4a[3];
                break;
            case 4:
                v5 = v7->mUnk_28[4];
                v6 = v7->mUnk_4a[4];
                break;
            case 5:
                v5 = v7->mUnk_28[5];
                v6 = v7->mUnk_4a[5];
                break;
            case 6:
                v5 = v7->mUnk_28[6];
                v6 = v7->mUnk_4a[6];
                break;
            case 7:
                v5 = v7->mUnk_28[7];
                v6 = v7->mUnk_4a[7];
                break;
            case 8:
                v5 = v7->mUnk_28[8];
                v6 = v7->mUnk_4a[8];
                break;
            case 9:
                v5 = v7->mUnk_28[9];
                v6 = v7->mUnk_4a[9];
                break;
            case 0xa:
                v5 = v7->mUnk_28[10];
                v6 = v7->mUnk_4a[10];
                break;
            case 0xb:
                v5 = v7->mUnk_28[11];
                v6 = v7->mUnk_4a[11];
                break;
            case 0xc:
                v5 = v7->mUnk_28[12];
                v6 = v7->mUnk_4a[12];
                break;
            case 0xd:
                v5 = v7->mUnk_28[13];
                v6 = v7->mUnk_4a[13];
                break;
            case 0xe:
            case 0x1f:
                v5 = v7->mUnk_28[14];
                v6 = v7->mUnk_4a[14];
                break;
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
                v5 = v7->mUnk_28[15];
                v6 = v7->mUnk_4a[15];
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
                v5 = v7->mUnk_28[16];
                v6 = v7->mUnk_4a[16];
                break;
        }
    }
    v8 = a0->mUnk_7b6;
    if (v8 == 0xd && v5 != 0x1d0) {
        v5 = v8;
    }
    if (v5 >= 0 && a1 != 0) {
        if (a0->mUnk_7c0 == 0) {
            data_020b617c.func_0202208c(v5);
        } else {
            v9 = func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) v1, (struct Unkov002_020d8a9cY *) a0->func_v11(), 0,
                                     0x60, 0x15e);
            if (v9 > 0) {
                data_020b617c.func_0202209c(v5, v9);
            }
        }
    }
    if (v6 < 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    UnkStruct_02023088 sp4;
    sp4.mUnk_02 = v6 + 0x190 + a0->mUnk_7ba;
    v10 = (a0->func_v11());
    v11 = v10->mUnk_00;
    sp4.mUnk_34.mUnk_00 = v11;
    v12 = v10->mUnk_04;
    sp4.mUnk_34.mUnk_04 = v12;
    sp4.mUnk_34.mUnk_00 = v11 + (a0->mUnk_7b4 << 0xc);
    sp4.mUnk_34.mUnk_04 = v12 + (a0->mUnk_7b5 << 0xc);
    sp4.mUnk_0a = a0->mUnk_124;
    sp4.mUnk_24 = v1->func_v11(-1)->mUnk_7f8;
    data_020b6468.func_020237f0(&sp4);
}

void CFieldActor::func_v20(struct Unk02010a20T *param_1) {
    Unk02010a20T *a1 = param_1;

    CActor::func_v20(a1);
    if (!mUnk_5e0.mUnk_04_0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

void CFieldActor::func_v8(s32 a1, s32 a2, s32 a3) {

    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_f0.mUnk_04 = a3;
    if (!mUnk_5e0.mUnk_04_0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

void CFieldActor::func_v9(s32 a1, s32 a2) {

    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    if (!mUnk_5e0.mUnk_04_0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

void CFieldActor::func_v10(struct Unk020031ac *param_1) {
    Unk020031ac *a1 = param_1;
    s32 v1;
    s32 v2;

    v2 = a1->mUnk_04;
    v1 = a1->mUnk_00;
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = v1;
    mUnk_b0.mUnk_04.mUnk_04 = v2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    if (!mUnk_5e0.mUnk_04_0) {
        return;
    }
    Unk020031ac off = *func_v11();
    Unk020031ac pos;
    off.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
    off.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
    pos.mUnk_00 = off.mUnk_00 + mUnk_7cc.mUnk_00;
    pos.mUnk_04 = off.mUnk_04 + mUnk_7cc.mUnk_04;
    mUnk_5e0.func_v10(&pos);
}

void CFieldActor::func_ov002_020f7fdc() {
    struct Unkov002_020f7fdcB *v1;

    v1 = (struct Unkov002_020f7fdcB *) func_020126e4((struct Unk02012214 *) &mUnk_20, 0);
    if (v1) {
        mUnk_1d8.func_0204f2c4(v1->mUnk_00 << 4, 0, (v1->mUnk_04 - v1->mUnk_02) << 4);
    } else {
        mUnk_1d8.func_0204f2c4(0, 0, 0x20000);
    }
    mUnk_1d8.func_v0(1);
}

UnkStruct_020f80d0::UnkStruct_020f80d0() {
    mUnk_00 = 0;
}

Unkov002_02129918::Unkov002_02129918() {
    mUnk_00 = 0;
}

void func_ov002_020f80bc(struct Unkov002_020f80bc *a0, struct Unkov002_020f80bcB *a1) {
    if (a1) {
        a1->mUnk_00 = a0->mUnk_00;
        a0->mUnk_00 = a1;
    }
}

Unkov002_02129918 data_ov002_02129918;
UnkStruct_020f80d0 data_ov002_02129914;
UnkStruct_020f80d0 data_ov002_0212991c;
