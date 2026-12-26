#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

Unkov003_0211e65c data_ov003_0211e65c[7] = {
    Unkov003_0211e65c(0x50000, 0x3c000), Unkov003_0211e65c(0x80000, 0x3c000), Unkov003_0211e65c(0xb0000, 0x3c000),
    Unkov003_0211e65c(0x38000, 0x78000), Unkov003_0211e65c(0x68000, 0x78000), Unkov003_0211e65c(0x98000, 0x78000),
    Unkov003_0211e65c(0xc8000, 0x78000),
};
struct Unkov003_0211e22c_18;

const s32 data_ov003_021196f4[7][4] = {
    {0, 0, 1, 10}, {0, 0, 0, 0},        {5242930, 150, 1, 15}, {20, 0, 1, 15},
    {0, 0, 1, 10}, {327681, 15, 1, 15}, {1, 0, 0, 5},
};

void func_ov003_020e9210(void **a0) {
    *a0 = 0;
}

void func_ov003_020e921c(void **a0) {
    *a0 = (u8 *) data_ov003_021196f4;
}

s32 func_ov003_020e922c(s32 *a0, s32 a1) {
    return *a0 + (a1 << 4);
}

struct Unkov003_020e9238 {
    /* 00 */ struct Unkov003_020e9238B *mUnk_00;
    /* 04 */ u8 pad_04[0x50];
    /* 54 */ s32 mUnk_54;
};

struct Unkov003_020e9238B;

void func_ov003_020e9238(Unkov003_020e9238 *a0) {
    a0->mUnk_54 = func_ov003_020e922c((s32 *) data_ov003_0211e658, ((CCapturePokeAssist *) a0)->func_v10());
}

Unkov003_020e92ac::Unkov003_020e92ac() {

    for (s32 v1 = 0; v1 < 7; v1++) {
        mUnk_c1c[v1] = 0;
        mUnk_c38[v1] = 0;
    }
    mUnk_c54 = 0;
    mUnk_c58 = 0;
    mUnk_c68 = 0;
}

Unkov003_020e92ac::~Unkov003_020e92ac() {
    func_ov003_020e92f4();
}

void Unkov003_020e92ac::func_ov003_020e92c8(Unkov003_020e9580B *a1) {
    func_ov003_020e92f4();
    mUnk_c68 = a1;
    mUnk_c60 = 0;
    mUnk_c64 = 0;
    ((Unkov003_020e92ac *) this)->func_ov003_020e9860();
}

void Unkov003_020e92ac::func_ov003_020e92f4() {
    CCapturePokeAssist *v1;
    s32 v2;
    CCapturePokeAssist *v3;
    CCapturePokeAssist *v4;

    v1 = mUnk_c54;
    if (v1) {
        v1->func_v6();
    }
    for (v2 = 0; v2 < 7; v2++) {
        v3 = mUnk_c1c[v2];
        if (v3) {
            delete v3;
            mUnk_c1c[v2] = 0;
        }
        v4 = mUnk_c38[v2];
        if (v4) {
            delete v4;
            mUnk_c38[v2] = 0;
        }
    }
    mUnk_c54 = 0;
    mUnk_c58 = 0;
    mUnk_c5c = 0;
    ((Unkov003_020e92ac *) this)->func_ov003_020e9890();
}

s32 func_ov003_020e93ac(Unkov003_020e92ac *a0, s32 a1) {
    CCapturePokeAssist *v1;
    s32 v2;
    s32 v3;
    CCapturePokeAssist *v4;
    CCapturePokeAssist *v5;
    s32 v6;

    v1 = a0->mUnk_c54;
    v2 = 0;
    if (v1) {
        v2 = v1->func_v7(a1);
        v3 = a0->mUnk_c5c - a1;
        a0->mUnk_c5c = v3;
        if (v3 <= 0) {
            v4 = a0->mUnk_c54;
            v4->func_v6();
            v5 = a0->mUnk_c54;
            v5->func_v3();
            a0->mUnk_c54 = 0;
            if (a0->mUnk_c68->mUnk_159 == 1) {
                a0->mUnk_c60 = 1;
                ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 5, 2);
            }
        }
    }
    if (a0->mUnk_c60 == 1 && data_020b61b0.func_02022664(0) == 0) {
        data_020b61b0.func_020224f0(0, 5, 2);
        a0->mUnk_c60 = 0;
    }
    v6 = a0->mUnk_c64 == 1;
    a0->func_ov003_020e98b8(a1, v6);
    return v2;
}

void Unkov003_020e92ac::func_ov003_020e94a0() {
    CCapturePokeAssist *v1;

    if (mUnk_c64 == 1) {
        func_ov003_020e9924();
    }
    v1 = mUnk_c54;
    if (!v1) {
        return;
    }
    v1->func_v8();
}

CCapturePokeAssistMaelstrom *Unkov003_020e92ac::func_ov003_020e94d4(s32 a1, s32 a2) {
    CCapturePokeAssistMaelstrom *v1;
    s32 v5;

    v1 = 0;
    if (a1 == 6) {
        v1 = (CCapturePokeAssistMaelstrom *) new CCapturePokeAssistMaelstrom;
        v1->func_v2();
    }
    if (!v1) {
        return 0;
    }
    v1->mUnk_10 = (s32) mUnk_c68;
    v1->mUnk_04 = a2;
    func_ov003_020e9238((Unkov003_020e9238 *) v1);
    v5 = mUnk_c58;
    mUnk_c58 = v5 + 1;
    mUnk_c1c[v5] = v1;
    return v1;
}

static inline void func_ov003_020e9580_set(Unkov003_020e92ac *a0, s32 i) {
    if (a0->mUnk_c54) {
        a0->mUnk_c54->func_v6();
        if (a0->mUnk_c54 != a0->mUnk_c1c[i]) {
            a0->mUnk_c54->func_v3();
            a0->mUnk_c54 = a0->mUnk_c1c[i];
            a0->mUnk_c54->func_v2();
        }
    } else {
        a0->mUnk_c54 = a0->mUnk_c1c[i];
        a0->mUnk_c54->func_v2();
    }
}

s32 Unkov003_020e92ac::func_ov003_020e9580(s32 a1) {
    func_ov003_020e9580_set(this, a1);
    mUnk_c54->func_v5();
    struct Unkov003_020e9580B *o = mUnk_c68;
    struct Unkov003_020e9580D *d = mUnk_c54->mUnk_54;
    if (o->mUnk_159 == 1) {
        s32 n = mUnk_c54->mUnk_04;
        ((CCapturePlayerData *) mUnk_c68)->func_v7((u8) (s8) (((CCapturePlayerData *) o)->func_v6() - n));
        struct Unk0205a38cZ *g = (Unk0205a38cZ *) data_020bd31c;
        func_0205a38c(g, ((CCapturePlayerData *) mUnk_c68)->func_v6());
    }
    mUnk_c5c = d->mUnk_0c * 0x3c;
    s32 tbl[3] = {0x1000, 0x1333, 0x1666};
    mUnk_c5c = mUnk_c5c * tbl[mUnk_c68->mUnk_16] >> 0xc;
    return 1;
}

void Unkov003_020e92ac::func_ov003_020e96cc() {
    CCapturePokeAssist *v1;
    CCapturePokeAssist *v2;

    mUnk_c60 = 0;
    if (!mUnk_c54) {
        return;
    }
    mUnk_c5c = 0;
    v1 = mUnk_c54;
    v1->func_v6();
    v2 = mUnk_c54;
    v2->func_v3();
    mUnk_c54 = 0;
}

s32 CCapturePlayer::func_ov003_020e9718() {
    CCapturePokeAssist *v1;

    v1 = ((Unkov003_020e92ac *) this)->mUnk_c54;
    if (v1 == 0) {
        return 0;
    }
    return v1->func_v10();
}

Unkov003_020e9740::Unkov003_020e9740() {
    mUnk_c1c[0] = 0;
    mUnk_c1c[2] = 0;
}

Unkov003_020e97c8::Unkov003_020e97c8() {}

Unkov003_020e97c8::~Unkov003_020e97c8() {}

Unkov003_020e9740::~Unkov003_020e9740() {}

void Unkov003_020e92ac::func_ov003_020e9860() {
    CActorManage *v1;

    func_ov003_020e9890();
    v1 = &mUnk_f4;
    v1->func_v3(0x10);
    mUnk_108 = 0;
    mUnk_f0 = 0;
}

void Unkov003_020e92ac::func_ov003_020e9890() {
    CActorManage *v1;

    v1 = &mUnk_f4;
    v1->func_02012868();
    mUnk_c1c[0] = 0;
    mUnk_c1c[2] = 0;
}

void Unkov003_020e92ac::func_ov003_020e98b8(s32 a1, s32 a2) {
    CActorManage *v1;
    s32 v2;
    struct Unkov003_020e97c8 *v3;

    if (mUnk_f0 != 0) {
        ((s32(*)(...)) func_ov003_020e9920)(this);
        return;
    }
    if (a2 != 0) {
        return;
    }
    v1 = &mUnk_f4;
    v1->func_v6(a1);
    v2 = 0;
    if (mUnk_108 <= 0) {
        return;
    }
    v3 = &mUnk_110[0];
    do {
        func_0200b2c0(&v3->mUnk_84);
        v2++;
        v3++;
    } while (v2 < mUnk_108);
}

void func_ov003_020e9920(void) {}

struct Unkov003_020e9924Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};


static inline s32 func_ov003_020e9924_inline2() {
    return reg_GX_DISPCNT & 0x300010;
}
static inline void func_ov003_020e9924_inline(void *p, void *o, void *t) {
    func_0200b95c((CG2DCell *) o, func_ov003_020e9924_inline2(), (Unk0200b91c *) t, p);
}
// non-matching: sched
void Unkov003_020e92ac::func_ov003_020e9924() {
    Unk0200b91c *ga7d4 = ((Unk0200b91c *) &data_020aa7d4);
    s32 v2;
    struct Unkov003_020e97c8 *v3;
    CActorManage *v1;
    struct Unkov003_020e9924Z sp0;

    v1 = &mUnk_f4;
    v1->func_v3();
    v2 = 0;
    if (mUnk_108 <= 0) {
        return;
    }
    v3 = &mUnk_110[0];
    do {
        sp0.mUnk_00 = data_ov003_0211e65c[v2].mUnk_00 - 0x30000;
        sp0.mUnk_04 = data_ov003_0211e65c[v2].mUnk_04 - 0x30000;
        func_ov003_020e9924_inline(&sp0, &v3->mUnk_84, ga7d4);
        v2++;
        v3++;
    } while (v2 < mUnk_108);
}

void CCapturePokeAssistMaelstrom::func_v2() {}

void CCapturePokeAssistMaelstrom::func_v3() {}

s32 CCapturePokeAssistMaelstrom::func_v7(s32 a1) {
    struct Unkov003_020e99d0Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 b0;

    func_02012f04(&b0, (CActorManage *) data_ov003_0211e22c);
    v1 = (Unkov003_020e99d0Z *) (void *) func_02012f54(&b0);
    if (v1) {
        v2 = &b0;
        do {
            if (v1->mUnk_04_0) {
                v1->mUnk_4000 = v1->mUnk_4000 | 1;
            }
            v1 = (Unkov003_020e99d0Z *) (void *) func_02012f54(v2);
        } while (v1);
    }
    return 1;
}

void CCapturePokeAssistMaelstrom::func_v8() {}

void CCapturePokeAssistMaelstrom::func_v5() {
    data_020b6468.func_02025e2c(0xf0, data_020b6468.func_02023648(0xf0), -2);
    data_020b617c.func_0202208c(0x183);
}

s32 CCapturePokeAssistMaelstrom::func_v4() {
    return 0;
}

struct Unkov003_020e9a88Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

void CCapturePokeAssistMaelstrom::func_v6() {
    struct Unkov003_020e9a88Z *v1;
    Unk02012f04_2 *v2;
    Unk02012f04_2 sp0;

    func_02012f04(&sp0, (CActorManage *) (*(Unkov003_0211e22c_18 **) &data_ov003_0211e22c));
    v1 = (Unkov003_020e9a88Z *) func_02012f54(&sp0);
    if (v1) {
        v2 = &sp0;
        do {
            if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v1->mUnk_4000 = v1->mUnk_4000 & ~1;
            }
            v1 = (Unkov003_020e9a88Z *) func_02012f54(v2);
        } while (v1);
    }
    data_020b6468.func_020266dc(0xf0, -1);
    data_020b617c.func_020220ac(0x183, 0xb4);
}

s32 CCapturePokeAssistMaelstrom::func_v9() {
    return 0;
}

struct Unkov003_020e9b44Z {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

s32 func_ov003_020e9b44(s32 a0, s32 a1) {
    struct Unkov002_02117438 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02042074 *v6;
    s32 v7;
    s32 v8;

    v1 = (Unkov002_02117438 *) data_020bd37c.func_0205f25c(a0);
    v2 = v1->mUnk_32;
    if (!func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00) && v2 == 0x11) {
        v2 = 3;
    }
    v3 = v1->mUnk_33;
    if (a1 != 0) {
        v3 = a1;
    }
    v4 = v3 + ((Unkov003_020e9b44Z *) data_020b7c78.func_02041f5c(a0))->mUnk_4e * 0xa;
    v5 = 0;
    if (((CCsv2BinData *) &data_020b7ca4)->func_0202272c() > 0) {
        do {
            v6 = (Unk02042074 *) data_020b7ca4.func_02042074(v5);
            v7 = v6->mUnk_06;
            if (v2 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (((CCsv2BinData *) &data_020b7ca4)->func_0202272c() > v5);
    }
    return 0;
}

s32 func_ov003_020f8a2c(...);

Unkov003_020ea56cV::Unkov003_020ea56cV() {
    mUnk_06 = 0;
    mUnk_f4 = 0;
    mUnk_2c = 0;
    mUnk_f0 = 0;
}

Unkov003_020ea56cV::~Unkov003_020ea56cV() {
    func_ov003_020e9ebc(this);
}

void func_ov003_020e9e30(Unkov003_020ea56cV *a0, s32 a1, CPokemonSkill *a2) {
    func_ov003_020e9ebc(a0);
    a0->mUnk_06 = 0;
    func_0200e4f0((Unk0200e724Z *) &a0->mUnk_4b4, 0xa);
    a0->mUnk_4ec = a1;
    a0->mUnk_2e0.mUnk_128 = 1;
    a0->mUnk_2e0.mUnk_130 = 0x849;
    a0->mUnk_f4 = a2;
    func_02052e78((Unk02052e78X_2 *) a2, 0x10, (u8 *) &a0->mUnk_4b4);
    a0->mUnk_2c = 0;
    func_02065940((Unk02065940 *) a0->mUnk_30, a0->mUnk_54, 0x20);
    a0->mUnk_2dc = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_26 = 0;
}
