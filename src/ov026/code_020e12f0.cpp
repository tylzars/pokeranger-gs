#include "ov026/code_020e12f0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02016d6c.h"
#include "ov026/code_020df074.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0d84_ov026.h"
#include "ov026/code_020dd72c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02011414.h"
#include "main/code_0200fbcc.h"

s32 func_ov026_020defc4(...);

s32 func_ov026_020d1478(...);

s32 func_ov026_020d0c50(...);

s32 func_ov026_020d070c(...);

s32 func_ov026_020df794(...);

struct Unkov026_020e12f0Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[10];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[4];
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 pad_23e8[2];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 pad_23f4[82];
    /* 253c */ u8 mUnk_253c[0x8c];
    /* 25c8 */ s32 mUnk_25c8;
    /* 25cc */ s32 mUnk_25cc;
    /* 25d0 */ s32 mUnk_25d0;
};

s32 _Znwm(...);
s32 func_020624e4(...);
s32 func_ov026_020e1730(...);
s32 func_ov026_020e1dd0(...);
s32 func_ov026_020d0f08(...);
s32 func_ov026_020d105c(...);
s32 func_ov026_020d11c0(...);
s32 func_ov026_020e1cc4(...);

// non-matching: regs, sched: 4 words differ (first +0x20)
void func_ov026_020e12f0(struct Unkov026_020e12f0Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = _Znwm(0x2388);
    if (v1 != 0) {
        v1 = ((s32(*)(...)) func_02016094)(v1);
    }
    a0->mUnk_23c4 = v1;
    ((s32(*)(...)) func_0201620c)(v1, 1, 0);
    func_020624e4(a0, 0xd1);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x100010c);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x10000f5);
    ((s32(*)(...)) func_0200910c)(a0->mUnk_2398, 0x10000f6);
    ((s32(*)(...)) func_02018354)(a0->mUnk_10, 0, ((s32(*)(...)) func_02062760)(a0->mUnk_23e4) + 0x138d, 0x4500, 0x4800,
                                  0, 1, 0);
    ((s32(*)(...)) func_ov026_020ded98)(a0->mUnk_253c, a0, a0->mUnk_23c4, 1);
    func_ov026_020e1730(a0);
    ((s32(*)(...)) func_ov026_020e1d1c)(a0);
    ((s32(*)(...)) func_ov026_020e1dcc)(a0);
    func_ov026_020e1dd0(a0);
    v2 = _Znwm(0x28);
    if (v2 != 0) {
        v2 = func_ov026_020d0f08(v2, a0->mUnk_10, 0, 0x14, 0x15, 0, a0->mUnk_23e0, 0x3c);
    }
    a0->mUnk_25c8 = v2;
    v3 = _Znwm(0x1c);
    if (v3 != 0) {
        v3 = func_ov026_020d105c(v3, a0->mUnk_10, 0, 0x19, 0x1a, 0x1b, 0x1c, 0, a0->mUnk_23f0, 0x3c);
    }
    a0->mUnk_25cc = v3;
    v4 = _Znwm(0x1c);
    if (v4 != 0) {
        v4 = func_ov026_020d11c0(v4, a0->mUnk_10, 0, 0xc, 0xd, 0, 0xf, 0x10, 0, a0->mUnk_23dc, 0x3c);
    }
    a0->mUnk_25d0 = v4;
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, 0, 0);
    ((s32(*)(...)) func_ov026_020df794)(a0->mUnk_253c, 0, 1);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, 0xe, 0);
    ((s32(*)(...)) func_ov026_020d070c)(a0->mUnk_25c8, 0);
    ((s32(*)(...)) func_ov026_020d0c50)(a0->mUnk_25cc, 0);
    ((s32(*)(...)) func_ov026_020d1478)(a0->mUnk_25d0, 0);
    if (a0->mUnk_23c8 > 1) {
        ((s32(*)(...)) func_02062400)(a0, 0, 0xb, 0);
    } else {
        ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, 0xb, 0);
    }
    func_ov026_020e1cc4(a0, 0, 0, 0);
}

struct Unkov026_020e15a0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0V {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0U {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e15a0T {
    /* 0000 */ s32 mUnk_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 pad_23c8[11];
    /* 23f4 */ u8 mUnk_23f4[0x38];
    /* 242c */ struct Unkov026_020e15a0Y **mUnk_242c;
    /* 2430 */ s32 pad_2430[21];
    /* 2484 */ u8 mUnk_2484[0xb8];
    /* 253c */ u8 mUnk_253c[0x8c];
    /* 25c8 */ struct Unkov026_020e15a0X **mUnk_25c8;
    /* 25cc */ struct Unkov026_020e15a0W **mUnk_25cc;
    /* 25d0 */ struct Unkov026_020e15a0V **mUnk_25d0;
    /* 25d4 */ struct Unkov026_020e15a0U **mUnk_25d4;
};

// non-matching: frame, regs, order: 41 words differ (first +0x0)
void func_ov026_020e15a0(struct Unkov026_020e15a0T *a0) {
    struct Unkov026_020e15a0X **v1 __attribute__((aligned(4)));
    struct Unkov026_020e15a0W **v2;
    struct Unkov026_020e15a0V **v3;
    struct Unkov026_020e15a0U **v4;
    s32 v5;
    struct Unkov026_020e15a0Z **v6;
    struct Unkov026_020e15a0Y **v8;
    s32 v9;

    v1 = a0->mUnk_25c8;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_25c8 = 0;
    }
    v2 = a0->mUnk_25cc;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_25cc = 0;
    }
    v3 = a0->mUnk_25d0;
    if (v3) {
        if (v3) {
            (*v3)->mUnk_04(v3);
        }
        a0->mUnk_25d0 = 0;
    }
    v4 = a0->mUnk_25d4;
    if (v4) {
        if (v4) {
            (*v4)->mUnk_04(v4);
        }
        a0->mUnk_25d4 = 0;
    }
    ((s32(*)(...)) func_0200e588)(a0->mUnk_23f4);
    for (v5 = 0; v5 < 4; v5++) {
        v6 = *(struct Unkov026_020e15a0Z ***) ((u8 *) a0 + (v5 << 2) + 0x2430);
        if (v6) {
            if (v6) {
                (*v6)->mUnk_04(v6);
            }
            *(&a0->mUnk_00[v5 + 2316]) = 0;
        }
    }
    v8 = a0->mUnk_242c;
    if (v8) {
        if (v8) {
            (*v8)->mUnk_04(v8);
        }
        a0->mUnk_242c = 0;
    }
    ((s32(*)(...)) func_ov026_020de358)(a0->mUnk_2484);
    ((s32(*)(...)) func_ov026_020defc4)(a0->mUnk_253c);
    ((s32(*)(...)) func_02017d5c)(a0->mUnk_23c4);
    v9 = a0->mUnk_23c4;
    if (v9 == 0) {
        return;
    }
    if (v9 != 0) {
        ((s32(*)(...)) func_020161dc)(v9);
        ((s32(*)(...)) func_0200119c)(v9);
    }
    a0->mUnk_23c4 = 0;
}

struct Unkov026_020e1730 {
    /* 0000 */ u8 pad_00[0x23f4];
    /* 23f4 */ u8 mUnk_23f4[0x7c];
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474;
};

struct Unk020ab4a0_8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

void func_ov026_020e1730(struct Unkov026_020e1730 *a0) {
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    a0->mUnk_2470 = 0;
    a0->mUnk_2474 = 0;
    func_0200cee4((struct Unk0200ce64 *) ((struct Unk020ab4a0_8 *) &data_020ab4a0),
                  (struct Unk0200d0a8 *) &a0->mUnk_2470);
    func_0200e4f0((struct Unk0200e724Z *) a0->mUnk_23f4, 4);
    ((UnkStruct_020e0d54 *) a0)->func_ov026_020e17d4();
    ((UnkStruct_020e0d54 *) a0)->func_ov026_020e19e8();
}

struct Unk02010668_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_13 *mUnk_2c;
};

struct Unkov026_020e17d4 {
    /* 0000 */ u8 pad_00[0x23e8];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x8];
    /* 23f4 */ u8 mUnk_23f4[0x38];
    /* 242c */ struct Unkov026_020e17d4B *mUnk_242c;
};

struct Unk020a1e78_16 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_02117438_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unk02013730_43 {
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

struct Unk0209cb44_7 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

extern struct Unk020a1e78_16 data_020a28f4;
extern struct Unk020a1e78_16 data_020a292c;
extern struct Unk020a1e78_16 data_020a29a4;
extern u8 data_020bd37c[];
struct Unkov002_02117438_8 *func_0205f25c(...);

void UnkStruct_020e0d54::func_ov026_020e17d4() {
    struct Unk02010668 *v1 =
        func_0200e724((struct Unk0200e724Z *) &mUnk_23f4, *(s32 *) func_0205f25c(data_020bd37c, mUnk_23e8) + 0x6b7, 1,
                      0xd, 0, 0, 0, 0, 0, 0);
    mUnk_242c = new UnkStruct_020103f4();
    mUnk_242c->func_02010668(v1, 0);
    mUnk_242c->func_v5(1, 0);
    mUnk_242c->func_v9(0, -0x20000);
}

void UnkStruct_020e0d54::func_ov026_020e19e8() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_23c8; v1++) {
        struct Unk02010668 *v2;

        v2 = func_0200e724((struct Unk0200e724Z *) &mUnk_23f4,
                           mUnk_23cc.mUnk_00.mUnk_00[mUnk_2460[v1]] == 0 ? 0x6a1 : 0x6ac, 0x20, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2430[v1] = new UnkStruct_020103f4();
        mUnk_2430[v1]->func_02010668(v2, 0);
        mUnk_2430[v1]->func_v5(0x20, 0);
        mUnk_2430[v1]->func_v9(mUnk_2440[v1 * 2] << 0xc, mUnk_2440[v1 * 2 + 1] << 0xc);
        mUnk_2430[v1]->mUnk_148.mUnk_21 = mUnk_2460[v1];
        while (mUnk_2430[v1]->func_ov026_020e19e8_inline()) {
            mUnk_2430[v1]->func_v2(1);
        }
    }
}

void UnkStruct_020e0d54::func_ov026_020e1cc4(s32 a1, s32 a2, s32 a3) {
    if (a1 == 0x12) {
        mUnk_25e0 = 0;
    }
    if (a2 != 0) {
        mUnk_25c4 = a1;
        mUnk_25c0 = 0x17;
        mUnk_25dc = a3;
    } else {
        mUnk_25c4 = 0x19;
        mUnk_25c0 = a1;
        mUnk_25dc = 0;
    }
    mUnk_25d8 = 0;
}

void func_ov026_020e1d1c(s32 a0) {
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 1, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 7, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) (a0 + 0x10), 0, 8, 3, 0x1000115, -1, -1);
}

void func_ov026_020e1dcc(void *a0) {}

struct Unkov026_020e1dd0 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x48];
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ u8 pad_23e8[0x4];
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ u8 pad_23f0[0x1e4];
    /* 25d4 */ s32 mUnk_25d4;
};

struct Unkov026_020d14a8 {
    /* 00 */ void *mUnk_00;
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
};

struct Unkov026_020d14a8 *func_ov026_020d14a8(...);

// non-matching: size, frame: 4 bytes larger (0x10c vs 0x108); 7 words differ (first +0x24)
void func_ov026_020e1dd0(struct Unkov026_020e1dd0 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    struct Unkov026_020d14a8 *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_23ec;
        if ((v2 - 3 == v1) != 0) {
            v3 = v2 == 6 ? 0x30 : 0x40;
            ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, v1 + 0x1d, 1);
            v4 = ((struct Unkov026_020d14a8 * (*) (...)) _Znwm)(0x34);
            if (v4) {
                v4 = func_ov026_020d14a8(v4, a0->mUnk_10, 0, v1 + 0x1d, 0xa, 0x3fc00000, v3, 0x38, 0);
            }
            a0->mUnk_25d4 = (int) (v4);
        } else {
            ((s32(*)(...)) func_02016d6c)(a0->mUnk_10, 0, v1 + 0x1d, 0);
        }
    }
    ((s32(*)(...)) func_02016750)(
        a0->mUnk_10, 0, 1, ((s32(*)(...)) func_0200918c)(a0->mUnk_2398, 0x10000f5, a0->mUnk_23e4), 0, 0, 0xb, 0, 0);
}

s32 UnkStruct_020e0d54::func_v2() {
    s32 v1;

    v1 = UnkStruct_02061d18::func_v2();
    func_02017f4c((struct Unk02017f7cY *) mUnk_23c4, 0x1000);
    return v1;
}

struct Unkov026_020e1f00Z {
    /* 0000 */ s32 pad_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
};

s32 func_0206255c(...);

void func_ov026_020e1f00(struct Unkov026_020e1f00Z *a0) {
    func_0206255c(a0);
    func_0201831c(a0->mUnk_23c4);
}

struct Unkov026_020e1f1c {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ struct Unk02018320 *mUnk_23c4;
};

s32 func_0206256c(...);

void func_ov026_020e1f1c(struct Unkov026_020e1f1c *a0) {
    func_0206256c(a0);
    func_02018320(a0->mUnk_23c4);
}
