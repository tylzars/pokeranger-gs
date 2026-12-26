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
