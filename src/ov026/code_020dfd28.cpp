#include "ov026/code_020dfd28.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02010000.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "ov026/code_020de3ec.h"
#include "ov026/code_020df074.h"
#include "registers.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"

struct Unkov026_020d7bb8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8 mUnk_04;
    /* 0c */ struct Unk0200d3f4_2 mUnk_0c;
};

struct Unk02009064_2 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_2 *mUnk_28;
    /* 2c */ struct Unk02009064_2 *mUnk_2c;
};

struct Unk02001fa4_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_2 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

s32 func_02061dc8(...);

char data_ov026_020e6bd0[8] = "%s%s%s";
char data_ov026_020e6bd8[4] = " ";

s32 func_ov026_020dfd28(s32 a0) {
    ((struct Unk0200e470 * (*) (...)) func_0200e470)(a0 + 0x24b8);
    ((struct Unkov026_020ded50 * (*) (...)) func_ov026_020ded50)(a0 + 0x23c8);
    func_02061dc8(a0);
    ((struct Unk02009064_2 * (*) (...)) func_0200119c)(a0);
    return a0;
}

s32 UnkStruct_020dfbb0::func_v2() {
    s32 v1;

    v1 = UnkStruct_02061d18::func_v2();
    mUnk_23c4->func_02017f4c(0x1000);
    return v1;
}

struct Unkov026_020dfd88Z {
    /* 0000 */ s32 pad_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
};

s32 func_0206255c(...);

void func_ov026_020dfd88(struct Unkov026_020dfd88Z *a0) {
    func_0206255c(a0);
    func_0201831c(a0->mUnk_23c4);
}

struct Unkov026_020dfda4 {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ struct Unk02018320 *mUnk_23c4;
};

s32 func_0206256c(...);

void func_ov026_020dfda4(struct Unkov026_020dfda4 *a0) {
    func_0206256c(a0);
    func_02018320(a0->mUnk_23c4);
}

void func_ov026_020dfdc0(UnkStruct_020dfbb0 *a0, s32 a1) {
    a0->mUnk_2454 = a1;
    if (a1 < 0) {
        a0->mUnk_2454 = 1;
    }
}

void func_ov026_020dfdd8(struct Unkov026_020dfdd8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_245c[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_2458 = v1;
}

void func_ov026_020dfe18(UnkStruct_020dfbb0 *a0, struct Unkov026_020d201c a1) {
    a0->mUnk_2494.mUnk_00 = a1.mUnk_00;
}

void func_ov026_020dfe38(UnkStruct_020dfbb0 *a0, s32 a1) {
    if (a1 < 0 || a1 >= 0x2710) {
        a1 = 0;
    }
    func_ov026_020df85c((struct Unkov026_020df85c *) &a0->mUnk_23c8, a1);
}

void UnkStruct_020dfbb0::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void UnkStruct_020dfbb0::func_v16() {
    func_02009dd0((s32 *) (&data_020aa7a0), 1);
    func_02009de4((s32 *) (&data_020aa7a0), 0x60);
    GX_SetBankForBG(2);
    func_02073708(0x10);
    GX_SetBankForLCDC(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    func_02073f6c(8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
}

void UnkStruct_020dfbb0::func_v21() {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

static inline BOOL func_ov026_020dff28_inline(u32 a) {
    return a <= 3;
}

static inline BOOL func_ov026_020dff28_inline2(u32 a) {
    return a == 4;
}

static inline BOOL func_ov026_020dff28_inline3(u32 a) {
    return a >= 5 && a <= 8;
}

static inline BOOL func_ov026_020dff28_inline4(u32 a) {
    return a == 9;
}

void UnkStruct_020dfbb0::func_v22() {
    UnkStruct_020422a4 *v1;
    s32 v2;

    func_020624e4(0xd1);
    func_0200910c(mUnk_2398, 0x10000f6);
    func_0200910c(mUnk_2398, 0x10000ef);
    mUnk_10.func_02018354(1, 0x13ae, 0x3000, 0x4000, 0, 1, 0);
    mUnk_10.func_02016704(1, 0, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(1, 1, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(1, 3, 2, 0x1000115, -1, -1);
    v1 = data_020b99f8;
    v2 = data_020b974c.mUnk_16f;
    if (v2 == 0xa) {
        mUnk_10.func_02016750(1, 0, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, 0x1c), 0,
                              0, 1, 0, 0);
        mUnk_10.func_02016750(1, 1, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, 0x1d), 0,
                              0, 1, 0, 0);
    } else {
        if (v2 == 4 || v2 == 9) {
            mUnk_10.func_02016750(1, 1, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, 3),
                                  0, 0, 1, 0, 0);
        } else {
            s32 v3;
            char *v4;
            void *v5;
            char b1[40];

            v3 = v2;
            if (v2 >= 5 && v2 <= 8) {
                v3 = v2 - 5;
            }
            v4 = v1->func_020445fc(v3);
            v5 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, 1);
            switch (func_0205eb40(&data_020bd32c)) {
                case 2:
                case 4:
                case 5:
                    OS_SPrintf(b1, data_ov026_020e6bd0, v5, data_ov026_020e6bd8, v4);
                    break;
                default:
                    OS_SPrintf(b1, data_ov026_020e6bd0, v4, data_ov026_020e6bd8, v5);
                    break;
            }
            mUnk_10.func_02016750(1, 0, b1, 0, 0, 1, 0, 0);
            mUnk_10.func_02016750(1, 1, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, 2),
                                  0, 0, 1, 0, 0);
        }
        BOOL v6 = func_ov026_020dff28_inline(v2);
        BOOL v7 = func_ov026_020dff28_inline2(v2);
        BOOL v8 = func_ov026_020dff28_inline3(v2);
        BOOL v9 = func_ov026_020dff28_inline4(v2);
        s32 v10 = -1;
        if (v6) {
            v10 = 0x1f;
        } else if (v7) {
            v10 = 0x38;
        } else if (v8) {
            v10 = 0x51;
        } else if (v9) {
            v10 = 0x6a;
        }
        mUnk_10.func_02016750(
            1, 3, (const char *) func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000ef, v10 + mUnk_2454), 0, 0, 1,
            0, 0);
    }
    mUnk_10.func_02016d6c(1, 4, 0);
    mUnk_23c4 = new UnkStruct_02016094();
    mUnk_23c4->func_0201620c(1, 0);
    func_ov026_020ded98(&mUnk_23c8, this, mUnk_23c4, 0);
    mUnk_23c8.func_ov026_020df794(0, 0);
    func_ov026_020e0d40(0);
    mUnk_2508 = 0;
}

void func_ov026_020e0330(UnkStruct_020dfbb0 *a0) {
    s32 v1;
    s32 *v2;

    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1900;
    if (a0->mUnk_23c4 != NULL) {
        delete a0->mUnk_23c4;
        a0->mUnk_23c4 = NULL;
    }
    a0->mUnk_23c4 = new UnkStruct_02016094();
    a0->mUnk_23c4->func_0201620c(1, 0);
    a0->mUnk_23c4->func_02018354(0, 0x13ad, 0x3000, 0x4000, 0, 1, 0);
    a0->mUnk_23c4->func_02016704(0, 1, 0, 0x1000115, -1, -1);
    a0->mUnk_23c4->func_02016dfc(0, 0, 1);
    a0->mUnk_23c4->func_02016d6c(0, 0, 0);
    for (v1 = 0; v1 < 4; v1++) {
        a0->mUnk_23c4->func_02016dfc(0, v1 + 3, 1);
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    a0->mUnk_24a4.mUnk_00 = 0;
    a0->mUnk_24a4.mUnk_04 = 0;
    func_0200cee4(&data_020ab4a0, (struct Unk0200d0a8 *) &a0->mUnk_24a4);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_24b8, 4);
    v2 = a0->mUnk_246c;
    if (a0->mUnk_2458 == 2) {
        v2 = a0->mUnk_2470;
    } else if (a0->mUnk_2458 == 3) {
        v2 = a0->mUnk_2478;
    } else if (a0->mUnk_2458 == 4) {
        v2 = a0->mUnk_2484;
    }
    for (v1 = 0; v1 < a0->mUnk_2458; v1++) {
        struct Unk02010668 *v3;
        s32 v4;

        v3 = func_0200e724((struct Unk0200e724Z *) &a0->mUnk_24b8,
                           a0->mUnk_2494.mUnk_00.mUnk_00[a0->mUnk_245c[v1]] == 0 ? 0x6a1 : 0x6ac, 0x40, 0x2c, 0, 0, 0,
                           0, 0, 0);
        a0->mUnk_24f0[v1] = new UnkStruct_020103f4();
        a0->mUnk_24f0[v1]->func_02010668(v3, 0);
        a0->mUnk_24f0[v1]->func_v5(0x40, 0);
        v4 = v2[v1];
        a0->mUnk_24f0[v1]->func_v9(v4 << 12, 0x10000);
        a0->mUnk_24f0[v1]->mUnk_148.mUnk_21 = a0->mUnk_245c[v1];
        a0->mUnk_23c4->func_02016d6c(0, v1 + 3, 1);
        a0->mUnk_23c4->func_020175b4(0, v1 + 3, v4 + 0x68, 0x66, 1);
    }
    for (v1 = a0->mUnk_2458; v1 < 4; v1++) {
        a0->mUnk_23c4->func_02016d6c(0, v1 + 3, 0);
    }
    a0->mUnk_2508 = 1;
}

struct Unkov026_020dff28Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[10];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 mUnk_23c8[0x8c];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 pad_2458[44];
    /* 2508 */ s32 mUnk_2508;
};

struct Unkov026_020dff28Y {
    /* 000 */ u8 pad_00[0x16f];
    /* 16f */ u8 mUnk_16f;
};

s32 func_020624e4(...);
s32 func_020445fc(...);
s32 _Znwm(...);
s32 func_02016094(...);
s32 func_ov026_020e0d40(...);

typedef s32 (*FN)(...);
extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
s32 G2x_SetBlendAlpha_(...);
s32 G3X_SetClearColor(...);
s32 func_0200e724(...);
s32 func_02011854(...);
s32 func_02013730(...);
s32 func_02011524(...);
s32 func_02010668(...);

struct Unkov026_020e0804Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020e0804Y {
    /* 0000 */ s32 mUnk_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 pad_23c8[60];
    /* 24b8 */ u8 mUnk_24b8[0x4];
};

// non-matching: size: 4 bytes larger (0xa0 vs 0x9c); 23 words differ (first +0x4)
void func_ov026_020e0804(struct Unkov026_020e0804Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov026_020e0804Z **v2;
    s32 *v3;
    s32 v4;

    ((s32(*)(...)) func_0200e588)(a0->mUnk_24b8);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = *(struct Unkov026_020e0804Z ***) ((u8 *) a0 + (v1 << 2) + 0x24f0);
        v3 = &a0->mUnk_00[v1 + 2364];
        if (v2) {
            if (v2) {
                (*v2)->mUnk_04(v2);
            }
            *v3 = 0;
        }
    }
    ((s32(*)(...)) func_02017d5c)(a0->mUnk_23c4);
    v4 = a0->mUnk_23c4;
    if (v4 == 0) {
        return;
    }
    if (v4 != 0) {
        ((s32(*)(...)) func_020161dc)(v4);
        ((s32(*)(...)) func_0200119c)(v4);
    }
    a0->mUnk_23c4 = 0;
}
