#include "ov003/code_0210cff4.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0204f230.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_02103d64.h"
#include "ov002/code_02101bac.h"
#include "code_02070df0.h"
#include "main/code_0205787c.h"
#include "ov003/code_021018e4.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210aa8c.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_02102428.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_0210b67c.h"
#include "main/code_0205167c.h"
#include "ov003/code_02113810.h"

const u8 data_ov003_0211982c[16] = {0xa6, 6, 0, 0, 0xa9, 6, 0, 0, 0xb1, 6, 0, 0, 0xb4, 6, 0, 0};

// non-matching: size
void CSkyPlayer::func_ov003_0210cff4(Unk020031ac a1, Unk020031ac a2, s32 a3) {
    s32 v1;
    s32 v3;
    s32 v4;
    v1 = a3;
    mUnk_2a8 = v1;
    if (v1 >= 0) {
        v1 = 0;
        mUnk_2a4 = v1;
    }
    if (v1 < 0) {
        mUnk_2a4 = -v1;
        v4 = 0x1000;
    } else {
        v4 = mUnk_214;
    }
    mUnk_270 = v4;
    mUnk_698 = a1.mUnk_00;
    mUnk_69c = a1.mUnk_04;
    mUnk_6a0 = a2.mUnk_00;
    mUnk_6a4 = a2.mUnk_04;
    mUnk_258 = 2;
}

struct Unkov003_0210d054W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 CSkyPlayer::func_ov003_0210d054() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    struct Unkov003_0210d054W sp0 = *(Unkov003_0210d054W *) func_v11();
    v4 = mUnk_2a8;
    v5 = v4 < 0 ? -v4 : v4;
    v6 = mUnk_2a4;
    if (v4 < 0) {
        mUnk_2a4--;
    } else {
        mUnk_2a4++;
    }
    v8 = mUnk_2a4;
    if (v8 > v5) {
        mUnk_2a4 = v5;
        v1 = 1;
    } else if (v8 < 0) {
        mUnk_2a4 = 0;
        v1 = 1;
    }
    v9 = mUnk_698;
    sp0.mUnk_00 = v9 + mUnk_2a4 * (mUnk_6a0 - v9) / v5;
    v10 = mUnk_69c;
    sp0.mUnk_04 = v10 + mUnk_2a4 * (mUnk_6a4 - v10) / v5;
    func_v10((Unk020031ac *) &sp0);
    v11 = mUnk_270;
    v12 = v11 + (0x3000 - v11) * mUnk_2a4 / v5;
    mUnk_214 = v12;
    mUnk_148.mUnk_18 = v12;
    mUnk_148.mUnk_1c = v12;
    mUnk_22c = mUnk_2a4 * -0x6ed9f / v5 + 0xa646e;
    v13 = v5 - mUnk_2a4;
    mUnk_13c = ((v13 << 5) - v13) / v5;
    return v1;
}

void CSkyPlayer::func_ov003_0210d198(Unkov003_0210d198Y *a1, s32 a2) {
    s32 v1;
    struct Unkov003_0210d198X b0;

    v1 = a1->mUnk_04;
    b0.mUnk_00 = a1->mUnk_00;
    b0.mUnk_04 = v1;
    func_020139a0((Unk020139a0 *) &mUnk_b0, (Unk020139a0B *) (&b0), a2);
    mUnk_b14 = mUnk_22c;
    mUnk_b18 = a1->mUnk_08;
    mUnk_2a8 = a2;
    mUnk_2a4 = 0;
    mUnk_258 = 4;
}

void CSkyPlayer::func_ov003_0210d1f0() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_b14 != mUnk_b18) {
        v1 = mUnk_2a4 + 1;
        mUnk_2a4 = v1;
        v2 = mUnk_2a8;
        if (v1 >= v2) {
            mUnk_2a4 = v2;
        }
        v3 = mUnk_b14;
        v4 = v3 + mUnk_2a4 * (mUnk_b18 - v3) / mUnk_2a8;
        mUnk_22c = v4;
        mUnk_214 = (s32) ((0xa646e000 / (s64) v4));
    }
    if (func_v13() != 0) {
        return;
    }
    mUnk_22c = mUnk_b18;
    mUnk_258 = 0;
}

struct Unkov003_0210d288B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CSkyPlayer::func_ov003_0210d288(Unkov003_0210d288B *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_b24 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_b28 = func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_b1c = func_02003108(v2, v3) >> 1;
    mUnk_b20 = a2;
    mUnk_b2c = a1->mUnk_00;
    mUnk_b30 = a1->mUnk_04;
    mUnk_2a8 = a3;
    mUnk_2a4 = 0;
    mUnk_258 = 0xb;
}

struct Unkov003_0210d338W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched
void CSkyPlayer::func_ov003_0210d338() {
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
    s32 v12;
    s32 v14;
    s32 v15;
    struct Unkov003_0210d054W sp0;
    struct Unkov003_0210d338W sp8;

    v1 = mUnk_2a4 + 1;
    mUnk_2a4 = v1;
    v2 = mUnk_2a8;
    if (v1 >= v2) {
        mUnk_2a4 = v2;
        mUnk_258 = 0;
    }
    v3 = (u16) ((mUnk_2a4 << 0xf) / mUnk_2a8) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = mUnk_b1c;
    v6 = FX_SinCosTable_[v3];
    v7 = mUnk_b20;
    v8 = -(s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(mUnk_b30 - mUnk_b28, mUnk_b2c - mUnk_b24) >> 4 << 1;
    func_02070dfc(&sp8, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v11 = sp8.mUnk_00;
    v12 = sp8.mUnk_08;
    v14 = sp8.mUnk_04;
    sp0.mUnk_00 = mUnk_b24 + ((s32) (((s64) v11 * v8 + 0x800) >> 12) + (s32) (((s64) v12 * v9 + 0x800) >> 12));
    v15 = sp8.mUnk_0c;
    sp0.mUnk_04 = mUnk_b28 + ((s32) ((v8 * (s64) v14 + 0x800) >> 12) + (s32) (((s64) v15 * v9 + 0x800) >> 12));
    func_v10((Unk020031ac *) &sp0);
}

s32 func_ov003_0210d4b4(Unkov003_0210dbccZ *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    class CSkyContext *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (a0->mUnk_2ac != 0 && a0->mUnk_27c == 0) {
        a0->mUnk_27c = 0x46;
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x4000000;
        v1 = (data_ov003_02123148);
        if ((v1->mUnk_e48 & 0x40) != 0) {
            a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x10000000);
        } else {
            *(u32 *) &v1->mUnk_e48 = *(u32 *) &v1->mUnk_e48 | 0x40;
            v1->mUnk_2280 = 8;
            a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x10000000);
        }
        func_ov003_0210de04((Unkov003_0210de04X *) a0);
        if (a4 > 0) {
            func_ov003_0210dbcc(a0, a4 + 0x64);
        }
        v3 = a0->mUnk_2ac;
        v4 = v3 - a4;
        a0->mUnk_2ac = v4;
        if (v4 <= 0) {
            a0->mUnk_2ac = 0;
            data_020b617c.func_0202208c(0x1e);
        } else {
            data_020b617c.func_0202208c(0x54);
            v5 = a0->mUnk_2b0;
            v6 = v5 * 0x14;
            v7 = v5 * 0x28;
            v8 = v6 / 0x64;
            v9 = v7 / 0x64;
            if (v3 > v8 && a0->mUnk_2ac <= v8) {
                data_020b617c.func_0202208c(0x26);
            } else if (v3 > v9 && a0->mUnk_2ac <= v9) {
                data_020b617c.func_0202208c(0x25);
            }
        }
        ((CPlayerGauge *) ((*(s32 *) &data_020bd31c)))->func_0205a2a8(a0->mUnk_2ac, 1);
        return 1;
    }
    return 0;
}

void CSkyPlayer::func_ov003_0210d62c(s32 a1, s32 a2, s32 a3) {
    CActor *v1;
    CSkyShadow *v2;

    func_ov003_0210c724(a1, a2, a3);
    func_ov003_0210d69c();
    if ((mUnk_1e8 & 0x40000000) != 0) {
        ((CActorIcon *) &mUnk_2c0)->func_0204f71c();
    }
    if (mUnk_6b8.mUnk_04_0) {
        v1 = &mUnk_6b8;
        v1->func_v3();
    }
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_8b4;
    v2->func_v3();
}

void CSkyPlayer::func_ov003_0210d69c() {
    s32 v1;
    s32 v2;
    Unk0200fe58C *v3;
    CActorDLCell *v4;

    CSkyActor::func_v3();
    v1 = mUnk_1e8;
    if (!((v1 & 0x10) != 0) || !(!(!(!((v1 = (s32) mUnk_1c) == 0 || (v2 = mUnk_10) == 0))))) {
        return;
    }
    v3 = (Unk0200fe58C *) func_0200fe58((Unk0200fe58 *) v1, (Unk0200fe58Y *) v2);
    if (!v3) {
        return;
    }
    v4 = v3->mUnk_08[mUnk_20.mUnk_22];
    if (!v4) {
        return;
    }
    func_ov003_0210dfd4((s32) &mUnk_b3c, (s32) v4, (s32) &mUnk_1dc);
    func_0200ce9c((Unk0200ce64 *) &data_020ab4a0, (Unk0200cef8 *) &mUnk_b3c);
}

extern const u8 data_ov003_0211982c[];

struct P2_ {
    s32 x, y;
};
class CSkyActor_0210d70c : public CSkyActor {
public:
    /* 258 */ u8 pad_258[0xa];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x1c];
    /* 280 */ struct Vec3 mUnk_280;
    /* 28c */ u8 pad_28c[0x34];
    /* 2c0 */ u8 mUnk_2c0[4];
    /* 2c4 */ CActor mUnk_2c4[2];
    /* 66c */ u8 pad_66c[0x224];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ u8 pad_898[0x1c];
    /* 8b4 */ CSkyShadow mUnk_8b4;

    CActor *GetIconActor(s32 i) {
        return i < 2 ? &mUnk_2c4[i] : 0;
    }
};

void func_ov003_0210d70c(void *a0, Unkov003_02122cd8 *a1, Unkov003_0211e4dc *a2) {
    CSkyActor_0210d70c *actor = (CSkyActor_0210d70c *) a0;
    s32 v3;
    CSkyContext *v2;

    actor->mUnk_890 = (data_020bd508.mUnk_02 & 1) != 0;
    func_ov003_0210a90c((Unkov003_0210a90cZ *) actor, (Unkov003_0211e4dc *) a2,
                        ((const s32 *) data_ov003_0211982c)[data_020bd508.mUnk_02], -0x100, 5);
    actor->mUnk_1e8 = 0;
    func_ov003_0210c6e4((Unkov003_0210a16c *) actor, 0);
    actor->mUnk_1d8 = (Unkov003_021007a8 *) a1;
    actor->mUnk_20c = 0;
    actor->func_v9(0x80000, 0x78000);
    actor->func_v6();
    v2 = data_ov003_02123148;
    v3 = v2->mUnk_2250;
    actor->mUnk_894 = v3;
    if (v3 == 0) {
        struct P2_ p = *(P2_ *) &data_020bd508.mUnk_04;
        actor->mUnk_280.x = p.x * 0x2200 / 0x100 - 0x1100 << 0xc;
        actor->mUnk_280.y = 0;
        actor->mUnk_280.z = p.y * 0x1980 / 0xc0 - 0xcc0 << 0xc;
        ((CSkyShadow *) &actor->mUnk_8b4)->func_ov003_0210b448((Unkov003_02111e08B *) actor, (Unkov003_02122df4 *) a1);
    } else {
        actor->mUnk_280.x = 0;
        actor->mUnk_280.y = 0;
        actor->mUnk_280.z = 0;
        ((CSkyShadow *) &actor->mUnk_8b4)
            ->func_ov003_0210b448((Unkov003_02111e08B *) actor, (Unkov003_02122df4 *) &data_ov003_02122cd8[1]);
        actor->mUnk_8b4.mUnk_1e8 |= 0x80000000;
    }
    ((CSkyShadow *) &actor->mUnk_8b4)->func_ov003_0210b4e0(0x20);
    actor->mUnk_1e8 |= 0x80;
    ((CActorIcon *) actor->mUnk_2c0)->func_0204f230((s32) &v2->mUnk_e08, (CActor *) actor, 0, 0, 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *p = actor->GetIconActor(i);
        p->mUnk_128 = 1;
        p->mUnk_130 = 0xc01;
    }
    Vec3 pos = actor->mUnk_280;
    actor->mUnk_1dc = pos;
    actor->mUnk_214 = 0x1000;
    actor->mUnk_262 = 0;
}

s32 func_ov003_0210d938(Unkov003_0210d938Y *a0, Unkov003_0210d938Z *a1, s32 a2) {
    struct Unkov003_0210d938Z *v1;

    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        v1 = a0->mUnk_2bc;
        if (v1 && v1 != a1 && a2 < v1->mUnk_79c) {
            return 0;
        }
        a0->mUnk_2bc = a1;
        return 1;
    }
    return 0;
}

struct Unkov003_0210d198 *func_ov003_0210d978(Unkov003_0210d198 *a0, Unkov003_0210a16c *a1) {
    if (!a1) {
        a0->mUnk_274.mUnk_48 = 0;
        return a0;
    }
    if (a0->mUnk_274.mUnk_48 == a1) {
        a0->mUnk_274.mUnk_48 = 0;
    }
    return a0;
}

void func_ov003_0210d99c(Unkov003_0210d99c *a0) {
    a0->mUnk_26c = 0;
    a0->mUnk_2bc = 0;
    a0->mUnk_214 = 0x1000;
    a0->mUnk_25c = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
    a0->mUnk_258 = 1;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 1;
}

s32 func_ov003_0210d9d8(Unkov003_0210d9d8 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v5;

    v1 = 0;
    s16 v = FX_Atan2Idx(-(a0->mUnk_298 - a0->mUnk_280), -(a0->mUnk_2a0 - a0->mUnk_288));
    s32 v3 = v - a0->mUnk_262;
    if (v3 < -0x8000) {
        v3 += 0x10000;
    } else if (v3 > 0x8000) {
        v3 -= 0x10000;
    }
    v5 = v3 < 0 ? -v3 : v3;
    if (v5 < a1) {
        a0->mUnk_262 = v;
        v1 = 1;
    } else if (v3 > 0) {
        a0->mUnk_262 = a0->mUnk_262 + a1;
        a0->mUnk_278 = a1;
    } else {
        a0->mUnk_262 = a0->mUnk_262 - a1;
        a0->mUnk_278 = -a1;
    }
    a0->mUnk_1d8->mUnk_5c = a0->mUnk_262;
    return v1;
}

void func_ov003_0210daac(Unkov003_0210daacY *a0) {
    struct Unkov003_0210daacZ *v1;

    if (a0->mUnk_258 == 5) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
        v1 = a0->mUnk_2bc;
        if (v1) {
            v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x8200000;
        }
    }
    a0->mUnk_258 = 8;
}

void func_ov003_0210dae4(Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 > 0) {
        v1 = a1 / a2;
        if (v1 < 0) {
            v1 = -v1;
        }
        a0->mUnk_2a8 = v1;
        v2 = (u16) (a1 + a0->mUnk_262) >> 4 << 1;
        a0->mUnk_298 = a0->mUnk_280 - FX_SinCosTable_[v2];
        v3 = FX_SinCosTable_[v2 + 1];
        a0->mUnk_29c = a0->mUnk_284;
        a0->mUnk_2a0 = a0->mUnk_288 - v3;
        a0->mUnk_258 = 9;
        return;
    }
    a0->mUnk_262 = a1 + a0->mUnk_262;
    a0->mUnk_1d8->mUnk_5c = a0->mUnk_262;
}

void func_ov003_0210db94(Unkov003_0210db94 *a0, s32 a1, s32 a2) {
    a0->mUnk_274 = (s32) (((s64) a1 * a1 + 0x800) >> 12);
    a0->mUnk_25c = a2;
    a0->mUnk_28c = a0->mUnk_280;
    a0->mUnk_290 = a0->mUnk_288;
    a0->mUnk_258 = 0xa;
}

void func_ov003_0210dbcc(Unkov003_0210dbccZ *a0, s32 a1) {
    struct Unk020126e4B *v1;

    if ((a0->mUnk_1e8 & 0x40000000) != 0) {
        return;
    }
    v1 = (Unk020126e4B *) func_020126e4((Unk02012214 *) a0->mUnk_20, 0);
    if (v1) {
        ((CActorIcon *) a0->mUnk_2c0)->func_0204f2c4(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x2000000;
    ((CActorIcon *) a0->mUnk_2c0)->func_0204f3a8(a1);
}

void func_ov003_0210dc38(Unkov003_0210dc38Z *a0) {
    if ((a0->mUnk_1e8 & 0x40000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & ~0x42000000;
    ((CActorIcon *) a0->mUnk_2c0)->func_0204f508();
}
