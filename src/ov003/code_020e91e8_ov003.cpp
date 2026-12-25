#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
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
#include "ov003/code_020d3f24.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02022580.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"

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

struct Unkov003_020e9238B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_020e9238(struct Unkov003_020e9238 *a0) {
    a0->mUnk_54 = func_ov003_020e922c((s32 *) data_ov003_0211e658, ((CCapturePokeAssist *) a0)->func_v10());
}

s32 CCapturePokeAssist::func_v10() {
    return 0;
}

Unkov003_020e92ac::Unkov003_020e92ac() {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    do {
        mUnk_c1c[v1] = 0;
        mUnk_c38[v1] = 0;
        v1++;
    } while (v1 < 7);
    mUnk_c54 = 0;
    mUnk_c58 = 0;
    mUnk_c68 = 0;
}

Unkov003_020e92ac::~Unkov003_020e92ac() {
    func_ov003_020e92f4((struct Unkov003_020e92f4W *) this);
}

void func_ov003_020e92c8(struct Unkov003_020e92f4W *a0, struct Unkov003_020e9580B *a1) {
    func_ov003_020e92f4(a0);
    a0->mUnk_c68 = a1;
    a0->mUnk_c60 = 0;
    a0->mUnk_c64 = 0;
    func_ov003_020e9860((struct Unkov003_020e92ac_3 *) a0);
}

void func_ov003_020e92f4(struct Unkov003_020e92f4W *a0) {
    struct Unkov003_020e92f4X **v1;
    s32 v2;
    struct Unkov003_020e92f4Z **v3;
    struct Unkov003_020e92f4Y **v4;

    v1 = a0->mUnk_c54;
    if (v1) {
        (*v1)->mUnk_18(v1);
    }
    for (v2 = 0; v2 < 7; v2++) {
        v3 = a0->mUnk_c1c[v2];
        if (v3) {
            if (v3) {
                (*v3)->mUnk_04(v3);
            }
            a0->mUnk_c1c[v2] = 0;
        }
        v4 = a0->mUnk_c38[v2];
        if (v4) {
            if (v4) {
                (*v4)->mUnk_04(v4);
            }
            a0->mUnk_c38[v2] = 0;
        }
    }
    a0->mUnk_c54 = 0;
    a0->mUnk_c58 = 0;
    a0->mUnk_c5c = 0;
    func_ov003_020e9890((struct Unkov003_020e92ac_3 *) a0);
}

struct Unkov003_020e98b8B_8 {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e93ac_8 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B_8 mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};

struct Unkov003_020e93acC {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e93acD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 (*mUnk_28)(...);
};

s32 func_ov003_020e93ac(struct Unkov003_020e93ac_8 *a0, s32 a1) {
    struct Unkov003_020e93acD **v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020e93acD **v4;
    struct Unkov003_020e93acD **v5;
    s32 v6;

    v1 = a0->mUnk_c54;
    v2 = 0;
    if (v1) {
        v2 = (*v1)->mUnk_1c(v1, a1);
        v3 = a0->mUnk_c5c - a1;
        a0->mUnk_c5c = v3;
        if (v3 <= 0) {
            v4 = a0->mUnk_c54;
            (*v4)->mUnk_18(v4);
            v5 = a0->mUnk_c54;
            (*v5)->mUnk_0c(v5);
            a0->mUnk_c54 = 0;
            if (a0->mUnk_c68->mUnk_159 == 1) {
                a0->mUnk_c60 = 1;
                func_02022538((s32) ((UnkStruct_020b61b0 *) &data_020b61b0), (s32) 0, (s32) 5, (s32) 2);
            }
        }
    }
    if (a0->mUnk_c60 == 1 && func_02022664((struct Unk02022610 *) ((UnkStruct_020b61b0 *) &data_020b61b0), 0) == 0) {
        func_020224f0(((UnkStruct_020b61b0 *) &data_020b61b0), 0, 5, 2);
        a0->mUnk_c60 = 0;
    }
    v6 = a0->mUnk_c64 == 1;
    func_ov003_020e98b8(a0, a1, v6);
    return v2;
}

void func_ov003_020e94a0(struct Unkov003_020e94a0 *a0) {
    struct Unkov003_020e9580 *v1;

    if (a0->mUnk_c64 == 1) {
        func_ov003_020e9924((struct Unkov003_020e94a0_16 *) a0);
    }
    v1 = a0->mUnk_c54;
    if (!v1) {
        return;
    }
    v1->mUnk_00->mUnk_20(v1);
}

struct Unkov003_020e94d4X_2 {
    /* 000 */ s32 pad_00[775];
    /* c1c */ CCapturePokeAssistMaelstrom *mUnk_c1c[15];
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 pad_c5c[3];
    /* c68 */ s32 mUnk_c68;
};

CCapturePokeAssistMaelstrom *func_ov003_020e94d4(struct Unkov003_020e94d4X_2 *a0, s32 a1, s32 a2) {
    CCapturePokeAssistMaelstrom *v1 __attribute__((aligned(4)));
    s32 v5;

    v1 = 0;
    if (a1 == 6) {
        v1 = (CCapturePokeAssistMaelstrom *) new CCapturePokeAssistMaelstrom;
        v1->func_v2();
    }
    if (!v1) {
        return 0;
    }
    v1->mUnk_10 = a0->mUnk_c68;
    v1->mUnk_04 = a2;
    func_ov003_020e9238((struct Unkov003_020e9238 *) v1);
    v5 = a0->mUnk_c58;
    a0->mUnk_c58 = v5 + 1;
    a0->mUnk_c1c[v5] = v1;
    return v1;
}

struct Unkov003_020e9580_self {
    /* 000 */ u8 pad_00[0xc1c];
    /* c1c */ CCapturePokeAssist *mUnk_c1c[14];
    /* c54 */ CCapturePokeAssist *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ u8 pad_c60[0x8];
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

static inline void func_ov003_020e9580_set(struct Unkov003_020e9580_self *p, s32 i) {
    if (p->mUnk_c54) {
        p->mUnk_c54->func_v6();
        if (p->mUnk_c54 != p->mUnk_c1c[i]) {
            p->mUnk_c54->func_v3();
            p->mUnk_c54 = p->mUnk_c1c[i];
            p->mUnk_c54->func_v2();
        }
    } else {
        p->mUnk_c54 = p->mUnk_c1c[i];
        p->mUnk_c54->func_v2();
    }
}

s32 func_ov003_020e9580(struct Unkov003_020e94a0 *a0, s32 a1) {
    struct Unkov003_020e9580_self *p = (struct Unkov003_020e9580_self *) a0;

    func_ov003_020e9580_set(p, a1);
    p->mUnk_c54->func_v5();
    struct Unkov003_020e9580B *o = p->mUnk_c68;
    struct Unkov003_020e9580D *d = p->mUnk_c54->mUnk_54;
    if (o->mUnk_159 == 1) {
        s32 n = p->mUnk_c54->mUnk_04;
        ((CCapturePlayerData *) p->mUnk_c68)->func_v7((u8) (s8) (((CCapturePlayerData *) o)->func_v6() - n));
        struct Unk0205a38cZ *g = (struct Unk0205a38cZ *) data_020bd31c;
        func_0205a38c(g, ((CCapturePlayerData *) p->mUnk_c68)->func_v6());
    }
    p->mUnk_c5c = d->mUnk_0c * 0x3c;
    s32 tbl[3] = {0x1000, 0x1333, 0x1666};
    p->mUnk_c5c = p->mUnk_c5c * tbl[p->mUnk_c68->mUnk_16] >> 0xc;
    return 1;
}

void func_ov003_020e96cc(struct Unkov003_020e94a0 *a0) {
    struct Unkov003_020e9580 *v1;
    struct Unkov003_020e9580 *v2;

    a0->mUnk_c60 = 0;
    if (!a0->mUnk_c54) {
        return;
    }
    a0->mUnk_c5c = 0;
    v1 = a0->mUnk_c54;
    v1->mUnk_00->mUnk_18(v1);
    v2 = a0->mUnk_c54;
    v2->mUnk_00->mUnk_0c(v2);
    a0->mUnk_c54 = 0;
}

s32 CCapturePlayer::func_ov003_020e9718() {
    struct Unk01ff8050B **v1;

    v1 = (struct Unk01ff8050B **) ((struct Unkov003_020e92ac *) this)->mUnk_c54;
    if (v1 == 0) {
        return 0;
    }
    return (*v1)->mUnk_28(v1);
}

Unkov003_020e9740::Unkov003_020e9740() {
    mUnk_c1c[0] = 0;
    mUnk_c1c[2] = 0;
}

Unkov003_020e97c8::Unkov003_020e97c8() {}

Unkov003_020e97c8::~Unkov003_020e97c8() {}

Unkov003_020e9740::~Unkov003_020e9740() {}

struct Unkov003_020e92ac_3 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e9890B *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0xb10];
    /* c1c */ struct Unkov003_020e92f4D **mUnk_c1c[2];
    /* c24 */ s32 mUnk_c24;
    /* c28 */ u8 pad_c28[0x10];
    /* c38 */ struct Unkov003_020e92f4E **mUnk_c38[7];
    /* c54 */ struct Unkov003_020e92f4F **mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e9890B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov003_020e9860(struct Unkov003_020e92ac_3 *a0) {
    struct Unkov003_020e9890B **v1;

    func_ov003_020e9890(a0);
    v1 = &a0->mUnk_f4;
    ((CActorManage *) v1)->func_v3(0x10);
    a0->mUnk_108 = 0;
    a0->mUnk_f0 = 0;
}

void func_ov003_020e9890(struct Unkov003_020e92ac_3 *a0) {
    struct Unkov003_020e9890B **v1;

    v1 = &a0->mUnk_f4;
    ((CActorManage *) v1)->func_02012868();
    a0->mUnk_c1c[0] = 0;
    a0->mUnk_c24 = 0;
}

struct Unkov003_020e98b8C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void func_ov003_020e98b8(struct Unkov003_020e93ac_8 *a0, s32 a1, s32 a2) {
    struct Unkov003_020e98b8C **v1;
    s32 v2;
    struct Unkov003_020e98b8B_8 *v3;

    if (a0->mUnk_f0 != 0) {
        ((s32(*)(...)) func_ov003_020e9920)(a0);
        return;
    }
    if (a2 != 0) {
        return;
    }
    v1 = &a0->mUnk_f4;
    ((CActorManage *) v1)->func_v6(a1);
    v2 = 0;
    if (a0->mUnk_108 <= 0) {
        return;
    }
    v3 = &a0->mUnk_110;
    do {
        func_0200b2c0((struct Unk0200b2c0_2 *) v3->mUnk_84);
        v2++;
        v3++;
    } while (v2 < a0->mUnk_108);
}

void func_ov003_020e9920(void) {}

struct Unkov003_020e94a0_16 {
    /* 000 */ u8 pad_00[0xf4];
    /* 0f4 */ struct Unkov003_020e9924C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e9924B mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x978];
    /* c1c */ struct Unkov003_020e9580 *mUnk_c1c[14];
    /* c54 */ struct Unkov003_020e9580 *mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e9924C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020e9924Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov003_0211e65c data_ov003_0211e65c[];

static inline s32 func_ov003_020e9924_inline2() {
    return reg_GX_DISPCNT & 0x300010;
}
static inline void func_ov003_020e9924_inline(void *p, void *o, void *t) {
    func_0200b95c((struct Unk0200b95c *) o, func_ov003_020e9924_inline2(), (struct Unk0200b91c *) t, p);
}
// non-matching: sched
void func_ov003_020e9924(struct Unkov003_020e94a0_16 *a0) {
    Unk0200b91c *ga7d4 = ((Unk0200b91c *) &data_020aa7d4);
    s32 v2;
    struct Unkov003_020e9924B *v3;
    struct Unkov003_020e9924C **v1;
    struct Unkov003_020e9924Z sp0;

    v1 = &a0->mUnk_f4;
    ((CActorManage *) v1)->func_v3();
    v2 = 0;
    if (a0->mUnk_108 <= 0) {
        return;
    }
    v3 = &a0->mUnk_110;
    do {
        sp0.mUnk_00 = data_ov003_0211e65c[v2].mUnk_00 - 0x30000;
        sp0.mUnk_04 = data_ov003_0211e65c[v2].mUnk_04 - 0x30000;
        func_ov003_020e9924_inline(&sp0, &v3->mUnk_84, ga7d4);
        v2++;
        v3++;
    } while (v2 < a0->mUnk_108);
}

void CCapturePokeAssistMaelstrom::func_v2() {}

void CCapturePokeAssistMaelstrom::func_v3() {}

s32 CCapturePokeAssistMaelstrom::func_v7() {
    struct Unkov003_020e99d0Z *v1;
    void *v2;
    u8 b0[8];

    func_02012f04((struct Unk02012f04_2 *) b0, (struct Unk02012f04B_2 *) data_ov003_0211e22c);
    v1 = (struct Unkov003_020e99d0Z *) (void *) func_02012f54((struct Unk02012f04_2 *) b0);
    if (v1) {
        v2 = b0;
        do {
            if (v1->mUnk_04_0) {
                v1->mUnk_4000 = v1->mUnk_4000 | 1;
            }
            v1 = (struct Unkov003_020e99d0Z *) (void *) func_02012f54((struct Unk02012f04_2 *) v2);
        } while (v1);
    }
    return 1;
}

void CCapturePokeAssistMaelstrom::func_v8() {}

struct Unk02013730_67 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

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
    void *v2;
    u8 sp0[8];

    func_02012f04((struct Unk02012f04_2 *) sp0, (struct Unk02012f04B_2 *) (data_ov003_0211e22c));
    v1 = (struct Unkov003_020e9a88Z *) func_02012f54((struct Unk02012f04_2 *) sp0);
    if (v1) {
        v2 = sp0;
        do {
            if ((u32) (v1->mUnk_04 << 0x1f) >> 0x1f != 0) {
                v1->mUnk_4000 = v1->mUnk_4000 & ~1;
            }
            v1 = (struct Unkov003_020e9a88Z *) func_02012f54((struct Unk02012f04_2 *) v2);
        } while (v1);
    }
    ((UnkStruct_020287f4 *) ((&data_020b6468)))->func_020266dc(0xf0, -1);
    ((UnkStruct_020b617c *) ((UnkStruct_020b617c *) &data_020b617c))->func_020220ac(0x183, 0xb4);
}

s32 CCapturePokeAssistMaelstrom::func_v9() {
    return 0;
}

s32 CCapturePokeAssistMaelstrom::func_v10() {
    return 6;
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

    v1 = (struct Unkov002_02117438 *) func_0205f25c(&data_020bd37c, a0);
    v2 = v1->mUnk_32;
    if (!(struct Unkov003_0211e230_33 *) func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00) &&
        v2 == 0x11) {
        v2 = 3;
    }
    v3 = v1->mUnk_33;
    if (a1 != 0) {
        v3 = a1;
    }
    v4 = v3 + ((struct Unkov003_020e9b44Z *) func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a0))->mUnk_4e * 0xa;
    v5 = 0;
    if (func_0202272c((struct Unk0202272c *) ((u8 *) &data_020b7ca4)) > 0) {
        do {
            v6 = (struct Unk02042074 *) func_02042074((void *) ((u8 *) &data_020b7ca4), v5);
            v7 = v6->mUnk_06;
            if (v2 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (func_0202272c((struct Unk0202272c *) ((u8 *) &data_020b7ca4)) > v5);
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

void func_ov003_020e9e30(struct Unkov003_020ea56cV *a0, s32 a1, CPokemonSkill *a2) {
    func_ov003_020e9ebc(a0);
    a0->mUnk_06 = 0;
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_4b4, 0xa);
    a0->mUnk_4ec = a1;
    a0->mUnk_2e0.mUnk_128 = 1;
    a0->mUnk_2e0.mUnk_130 = 0x849;
    a0->mUnk_f4 = a2;
    func_02052e78((struct Unk02052e78X_2 *) a2, 0x10, (u8 *) &a0->mUnk_4b4);
    a0->mUnk_2c = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_30, a0->mUnk_54, 0x20);
    a0->mUnk_2dc = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_26 = 0;
}
