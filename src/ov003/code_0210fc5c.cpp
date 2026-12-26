#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f230.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "main/code_02025fc4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "main/code_02004774.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020667e0.h"
#include "ov003/code_021122e0.h"
#include "main/code_02012fe8.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "code_020727d4.h"
#include "code_020744a4.h"
#include "registers.h"

CSkyEnemyObject::CSkyEnemyObject() {}

void func_ov003_0210fc8c(Unkov003_02111e08B *a0, void *a1) {
    u32 v1;

    ((CSkyEnemyObject *) a0)->mUnk_1d4 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_210 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_780 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_77c = 0x16c;
    ((CSkyEnemyObject *) a0)->mUnk_1d8 = (Unkov003_021007a8 *) a1;
    ((CSkyActorIcon *) (&((CSkyEnemyObject *) a0)->mUnk_258))
        ->func_ov003_0210aba8((s32) data_ov003_02123148 + 0xe08, a0, 0, 0, 0x20000);
    ((CSkyActorIcon *) (&((CSkyEnemyObject *) a0)->mUnk_258))->func_ov003_0210b3a8(a1);
    ((CSkyEnemyObject *) a0)->mUnk_788 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_78c = MATH_Rand16_i(&gRandContext, 0xf0);
    ((CSkyEnemyObject *) a0)->mUnk_784 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_790 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_9ec = 0;
    ((CSkyEnemyObject *) a0)->mUnk_9fa = 0;
    ((CSkyEnemyObject *) a0)->mUnk_a24 = 0;
    ((CSkyEnemyObject *) a0)->mUnk_a00 = 0xb00;
    ((CSkyShadow *) (&((CSkyEnemyObject *) a0)->mUnk_a30))
        ->func_ov003_0210b448((Unkov003_02111e08B *) a0,
                              (struct Unkov003_02122cd8 *) ((CSkyEnemyObject *) a0)->mUnk_1d8);
    ((CSkyShadow *) (&((CSkyEnemyObject *) a0)->mUnk_a30))->func_ov003_0210b4e0(0x20);
}

static inline void func_ov003_0210fd6c_inline(CSkyEnemyObject *a0, Vec3 a1) {
    a0->mUnk_1dc.x = a1.x;
    a0->mUnk_1dc.y = a1.y;
    a0->mUnk_1dc.z = a1.z;
}

void CSkyEnemyObject::func_v2(s32 a1) {
    if ((mUnk_1e8 & 0x10000000) && !(mUnk_1e8 & 0x8200000)) {
        ((ScriptRunner *) mUnk_7a0)->ExecInstructions(0xfffff);
    }
    switch (mUnk_1d4) {
        case 7:
            func_ov003_021113a4(this);
            func_ov003_021112d4(this);
            func_ov003_02111c24();
            mUnk_1d4 = 0;
            break;
        case 8: {
            Vec3 a = mUnk_1dc;

            a.z += mUnk_76c;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 9: {
            Vec3 a = mUnk_1dc;

            if (a.z > -0xf000 && a.z < 0x5000 && func_ov003_02111650() == 1) {
                func_ov003_0210d4b4((Unkov003_0210dbccZ *) ((u8 *) data_ov003_02123148 + 0x18), 0, 0, 0x3c, 5);
            }
            a.z += mUnk_76c;
            func_ov003_0210fd6c_inline(this, a);
            break;
        }
        case 10:
            func_ov003_02110028();
            break;
        case 12:
            ::func_ov003_0211019c(this);
            break;
        case 11:
            ::func_ov003_02110380(this);
            break;
        case 13:
            ::func_ov003_02110478(this);
            break;
        case 14:
            func_ov003_02110028();
            break;
        case 15:
            func_ov003_021106e4();
            break;
        case 16:
            func_ov003_02110a3c(this);
            break;
    }
    if (mUnk_1e8 & 0x1000) {
        return;
    }
    func_ov003_02111ac8(this);
    func_ov003_02111bb8(this);
    func_ov003_02110f5c(this);
    func_ov003_02110ad4();
    func_ov003_02110d1c(this);
    func_ov003_0210a6ac(0, 0);
    CSkyActor::func_v2(a1);
    if (mUnk_1e8 & 1) {
        func_ov003_0210a704();
        func_02053858_inline4(mUnk_230, mUnk_230);
    }
    ((CSkyActorIcon *) &mUnk_258)->func_v0(a1);
    if ((mUnk_1e8 & 0x1000000) && (mUnk_1e8 & 0x20000000)) {
        func_ov003_0211175c(this);
        func_ov003_021118c8();
    }
    if (mUnk_1e8 & 0x80) {
        ((CSkyShadow *) &mUnk_a30)->func_v2(a1);
    }
}

void CSkyEnemyObject::func_ov003_02110028() {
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

    if ((mUnk_1e8 & 1) != 0) {
        v1 = mUnk_768 + 1;
        mUnk_768 = v1;
        v2 = mUnk_764;
        if (v1 >= v2) {
            mUnk_768 = v2;
            mUnk_1d4 = 1;
        }
        v3 = mUnk_74c.x;
        mUnk_1dc.x = v3 + mUnk_768 * (mUnk_758.x - v3) / mUnk_764;
        v4 = mUnk_74c.y;
        mUnk_1dc.y = v4 + mUnk_768 * (mUnk_758.y - v4) / mUnk_764;
        v5 = mUnk_74c.z;
        mUnk_1dc.z = v5 + mUnk_768 * (mUnk_758.z - v5) / mUnk_764;
        return;
    }
    *(u32 *) &mUnk_1e8 = *(u32 *) &mUnk_1e8 & ~0x40000000;
    if (mUnk_758.z != mUnk_1dc.z) {
        v6 = mUnk_768 + 1;
        mUnk_768 = v6;
        v7 = mUnk_764;
        if (v6 >= v7) {
            mUnk_768 = v7;
        }
        v8 = mUnk_74c.z;
        mUnk_1dc.z = v8 + mUnk_768 * (mUnk_758.z - v8) / mUnk_764;
        if ((mUnk_1e8 & 0x10000) == 0) {
            v9 = ((CSkyActor *) this)->func_ov003_0210a634((Unk0207178c *) &mUnk_1dc);
            if (v9 <= 0 || v9 > 0x6000) {
                mUnk_1e8 = mUnk_1e8 | 0x40000000;
            }
            v10 = mUnk_230;
            v11 = (s32) (((s64) v10 * v9 + 0x800) >> 12);
            mUnk_214 = v11;
            mUnk_148.mUnk_18 = v11;
            mUnk_148.mUnk_1c = v11;
        }
    }
    if (((CActor *) this)->func_v13() == 0) {
        mUnk_1d4 = 1;
    }
}

struct Unkov003_0211019cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_0211019cW {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched
void func_ov003_0211019c(CSkyEnemyObject *a0) {
    struct Unkov003_0211019cX pos;
    struct Unkov003_0211019cW mtx;

    a0->mUnk_768++;
    if (a0->mUnk_768 >= a0->mUnk_764) {
        a0->mUnk_768 = a0->mUnk_764;
        a0->mUnk_1d4 = 1;
    }
    if (a0->mUnk_758.z != a0->mUnk_74c.z && (a0->mUnk_1e8 & 0x10000) == 0) {
        a0->mUnk_1dc.z = a0->mUnk_74c.z + a0->mUnk_768 * (a0->mUnk_758.z - a0->mUnk_74c.z) / a0->mUnk_764;
        fx32 scale = FX_Mul(a0->mUnk_230, ((CSkyActor *) a0)->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc));
        a0->mUnk_214 = scale;
        a0->mUnk_148.mUnk_18 = scale;
        a0->mUnk_148.mUnk_1c = scale;
    }
    s32 phase = (u16) ((a0->mUnk_768 << 0xf) / a0->mUnk_764) >> 4 << 1;
    fx32 x = -FX_Mul(((s16 *) &FX_SinCosTable_)[phase + 1], a0->mUnk_794);
    fx32 y = FX_Mul(((s16 *) &FX_SinCosTable_)[phase], a0->mUnk_798);
    s32 angle = FX_Atan2Idx(a0->mUnk_758.y - a0->mUnk_74c.y, a0->mUnk_758.x - a0->mUnk_74c.x) >> 4 << 1;
    func_02070dfc(&mtx, ((s16 *) &FX_SinCosTable_)[angle], ((s16 *) &FX_SinCosTable_)[angle + 1]);
    pos.mUnk_00 = a0->mUnk_74c.x + (FX_Mul(mtx.mUnk_00, x) + FX_Mul(mtx.mUnk_08, y));
    pos.mUnk_04 = a0->mUnk_74c.y + (FX_Mul(mtx.mUnk_04, x) + FX_Mul(mtx.mUnk_0c, y));
    ((CActor *) a0)->func_v10((Unk020031ac *) &pos);
}

void func_ov003_02110380(CSkyEnemyObject *a0) {
    struct V2 {
        s32 x, y;
    };
    s32 v1;
    struct Unkov003_0211019cX *v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_790 == 0) {
        func_ov003_02110f5c((CSkyEnemyObject *) a0);
        v1 = data_020b6468.func_02023648(0xf3);
        v2 = (Unkov003_0211019cX *) (((CActor *) a0)->func_v11());
        V2 *vq = (V2 *) &v2->mUnk_00;
        V2 sp0 = *vq;
        sp0.y += 0x18000;
        data_020b6468.func_02025dfc(0xf3, v1, (void *) &sp0);
        data_020b6468.func_02025e2c(0xf3, v1, ((CActor *) a0)->func_v21() + 1);
    }
    v4 = a0->mUnk_790 + 1;
    a0->mUnk_790 = v4;
    if (v4 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (v4 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (v4 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1d4 = 1;
}

// non-matching: size, frame
struct P478 {
    s32 x, y;
};
static inline s32 len478(struct P478 p) {
    return func_02003108(p.x, p.y);
}
static inline void set478(s32 *d, Vec3 v) {
    d[0] = v.x;
    d[1] = v.y;
    d[2] = v.z;
}
s32 func_ov003_02110478(CSkyEnemyObject *a0) {
    s32 v1;
    Unkov003_021007a8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 sp10;

    v1 = a0->mUnk_1d8->mUnk_20 != 0;
    if (v1 != 0) {
        return v1;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x1000;
    v2 = (Unkov003_021007a8 *) (a0->mUnk_1d8);
    struct P478 d = {a0->mUnk_740.x - v2->mUnk_24, a0->mUnk_740.z - v2->mUnk_2c};
    v9 = len478(d);
    v10 = (s16) ((s16) FX_Atan2Idx(-d.x, -d.y) - a0->mUnk_1d8->mUnk_5c);
    if (v10 < 0) {
        v10 = -v10;
    }
    if ((v10 <= 0x4000 || v9 <= 0x258000) && v9 <= 0x5dc000) {
        return 0x5dc000;
    }
    func_ov003_021112d4((CSkyEnemyObject *) a0);
    a0->mUnk_1e8 = a0->mUnk_1e8 | 1;
    set478((s32 *) &a0->mUnk_1dc, a0->mUnk_740);
    if ((*(u32 *) &a0->mUnk_1e8 & 0x800000) == 0) {
        a0->mUnk_1e8 &= ~0x40000000;
    } else {
        func_ov003_02111a40((Unkov003_0210a90c *) a0);
        a0->mUnk_1e8 |= 0x30000000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x1000;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_1d4 = 1;
    return 1;
}

struct Unkov003_021105c4Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[344];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ s32 pad_770[328];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ s32 mUnk_c94;
    /* c98 */ s32 mUnk_c98;
    /* c9c */ s32 mUnk_c9c;
};

struct Unkov003_021105c4Y {
    /* 000 */ u8 pad_00[0x27a];
    /* 27a */ u16 mUnk_27a;
};

void func_ov003_021105c4(Unkov003_021105c4Z *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = a0->mUnk_76c * 0x1e;
    v2 = (*(Unkov003_021105c4Y **) &data_ov003_02123148)->mUnk_27a >> 4 << 1;
    a0->mUnk_758 = a0->mUnk_1dc - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2]);
    a0->mUnk_75c = a0->mUnk_1e0 - 0x80000;
    a0->mUnk_760 = a0->mUnk_1e4 - MUL_FIXED12_ROUNDED(v1, FX_SinCosTable_[v2 + 1]);
    a0->mUnk_750 = a0->mUnk_1e0 - (SIN_OF_ANGLE(DEG_TO_ANGLE(90 << 12)) << 6);
    a0->mUnk_764 = 0x3c;
    a0->mUnk_768 = 0;
    a0->mUnk_1e8 &= ~0x30400000;
    a0->mUnk_1e8 &= ~0xc0000;
    func_ov003_02111b78((CSkyEnemyObject *) a0, 0, 0x3c);
    a0->mUnk_c90 = -1;
    a0->mUnk_c94 = a0->mUnk_1dc;
    a0->mUnk_c98 = a0->mUnk_1e0;
    a0->mUnk_c9c = a0->mUnk_1e4;
    a0->mUnk_c98 = -0x40000;
    a0->mUnk_1d4 = 0xf;
}

struct Unkov003_021106e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021106e4X {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

void CSkyEnemyObject::func_ov003_021106e4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 sp10;
    s32 spc;
    struct Unkov003_021106e4Y sp4;

    v1 = mUnk_768 + 1;
    mUnk_768 = v1;
    v2 = mUnk_764;
    if (v1 >= v2) {
        mUnk_768 = v2;
        mUnk_1e8 = mUnk_1e8 | 0x42000000;
    } else {
        v3 = mUnk_74c.x;
        mUnk_1dc.x = v3 + v1 * (mUnk_758.x - v3) / v2;
        v4 = mUnk_74c.z;
        mUnk_1dc.z = v4 + mUnk_768 * (mUnk_758.z - v4) / mUnk_764;
        v5 = mUnk_74c.y +
             (((Unkov003_021106e4X *) &FX_SinCosTable_)[(u16) ((mUnk_768 << 0xf) / mUnk_764 + 0x4000) >> 4].mUnk_00
              << 6);
        mUnk_1dc.y = v5;
        if (v5 < -0x20000) {
            if (mUnk_c90 < 0) {
                mUnk_c90 = data_020b6468.func_02023648(0xf7);
            }
            mUnk_1e8 = mUnk_1e8 & 0x7dffff7f;
            mUnk_130 =
                (func_ov003_02100968((Unkov003_02100394 *) mUnk_1d8, (Unk0207178c *) &mUnk_1dc.x) >> 0xc) - 0x400;
        }
    }
    v6 = mUnk_c90;
    if (v6 < 0) {
        return;
    }
    v7 = &data_020b6468;
    if (((UnkStruct_020287f4 *) v7)->func_02025e78(0xf7, v6) == 0) {
        func_ov003_021007a8((Unkov003_021007a8 *) mUnk_1d8, (Unk0207178c *) mUnk_c94, (s32 *) &sp10, (s32 *) &spc);
        v8 = spc << 0xc;
        sp4.mUnk_00 = sp10 << 0xc;
        sp4.mUnk_04 = v8;
        ((UnkStruct_020287f4 *) v7)->func_02025dfc(0xf7, mUnk_c90, (void *) &sp4);
        v9 = ((CSkyActor *) this)->func_ov003_0210a634((Unk0207178c *) mUnk_c94);
        func_02025ea8((UnkStruct_020287f4 *) v7, 0xf7, mUnk_c90, v9, v9);
        v10 = ((CSkyEnemyObject *) this)->func_ov003_0210a658((Unkov003_0210a658Y *) mUnk_c94);
        if (v10 < 0) {
            v11 = 0xc00 - (v10 >> 0xc);
            v12 = -v10;
            if (v12 >= 0xa646e) {
                v13 = 1;
            } else {
                v14 = v12 * -0x1e;
                v13 = v14 / 0xa646e + 0x1f;
            }
        } else {
            v11 = 0xb00 - (v10 >> 0xc);
            v15 = v10 + 0xfff6646e;
            if (v15 < 0) {
                v13 = 0x1f;
            } else if (v15 >= 0xc0000) {
                v13 = 1;
            } else {
                v16 = v15 * -0x1e;
                v13 = v16 / 0xc0000 + 0x1f;
            }
        }
        if (v9 > 0x4000 || v9 <= 0) {
            v13 = 0;
        }
        func_02025e44((UnkStruct_020287f4 *) v7, 0xf7, mUnk_c90, (u16) v13);
        ((UnkStruct_020287f4 *) v7)->func_02025e2c(0xf7, mUnk_c90, v11 + 0xa);
        return;
    }
    mUnk_c90 = -1;
    mUnk_1e8 = mUnk_1e8 | 0x80;
    mUnk_1d4 = 0xd;
}

void func_ov003_0211099c(Unkov003_0211099c *a0) {
    struct Unkov003_021106e4Y *v1;
    s32 v2;
    struct Unkov003_021106e4Y sp0;

    a0->mUnk_c90 = data_020b6468.func_02023648(0xf3);
    v1 = (Unkov003_021106e4Y *) (((CSkyEnemyObject *) a0)->func_v11());
    v2 = v1->mUnk_00;
    sp0.mUnk_04 = v1->mUnk_04 + 0x18000;
    sp0.mUnk_00 = v2;
    data_020b6468.func_02025dfc(0xf3, a0->mUnk_c90, (void *) &sp0);
    ((UnkStruct_020287f4 *) &data_020b6468)
        ->func_02025e2c(0xf3, a0->mUnk_c90, ((CSkyEnemyObject *) a0)->func_v21() + 0xa);
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x20000000;
    a0->mUnk_1d4 = 0x10;
}

void func_ov003_02110a3c(CSkyEnemyObject *a0) {
    data_020b6468.func_02025e2c(0xf3, a0->mUnk_c90, a0->func_v21() + 0xa);
    a0->mUnk_790 += 1;
    if (a0->mUnk_790 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (a0->mUnk_790 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (a0->mUnk_790 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x20000000;
    a0->mUnk_1d4 = 1;
}

void CSkyEnemyObject::func_ov003_02110ad4() {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((mUnk_1e8 & 0x100000) == 0) {
        return;
    }
    mUnk_a08 = mUnk_a08 + 1;
    v1 = mUnk_1e8;
    v2 = mUnk_a0c;
    if ((v1 & 0x40000) != 0) {
        if (mUnk_a08 >= v2) {
            if ((v1 & 0x80000) != 0) {
                *(u32 *) &mUnk_1e8 &= ~0x20000;
                mUnk_a08 = 0;
                if (mUnk_a14 == 0x8000) {
                    mUnk_a0c = mUnk_a1c;
                    mUnk_a10 = 0x8000;
                    mUnk_a14 = 0x10000;
                } else {
                    mUnk_a0c = mUnk_a18;
                    mUnk_a10 = 0;
                    mUnk_a14 = 0x8000;
                    mUnk_1e8 = mUnk_1e8 | 0x20000;
                }
            } else {
                mUnk_a08 = v2;
            }
        }
        v4 = mUnk_a10;
        v5 = FX_SinCosTable_[((u16) (v4 + mUnk_a08 * (mUnk_a14 - v4) / mUnk_a0c) >> 4 << 1) + 1] - 0x1000;
        v6 = mUnk_a04;
        mUnk_f0.mUnk_04 = -(s32) (((s64) v5 * v6 + 0x800) >> 12);
        return;
    }
    if (mUnk_a08 >= v2) {
        mUnk_a08 = v2;
    }
    v7 = mUnk_a10;
    v8 = mUnk_a14 - v7;
    v9 = mUnk_a08 << 0xc;
    v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
    v11 = mUnk_a0c << 0xc;
    mUnk_f0.mUnk_04 = v7 + (s32) ((((s64) v10 << 0xc) / (s64) v11));
}

void func_ov003_02110c40(CSkyEnemyObject *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a18 = a2;
    a0->mUnk_a1c = a3 - a2;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110c84(CSkyEnemyObject *a0) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110cb4(CSkyEnemyObject *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x80000) | 0x140000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a3;
    a0->mUnk_a14 = a4;
}

void func_ov003_02110ce8(CSkyEnemyObject *a0, s32 a1, s32 a2) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0xc0000) | 0x100000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a0->mUnk_f0.mUnk_04 + a0->mUnk_f0.mUnk_08;
    a0->mUnk_a14 = a1;
}

void func_ov003_02110d1c(CSkyEnemyObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_a24 != 0) {
        v1 = a0->mUnk_a20 + 1;
        a0->mUnk_a20 = v1;
        v2 = a0->mUnk_a24;
        if (v1 >= v2) {
            a0->mUnk_a24 = 0;
            a0->mUnk_20c = (u16) a0->mUnk_a2c;
            return;
        }
        v3 = a0->mUnk_a28 * (v2 - v1) + a0->mUnk_a2c * v1;
        v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
        a0->mUnk_20c = (u16) v4;
        return;
    }
    func_ov003_02110e2c(a0);
}

void func_ov003_02110dac(CSkyEnemyObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_a20 = 0;
    if (a2 == 0) {
        a0->mUnk_20c = (u16) a1;
        return;
    }
    a0->mUnk_a24 = a2;
    a0->mUnk_a28 = (u16) a0->mUnk_20c;
    v1 = a1 < 0 ? -a1 : a1;
    a0->mUnk_a2c = a1;
    if (v1 > 0x8000) {
        v2 = a0->mUnk_a28;
        if (v2 > 0x8000) {
            a0->mUnk_a28 = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - a0->mUnk_a28;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        a0->mUnk_a28 = a0->mUnk_a28 - 0x10000;
    }
}

void func_ov003_02110e2c(CSkyEnemyObject *a0) {
    s32 v10;
    u32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    u32 v3;
    s32 v2;
    s32 v1;

    if ((a0->mUnk_1e8 & 0x4000000) == 0) {
        return;
    }
    v1 = a0->mUnk_78c;
    if (v1 != 0) {
        v2 = v1 - 1;
        a0->mUnk_78c = v2;
        if (v2 != 0) {
            return;
        }
        if (MATH_Rand16_i(&gRandContext, 2) != 0) {
            a0->mUnk_788 = -1;
            return;
        }
        a0->mUnk_788 = 1;
        return;
    }
    v4 = a0->mUnk_788;
    if (v4 < 0) {
        v4 = -v4;
    }
    v5 = v4 + 1;
    if (v5 >= 0xf0) {
        v7 = 0;
        a0->mUnk_78c = MATH_Rand16_i(&gRandContext, 0xf0);
    } else if (v5 <= 0x78) {
        v6 = v5 * 0xe38;
        v7 = v6 / 0x78;
    } else {
        v8 = (0xf0 - v5) * 0xe38;
        v7 = v8 / 0x78;
    }
    v10 = v4 + 1;
    if (a0->mUnk_788 >= 0) {
        a0->mUnk_788 = v10;
    } else {
        a0->mUnk_788 = -v10;
        v7 = (u16) -v7;
    }
    a0->mUnk_20c = v7;
}

void func_ov003_02110f5c(CSkyEnemyObject *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_021106e4Y *v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    struct Unkov003_021106e4Y sp8;
    struct Unkov003_021106e4Y sp0;

    a0->mUnk_22c = ((CSkyActor *) a0)->func_ov003_0210a67c((Unkov003_0210a67cY *) &a0->mUnk_1dc);
    if ((a0->mUnk_1e8 & 0x2000000) == 0) {
        return;
    }
    a0->mUnk_79c = a0->func_ov003_0210a658((Unkov003_0210a658Y *) &a0->mUnk_1dc);
    if (data_ov003_02123148->mUnk_2250 == 0) {
        v2 = a0->mUnk_79c >> 0xc;
        if (a0->mUnk_79c < 0) {
            a0->mUnk_130 = 0xc00 - v2;
            v3 = a0->mUnk_79c;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0xa646e) {
                a0->mUnk_13c = 0;
            } else {
                v4 = v3 * -0x1f;
                a0->mUnk_13c = v4 / 0xa646e + 0x1f;
            }
        } else {
            a0->mUnk_130 = 0xb00 - v2;
            v5 = a0->mUnk_79c;
            if (v5 < 0) {
                v5 = -v5;
            }
            v6 = v5 - 0x2ee000;
            if (v6 >= 0x2ee000) {
                a0->mUnk_13c = 0;
            } else if (v6 <= 0) {
                a0->mUnk_13c = 0x1f;
            } else {
                v7 = v6 * -0x1f;
                a0->mUnk_13c = v7 / 0x2ee000 + 0x1f;
            }
        }
        v8 = a0->mUnk_1e8;
        if ((v8 & 0x8000) != 0 && (v8 & 0x4000) != 0) {
            ((CSkyActor *) a0)->func_ov003_0210a704();
            v9 = (Unkov003_021106e4Y *) (a0->func_v11());
            v10 = v9->mUnk_04;
            sp8.mUnk_00 = v9->mUnk_00;
            sp8.mUnk_04 = v10;
            data_020b6468.func_02025d04(0xfb, &sp8, 0);
            data_020b6468.func_02025d04(0xfc, &sp8, 0);
            data_020b6468.func_02025d04(0xfa, &sp8, 0);
            v11 = ((CSkyActor *) a0)->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc);
            sp0.mUnk_00 = v11;
            sp0.mUnk_04 = v11;
            data_020b6468.func_02025ef8(0xfb, (Unk0202bd34B *) &sp0, 0);
            data_020b6468.func_02025ef8(0xfc, (Unk0202bd34B *) &sp0, 0);
            data_020b6468.func_02025ef8(0xfa, (Unk0202bd34B *) &sp0, 0);
            v12 = a0->mUnk_13c;
            data_020b6468.func_02025fc4(0xfb, v12, 0);
            data_020b6468.func_02025fc4(0xfc, v12, 0);
            data_020b6468.func_02025fc4(0xfa, v12, 0);
            v13 = a0->func_v21();
            data_020b6468.func_020260d0(0xfb, v13 + 1, 0);
            data_020b6468.func_020260d0(0xfc, v13 + 1, 0);
            data_020b6468.func_020260d0(0xfa, v13 + 1, 0);
        }
    } else {
        a0->mUnk_130 = 0xc00 - (a0->mUnk_79c >> 0xc);
    }
    ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210b3c4(a0->func_v21() + 1);
}

void CSkyEnemyObject::func_v3() {
    s32 v1;
    CSkyActor *v2;

    v1 = mUnk_1e8;
    if ((v1 & 0x40001000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        ((CSkyActorIcon *) &mUnk_258)->func_ov003_0210b358();
    }
    CSkyActor::func_v3();
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_a30;
    v2->func_v3();
}

void func_ov003_02111268(CSkyEnemyObject *a0, s32 a1) {
    s16 *v1;

    if ((a0->mUnk_1e8 & 0x80000000) != 0) {
        return;
    }
    v1 = (s16 *) func_020126e4((Unk02012214 *) &a0->mUnk_20, 0);
    if (v1 != 0) {
        ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210abf0(v1[0] << 4, 0, v1[2] - v1[1] << 4);
    }
    a0->mUnk_1e8 |= 0x80000000;
    ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210ac68(a1);
}

void func_ov003_021112d4(CSkyEnemyObject *a0) {
    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & -0x80000001;
    ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210acc8();
}

void CSkyEnemyObject::func_ov003_021112fc(Unkov003_0210414cZ *a1, s32 a2, s32 a3) {
    Unk020031ac b;

    b.mUnk_00 = 0;
    b.mUnk_04 = 0;
    s16 *c = (s16 *) func_020126e4((Unk02012214 *) &mUnk_20, a2);

    if (c) {
        b.mUnk_00 = c[0] << 4;
        b.mUnk_04 = c[1] << 4;
    }
    Unk020031ac d;

    func_ov003_0210a74c(this, (Unkov003_0210a74cX *) &b, (Unkov003_0210a74cX *) &d);
    func_ov003_02111e4c((CSkyShotObjectManage *) data_ov003_02123148->mUnk_e5c, d, *(Unk020031ac *) a1,
                        (this)->func_ov003_0210a67c((Unkov003_0210a67cY *) &mUnk_1dc), a3);
}

void func_ov003_021113a4(CSkyActor *a0) {
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 1) == 0) {
        return;
    }
    a0->func_ov003_0210a704();
    if ((a0->mUnk_1e8 & 0x10000) == 0) {
        v2 = a0->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc);
        v3 = (s32) (((s64) a0->mUnk_230 * v2 + 0x800) >> 12);
        a0->mUnk_214 = v3;
        a0->mUnk_148.mUnk_18 = v3;
        a0->mUnk_148.mUnk_1c = v3;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~1;
}

void func_ov003_02111408(CSkyEnemyObject *a0, Vec3 *a1, s32 a2) {

    a0->mUnk_b0.func_020139a0(&Unk020031acB(a1->x, a1->y), a2);
    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_758 = *a1;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xa;
}

void func_ov003_02111480(CSkyEnemyObject *a0, Vec3 *a1, s32 a2, s32 a3) {
    CSkyEnemyObject *s = a0;
    s32 x = a1->x - s->func_v11()->mUnk_00;
    s32 y = a1->y - s->func_v11()->mUnk_04;

    s->mUnk_74c.x = s->func_v11()->mUnk_00 + (x >> 1);
    s->mUnk_74c.y = s->func_v11()->mUnk_04 + (y >> 1);
    s->mUnk_74c.z = s->mUnk_1dc.z;
    s->mUnk_794 = func_02003108(x, y) >> 1;
    s->mUnk_798 = a2;
    s->mUnk_758.x = a1->x;
    s->mUnk_758.y = a1->y;
    s->mUnk_758.z = a1->z;
    s->mUnk_764 = a3;
    s->mUnk_768 = 0;
    s->mUnk_1d4 = 0xc;
}

class ScriptRunner;

void func_ov003_02111550(Unkov003_02111550 *a0, Vec3 *a1, s32 a2) {
    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    a0->mUnk_758 = a1->x;
    a0->mUnk_75c = a1->y;
    a0->mUnk_760 = a1->z;
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

void func_ov003_0211159c(Unkov003_0211159cZ *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s64 v5;

    a0->mUnk_74c = a0->mUnk_1dc;
    a0->mUnk_750 = a0->mUnk_1e0;
    a0->mUnk_754 = a0->mUnk_1e4;
    v1 = -a0->mUnk_76c * a2;
    v2 = FX_SinCosTable_[(u16) a1 >> 4 << 1];
    v3 = FX_SinCosTable_[((u16) a1 >> 4 << 1) + 1];
    v4 = (s64) v1 * v3;
    a0->mUnk_758 = a0->mUnk_74c + (s32) (((s64) v1 * v2 + 0x800) >> 12);
    v5 = (v4 + 0x800);
    a0->mUnk_75c = a0->mUnk_750;
    a0->mUnk_760 = a0->mUnk_754 + (s32) (v5 >> 12);
    a0->mUnk_764 = a2;
    a0->mUnk_768 = 0;
    a0->mUnk_1d4 = 0xe;
}

s32 CSkyEnemyObject::func_ov003_02111650() {
    CSkyContext *v1;
    Unk020031ac *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 sp0[4];

    if ((mUnk_1e8 & 6) != 0) {
        v1 = (CSkyContext *) (void *) data_ov003_02123148;
        if ((v1->mUnk_e48 & 0x80) != 0) {
            v3 = v1->mUnk_18.func_v11();
            v4 = v3->mUnk_00 - mUnk_1ec;
            v5 = v3->mUnk_04 - mUnk_1f0;
            v6 = mUnk_20c - 0x4000 - mUnk_1d8->mUnk_60;
            if (v6 != 0) {
                func_02070dfc(sp0, FX_SinCosTable_[(u16) -v6 >> 4 << 1], FX_SinCosTable_[((u16) -v6 >> 4 << 1) + 1]);
                v7 = sp0[0];
                v8 = sp0[2];
                v4 = (s32) (((s64) v7 * v4 + 0x800) >> 12) + (s32) (((s64) v8 * v5 + 0x800) >> 12);
            }
            v9 = mUnk_1f4 + v1->mUnk_18.mUnk_1f4;
            if (-v9 < v4 && v4 < v9) {
                return 1;
            }
        }
    }
    return 0;
}

void func_ov003_0211175c(CSkyEnemyObject *a0) {
    CSkyContext *v1;
    CSkyEnemyObject *v2;
    struct Unkov003_02100998 *v8;
    s32 v9;

    if ((a0->mUnk_1e8 & 0x48002000) != 0) {
        return;
    }
    v1 = (CSkyContext *) (void *) data_ov003_02123148;
    v2 = v1->mUnk_18.mUnk_2bc;
    if (v2 == a0) {
        func_ov003_0210d978((Unkov003_0210d198 *) &v1->mUnk_18, a0);
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x200000;
    }
    Vec3 pos = a0->mUnk_1dc;
    s32 z = pos.z;
    s32 dir = FX_Atan2Idx(-(pos.x - a0->mUnk_1d8->mUnk_24), -(z - a0->mUnk_1d8->mUnk_2c));
    s32 v7 = (s16) ((s16) dir - a0->mUnk_1d8->mUnk_5c);
    if (pos.x < -0x1100000 || pos.x > 0x1100000 || z < -0xcc0000 || z > 0xcc0000) {
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x400000;
        a0->func_ov003_021105c4();
        return;
    }
    v8 = a0->mUnk_1d8->mUnk_104;
    v9 = func_02003108(pos.x - v8->mUnk_00, z - v8->mUnk_08);
    if (v7 < 0) {
        v7 = -v7;
    }
    if (v7 >= 0x4000 || v9 >= 0x10000) {
        return;
    }
    if (func_ov003_0210d938((Unkov003_0210d938Y *) &v1->mUnk_18, (Unkov003_0210d938Z *) a0, v9) != 1) {
        return;
    }
    if (v2 && v2 != a0) {
        v2->mUnk_1e8 = v2->mUnk_1e8 & ~0x200000;
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x200000;
    a0->mUnk_1d4 = 1;
}

void CSkyEnemyObject::func_ov003_021118c8() {
    s32 v1;
    struct Unkov003_02100998 *v2;
    s32 v3;
    s32 v4;
    CSkyContext *v5;
    s16 v6;
    struct Unkov003_021118c8Z b0;

    v1 = mUnk_1e8;
    if ((v1 & 0x40000000) != 0) {
        return;
    }
    if ((v1 & 0x8000000) != 0) {
        return;
    }
    b0 = *(Unkov003_021118c8Z *) &mUnk_1dc;
    v2 = mUnk_1d8->mUnk_104;
    v3 = b0.mUnk_00[0] - v2->mUnk_00;
    v4 = b0.mUnk_00[2] - v2->mUnk_08;
    v5 = data_ov003_02123148;
    if (func_02003108(v3, v4) >= 0x60000) {
        return;
    }
    v6 = (s16) FX_Atan2Idx(-v3, -v4) - mUnk_1d8->mUnk_5c;
    if (v6 > 0x4000) {
        if (v5->mUnk_18.mUnk_25c > 0) {
            if (v5->mUnk_18.mUnk_89c == 0) {
                v5->mUnk_18.mUnk_89c = 1;
            }
            return;
        }
        v5->mUnk_18.mUnk_89c = 0;
        return;
    }
    if (v6 >= -0x4000) {
        return;
    }
    if (v5->mUnk_18.mUnk_25c > 0) {
        if (v5->mUnk_18.mUnk_89c == 0) {
            v5->mUnk_18.mUnk_89c = 2;
        }
        return;
    }
    v5->mUnk_18.mUnk_89c = 0;
}

void func_ov003_021119ec(Unkov003_0210a90c *a0, void *a1) {
    MI_CpuFill8(a0->mUnk_9c8, 0, 0x20);
    MI_CpuCopy8(a1, a0->mUnk_9c8, GetStringLength(a1));
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x800000;
    func_ov003_02111a40(a0);
}

void func_ov003_02111a40(Unkov003_0210a90c *a0) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    func_02065940((Unk02065940 *) a0->mUnk_7a0, a0->mUnk_7c4, 0x80);
    ((ScriptRunner *) a0->mUnk_7a0)->Reset();
    StartNamedFunction(a0->mUnk_7a0, (Unk02021700B *) func_02021700((CScriptData *) &v1->mUnk_1fd0), a0->mUnk_9c8);
}

void func_ov003_02111a94(CSkyEnemyObject *a0, s32 a1, s32 a2) {
    a0->mUnk_9e8 = 0;
    a0->mUnk_9ec = a2;
    a0->mUnk_9f0 = a0->mUnk_230;
    a0->mUnk_9f4 = a1;
    if (a2 != 0) {
        return;
    }
    a0->mUnk_9ec = 1;
    func_ov003_02111ac8(a0);
}

void func_ov003_02111ac8(CSkyEnemyObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (a0->mUnk_9ec == 0) {
        return;
    }
    v1 = a0->mUnk_9e8 + 1;
    a0->mUnk_9e8 = v1;
    v2 = a0->mUnk_9ec;
    if (v1 >= v2) {
        v3 = a0->mUnk_9f4;
        a0->mUnk_9ec = 0;
    } else {
        v4 = a0->mUnk_9f0;
        v3 = v4 + v1 * (a0->mUnk_9f4 - v4) / v2;
    }
    v5 = a0->mUnk_1e8 & 0x10000;
    a0->mUnk_230 = v3;
    if (v5 == 0) {
        if ((a0->mUnk_1e8 & 1) == 0) {
            v6 = a0->func_ov003_0210a634((Unk0207178c *) &a0->mUnk_1dc);
            v3 = (s32) (((s64) v3 * v6 + 0x800) >> 12);
            a0->mUnk_214 = v3;
        }
        a0->mUnk_148.mUnk_18 = v3;
        a0->mUnk_148.mUnk_1c = v3;
        return;
    }
    a0->mUnk_214 = v3;
    a0->mUnk_148.mUnk_18 = v3;
    a0->mUnk_148.mUnk_1c = v3;
}

void func_ov003_02111b78(CSkyEnemyObject *a0, s32 a1, s32 a2) {
    if (a1 < 0) {
        a1 = 0;
    } else if (a1 > 0x1f) {
        a1 = 0x1f;
    }
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_9f8 = 0;
    a0->mUnk_9fa = a2;
    a0->mUnk_9fc = a0->mUnk_13c;
    a0->mUnk_9fe = a1;
}

void func_ov003_02111bb8(CSkyEnemyObject *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (a0->mUnk_9fa == 0) {
        return;
    }
    a0->mUnk_9f8 = a0->mUnk_9f8 + 1;
    v1 = a0->mUnk_9fa;
    v2 = a0->mUnk_9f8;
    if (v2 >= v1) {
        v3 = a0->mUnk_9fe;
        a0->mUnk_9fa = 0;
    } else {
        v4 = a0->mUnk_9fc;
        v3 = v4 + v2 * (a0->mUnk_9fe - v4) / v1;
    }
    a0->mUnk_13c = v3;
}

void CSkyEnemyObject::func_ov003_02111c24() {
    Unk020031ac p = *func_v11();

    p.mUnk_04 -= ((Unk0205f25c *) data_020bd37c.func_0205f25c(mUnk_9c6))->mUnk_4b << 0xc;
    func_ov003_02116774(&data_ov003_02126550, mUnk_9c6, -1, 0, 0, p);
}

CSkyEnemyObject::~CSkyEnemyObject() {}
