#include "ov003/code_020ec980.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_02012314.h"
#include "main/code_0200b4c0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "ov003/code_020eb170.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ebd18.h"

struct Unkov003_0211e22c_14 {
    /* 00 */ struct Unkov003_020feb94B *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
};

struct Unkov003_020ebd18_3 {
    /* 00 */ struct Unkov003_020ebd18B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ead48_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ struct Unkov003_020ebd18_3 mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xccc];
    /* eb4 */ struct Unkov003_020ec814 *mUnk_eb4;
    /* eb8 */ u8 pad_eb8[0x4];
    /* ebc */ struct Unkov003_020ec630B *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630 *mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebe90 *mUnk_ec4;
    /* ec8 */ struct Unkov003_020ea0b8 *mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x4];
    /* ed0 */ struct Unkov003_020ea02c *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unkov003_020ec980B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020ec980Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 20 bytes smaller (0xd4 vs 0xe8); 32 words differ (first +0x4)
struct Unkov003_020ec980B **func_ov003_020ec980(s32 a0, struct Unkov003_020ead48_3 *a1) {
    struct Unkov003_020ec980B **v1;
    s32 v2;
    struct Unkov003_020ec980B **v3;
    void *v4;
    struct Unkov003_020ec980B **v5;
    struct Unkov003_020ec980Z *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u8 sp8[8];

    ((s32(*)(...)) func_02012f04)(sp8, (*(struct Unkov003_0211e22c_14 **) &data_ov003_0211e22c));
    v1 = 0;
    v2 = 0x400000;
    v3 = ((struct Unkov003_020ec980B * *(*) (...)) func_02012f54)(sp8);
    if (v3) {
        v4 = sp8;
        do {
            v5 = v3;
            v6 = (Unkov003_020ec980Z *) (((UnkVirtuals *) v5)->func_v11());
            v7 = v6->mUnk_00;
            v8 = v6->mUnk_04;
            v9 = v7;
            v10 = v8;
            if (v7 >= -0x40000 && v7 < 0x140000 && v8 >= -0x40000 && v8 < 0x140000) {
                v11 = 1;
            } else {
                v11 = 0;
            }
            if (v11 != 0) {
                v12 = v10 - a1->mUnk_04;
                if (v12 < 0) {
                    v12 = -v12;
                }
                v13 = v9 - a1->mUnk_00;
                if (v13 < 0) {
                    v13 = -v13;
                }
                v14 = v13 + v12;
                if (v14 < v2) {
                    v2 = v14;
                    v1 = v3;
                }
            }
            v3 = ((struct Unkov003_020ec980B * *(*) (...)) func_02012f54)(v4);
        } while (v3);
    }
    return v1;
}

u8 data_ov003_0211e694;

s32 func_ov003_020eca68(struct Unkov003_020ead48 *a0) {
    struct Unkov003_0211df3c *a = data_ov003_0211e234;

    if (a0->mUnk_ed9 == 3 && a0->mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (a0->mUnk_ed0->mUnk_22 >= 3 && a0->mUnk_ed0->mUnk_22 < 4) {
            b = TRUE;
        }
        if (b && func_ov003_020d1188((struct Unkov003_020d1188 *) a, a0->mUnk_eb4->mUnk_158) != 0) {
            return func_ov003_020eb170((s32) a0->mUnk_ed0);
        }
    }
    return 0;
}

s32 func_ov003_020ecadc(struct Unkov003_020ead48 *a0) {
    if (a0->mUnk_ed9 == 3 && a0->mUnk_ed0 != NULL) {
        BOOL b = FALSE;

        if (a0->mUnk_ed0->mUnk_22 >= 3 && a0->mUnk_ed0->mUnk_22 < 4) {
            b = TRUE;
        }
        if (b && func_ov003_020eb4f4((struct Unkov003_020ea02c_2 *) a0->mUnk_ed0) != 0) {
            func_ov003_020ec814(a0);
            return 1;
        }
    }
    return 0;
}

void func_ov003_020ecb40(struct Unkov003_020ecb40 *a0) {
    a0->mUnk_7c.mUnk_00 = 0;
    func_0200abe0(&a0->mUnk_04);
    func_0200abec((s32) &a0->mUnk_04);
    func_0200abfc((s32) &a0->mUnk_04);
    func_0200ac0c((s32) &a0->mUnk_04);
    a0->mUnk_17c.mUnk_00 = 0;
    func_0200abe0(&a0->mUnk_104);
    func_0200abec((s32) &a0->mUnk_104);
    func_0200abfc((s32) &a0->mUnk_104);
    func_0200ac0c((s32) &a0->mUnk_104);
    a0->mUnk_204.mUnk_00 = 0;
}

struct Unkov003_020ecba4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x78];
    /* 07c */ u8 mUnk_7c[0x100];
    /* 17c */ u8 mUnk_17c[0x88];
    /* 204 */ u8 mUnk_204[0x88];
    /* 28c */ s32 mUnk_28c;
    /* 290 */ u8 pad_290[0x8];
    /* 298 */ u16 mUnk_298;
    /* 29a */ u8 pad_29a[0x6];
    /* 2a0 */ u8 mUnk_2a0;
    /* 2a1 */ u8 mUnk_2a1;
    /* 2a2 */ u8 mUnk_2a2;
    /* 2a3 */ u8 pad_2a3[0x1];
    /* 2a4 */ struct Unkov003_020ecba4E *mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x1d0];
    /* 478 */ struct Unkov003_020ecba4F *mUnk_478;
    /* 47c */ u8 pad_47c[0x1d0];
    /* 64c */ struct Unkov003_020ecba4G *mUnk_64c;
};

struct Unkov003_020ecba4E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020ecba4F {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020ecba4G {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

extern u8 data_ov003_0211e694;
s32 func_ov003_020ece40(...);

void func_ov003_020ecba4(struct Unkov003_020ecba4 *a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020ecba4E **v6;
    struct Unkov003_020ecba4F **v7;
    struct Unkov003_020ecba4G **v8;

    v1 = a0->mUnk_00 * 0xa >> 0xc;
    if (a0->mUnk_2a2 != 0) {
        v1 += 0xb;
    }
    if (a0->mUnk_298 != 0) {
        a0->mUnk_298 = a0->mUnk_298 - 1;
        v3 = a0->mUnk_298;
        v4 = (7 - data_ov003_0211e694 + a0->mUnk_2a0) * 0x22 + 0xb + (v3 * (v3 + 1) << 2);
        if (v4 > 0x100) {
            v4 = 0x100;
        }
        func_ov003_020ece40(a0, v4 << 0xc, 0x94000);
    }
    func_0200b888((struct Unk0200b888 *) a0->mUnk_204, v1, 0x1000, 0);
    ((s32(*)(...)) func_0200b2c0)(a0->mUnk_204);
    v5 = a0->mUnk_28c;
    if (v5 != 0) {
        if (v1 < 9) {
            func_0200b888((struct Unk0200b888 *) v5, 0xb, 0x1000, 0);
        } else if (v1 == 9) {
            func_0200b888((struct Unk0200b888 *) v5, 0xc, 0x1000, 0);
        } else {
            func_0200b888((struct Unk0200b888 *) v5, 0xd, 0x1000, 0);
        }
        ((s32(*)(...)) func_0200b2c0)(a0->mUnk_28c);
    }
    ((s32(*)(...)) func_0200b2c0)(a0->mUnk_7c);
    ((s32(*)(...)) func_0200b2c0)(a0->mUnk_17c);
    if ((a0->mUnk_2a1 & 1) != 0) {
        v6 = &a0->mUnk_2a4;
        ((UnkVirtuals *) v6)->func_v2(a1);
    }
    if ((a0->mUnk_2a1 & 2) != 0) {
        v7 = &a0->mUnk_478;
        ((UnkVirtuals *) v7)->func_v2(a1);
    }
    v8 = &a0->mUnk_64c;
    ((UnkVirtuals *) v8)->func_v2(a1);
}

struct Unk0200b95c_13 {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unkov003_020ecd08_2 {
    /* 000 */ u8 pad_00[0x7c];
    /* 07c */ struct Unk0200b95c_13 mUnk_7c;
    /* 104 */ u8 pad_104[0x78];
    /* 17c */ struct Unk0200b95c_13 mUnk_17c;
    /* 204 */ struct Unk0200b95c_13 mUnk_204;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x9];
    /* 2a1 */ u8 mUnk_2a1;
    /* 2a2 */ u8 pad_2a2[0x2];
    /* 2a4 */ struct Unkov003_020ecd08E *mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x1d0];
    /* 478 */ struct Unkov003_020ecd08F *mUnk_478;
    /* 47c */ u8 pad_47c[0x1d0];
    /* 64c */ struct Unkov003_020ecd08G *mUnk_64c;
    /* 650 */ u8 pad_650[0x1d0];
};

struct Unk020aa7d4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov003_020ecd08E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020ecd08F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020ecd08G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020ecd08Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 27 words differ (first +0x48)
void func_ov003_020ecd08(struct Unkov003_020ecd08_2 *a0) {
    struct Unk020aa7d4_5 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020ecd08E **v6;
    struct Unkov003_020ecd08F **v7;
    struct Unkov003_020ecd08G **v8;
    struct Unkov003_020ecd08Z sp10;
    struct Unkov003_020ecd08Z sp8;
    struct Unkov003_020ecd08Z sp0;

    v1 = ((struct Unk020aa7d4_5 *) &data_020aa7d4);
    v2 = a0->mUnk_294;
    sp10.mUnk_00 = a0->mUnk_290;
    sp10.mUnk_04 = v2;
    v3 = a0->mUnk_28c;
    if (v3 != 0) {
        ((s32(*)(...)) func_0200b95c)(v3, *(volatile s32 *) 0x4000000 & 0x300010, v1, &sp10);
    }
    v4 = a0->mUnk_294 + 0x3000;
    sp8.mUnk_00 = a0->mUnk_290 + 0x3000;
    sp8.mUnk_04 = v4;
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_7c, *(volatile s32 *) 0x4000000 & 0x300010, v1, &sp8);
    v5 = a0->mUnk_294 + 0x16000;
    sp0.mUnk_00 = a0->mUnk_290 + 0x3000;
    sp0.mUnk_04 = v5;
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_17c, *(volatile s32 *) 0x4000000 & 0x300010, v1, &sp0);
    ((s32(*)(...)) func_0200b95c)(&a0->mUnk_204, *(volatile s32 *) 0x4000000 & 0x300010, v1, &sp10);
    if ((a0->mUnk_2a1 & 1) != 0) {
        v6 = &a0->mUnk_2a4;
        ((UnkVirtuals *) v6)->func_v3();
    }
    if ((a0->mUnk_2a1 & 2) != 0) {
        v7 = &a0->mUnk_478;
        ((UnkVirtuals *) v7)->func_v3();
    }
    v8 = &a0->mUnk_64c;
    ((UnkVirtuals *) v8)->func_v3();
}

struct Unkov003_020ece40 {
    /* 000 */ u8 pad_00[0x290];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0xc];
    /* 2a4 */ struct Unkov003_020ece40E *mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x1d0];
    /* 478 */ struct Unkov003_020ece40F *mUnk_478;
    /* 47c */ u8 pad_47c[0x1d0];
    /* 64c */ struct Unkov003_020ece40G *mUnk_64c;
};

struct Unkov003_020ece40E {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ece40F {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ece40G {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020ece40(struct Unkov003_020ece40 *a0, s32 a1, s32 a2) {
    struct Unkov003_020ece40E **v1;
    struct Unkov003_020ece40F **v2;
    struct Unkov003_020ece40G **v3;

    a0->mUnk_290 = a1;
    a0->mUnk_294 = a2;
    v1 = &a0->mUnk_2a4;
    ((UnkVirtuals *) v1)->func_v9(a1 + 0x3000, a2 - 0x7000);
    v2 = &a0->mUnk_478;
    ((UnkVirtuals *) v2)->func_v9(a1 + 0x12000, a2 - 0x7000);
    v3 = &a0->mUnk_64c;
    ((UnkVirtuals *) v3)->func_v9(a1, a2 - 0x7000);
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];

Unkov003_020ecb40::Unkov003_020ecb40() {
    mUnk_00 = 0;
    mUnk_298 = 0;
    mUnk_2a1 = 0;
    mUnk_28c = 0;
}

Unkov003_020ed1d0::Unkov003_020ed1d0() {
    mUnk_04 = 0;
}

Unkov003_020ecb40::~Unkov003_020ecb40() {}

Unkov003_020ed1d0::~Unkov003_020ed1d0() {
    func_ov003_020ed1d0(this);
}

void func_ov003_020ed18c(struct Unkov003_020ed18c *a0) {
    s32 v2;
    struct Unkov003_020ecb40 *v1;

    v1 = a0->mUnk_190;
    v2 = 0;
    do {
        func_ov003_020ecb40(v1);
        v2++;
        v1++;
    } while (v2 < 7);
    a0->mUnk_3a70 = 0;
    a0->mUnk_3a71 = 0xff;
    a0->mUnk_04 = 0;
}

void func_ov003_020ed1d0(struct Unkov003_020ed1d0 *a0) {
    s32 v1;
    struct Unkov003_020ecb40 *v2;

    v1 = 0;
    a0->mUnk_108.mUnk_00 = (struct Unk0200ad34 *) v1;
    v2 = a0->mUnk_190;
    do {
        func_ov003_020ecb40(v2);
        v1++;
        v2++;
    } while (v1 < 7);
    func_0200abe0(&a0->mUnk_08);
    func_0200abec((s32) &a0->mUnk_08);
    func_0200abfc((s32) &a0->mUnk_08);
    func_0200ac0c((s32) &a0->mUnk_08);
    a0->mUnk_3a70 = 0;
    a0->mUnk_04 = 0;
}

struct Unkov003_0211e230_26 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020ed230C {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020ed230B {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04[0x1c];
    /* 020 */ u8 mUnk_20[0x1c];
    /* 03c */ struct Unkov003_020ed230C mUnk_3c;
    /* 03d */ u8 pad_3d[0x1b];
    /* 058 */ u8 mUnk_58[0xac];
    /* 104 */ u8 mUnk_104[0x1c];
    /* 120 */ u8 mUnk_120[0x1c];
    /* 13c */ u8 mUnk_13c[0x1c];
    /* 158 */ u8 mUnk_158[0x142];
    /* 29a */ u16 mUnk_29a;
    /* 29c */ u8 pad_29c[0x584];
};

struct Unkov003_020ed230 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x3];
    /* 0008 */ u8 mUnk_08[0x1c];
    /* 0024 */ u8 mUnk_24[0x1c];
    /* 0040 */ u8 mUnk_40[0x1c];
    /* 005c */ u8 mUnk_5c[0x134];
    /* 0190 */ struct Unkov003_020ed230B mUnk_190;
    /* 09b0 */ u8 pad_9b0[0x30c0];
    /* 3a70 */ u8 mUnk_3a70;
};

struct Unkov002_02117438_13 {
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

struct Unkov003_0211e224_21 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_26 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

void func_ov003_020ed230(struct Unkov003_020ed230 *a0) {
    struct Unkov002_02117438_13 *v3;
    s32 v1;
    s32 v5;
    s32 v4;
    struct Unkov003_020ed230B *v2;

    if (a0->mUnk_04 != 0) {
        return;
    }
    if ((struct Unkov003_0211e230_26 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_21 *) &data_ov003_0211e224).mUnk_00)) {
        func_0200b0dc(a0->mUnk_40, 0x1ab6);
        func_0200b0dc(a0->mUnk_5c, 0x1ab7);
        func_0200b0dc(a0->mUnk_08, 0x1ab8);
        func_0200b0dc(a0->mUnk_24, 0x1ab9);
    } else {
        func_0200b0dc(a0->mUnk_40, 0x1aba);
        func_0200b0dc(a0->mUnk_5c, 0x1abb);
        func_0200b0dc(a0->mUnk_08, 0x1abc);
        func_0200b0dc(a0->mUnk_24, 0x1abd);
    }
    v1 = 0;
    if (v1 < a0->mUnk_3a70) {
        v2 = &a0->mUnk_190;
        do {
            if (v2) {
                v3 = (struct Unkov002_02117438_13 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), v2->mUnk_29a);
                v4 = v3->mUnk_32;
                v5 = v3->mUnk_3c;
                if (!(struct Unkov003_0211e230_26 *) func_ov003_020d40cc(
                        (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_21 *) &data_ov003_0211e224).mUnk_00) &&
                    v4 == 0x11) {
                    v4 = 3;
                }
                func_0200b0dc(&v2->mUnk_3c, (v5 << 2) + 0xe7a);
                func_0200b0dc(v2->mUnk_58, (v5 << 2) + 0xe79);
                func_0200b0dc(v2->mUnk_04, (v5 << 2) + 0xe7b);
                func_0200b0dc(v2->mUnk_20, (v5 << 2) + 0xe7c);
                func_0200b0dc(v2->mUnk_13c, (v4 << 2) + 0xe02);
                func_0200b0dc(v2->mUnk_158, (v4 << 2) + 0xe01);
                func_0200b0dc(v2->mUnk_104, (v4 << 2) + 0xe03);
                func_0200b0dc(v2->mUnk_120, (v4 << 2) + 0xe04);
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_3a70);
    }
    a0->mUnk_04 = 1;
}

struct Unkov003_020ed3e0B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov003_020ed3e0C {
    /* 000 */ u8 pad_00[0x28c];
    /* 28c */ struct Unkov003_020ed3e0B *mUnk_28c;
    /* 290 */ u8 pad_290[0xa];
    /* 29a */ u16 mUnk_29a;
    /* 29c */ u8 pad_29c[0x4];
    /* 2a0 */ u8 mUnk_2a0;
    /* 2a1 */ u8 pad_2a1[0x57f];
};

struct Unkov003_020ed3e0 {
    /* 0000 */ u8 pad_00[0x108];
    /* 0108 */ struct Unkov003_020ed3e0B mUnk_108;
    /* 0109 */ u8 pad_109[0x87];
    /* 0190 */ struct Unkov003_020ed3e0C mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
    /* 3a71 */ u8 mUnk_3a71;
};

void func_ov003_020ed3e0(struct Unkov003_020ed3e0 *a0, s32 a1, s32 a2) {
    struct Unkov003_020ed3e0C *v1;

    v1 = &a0->mUnk_190[a0->mUnk_3a70];
    if (!v1) {
        return;
    }
    v1->mUnk_29a = a1;
    v1->mUnk_2a0 = a0->mUnk_3a70;
    if (a2 != 0) {
        a0->mUnk_3a71 = a0->mUnk_3a70;
        v1->mUnk_28c = &a0->mUnk_108;
    }
    a0->mUnk_3a70 += 1;
    data_ov003_0211e694 = a0->mUnk_3a70 & 0xff;
}
