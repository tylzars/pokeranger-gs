#include "ov003/code_020f8eac.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02074110.h"
#include "code_02074328.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020f9aec.h"
#include "registers.h"
#include "main/code_02016094.h"
#include "main/code_020422a4.h"
#include "main/code_0201ab68.h"
#include "code_02076ecc.h"
#include "main/code_02028e3c.h"
#include "main/code_020218b4.h"
#include "main/code_02012fe8.h"
#include "ov003/code_020d3254.h"
#include "unk_virtuals.h"

struct Unkov003_020f8eacZ_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ u8 mUnk_10[0x78];
};

struct Unkov003_020f8eacY_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_020f8eacX_2 {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 pad_38[1];
};

struct Unkov003_020f8eacW_2 {
    /* 00 */ struct Unkov003_020f8eacX_2 mUnk_00[1];
};

struct Unkov003_020f8eacV_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[7];
};

struct Unkov003_020f8eacU_2 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_020f8eacV_2 mUnk_0c[1];
};

struct Unkov003_020f8eacT_2 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ u8 mUnk_1c[0x1c];
    /* 038 */ u8 mUnk_38[0x1c];
    /* 054 */ u8 mUnk_54[0x24];
    /* 078 */ struct Unkov003_020f8eacZ_2 mUnk_78;
    /* 100 */ s32 pad_100[68];
    /* 210 */ struct Unkov003_020f8eacY_2 *mUnk_210;
    /* 214 */ s32 pad_214[1];
    /* 218 */ struct Unkov003_020f8eacW_2 *mUnk_218;
    /* 21c */ struct Unkov003_020f8eacU_2 *mUnk_21c;
    /* 220 */ s32 pad_220[14];
    /* 258 */ u8 mUnk_258;
    /* 259 */ u8 mUnk_259;
    /* 25a */ u8 mUnk_25a;
};

struct Unkov003_020f8eacS {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

// non-matching: size, frame: 8 bytes smaller (0x2f8 vs 0x300); 75 words differ (first +0x2c)
void func_ov003_020f8eac(struct Unkov003_020f8eacT_2 *a0) {
    struct Unkov003_020f8eacS **v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    struct Unkov003_020f8eacT_2 *v8;
    struct Unkov003_020f8eacZ_2 *v9;
    struct Unkov003_020f8eacY_2 **v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_020f8eacX_2 *v15;
    struct Unkov003_020f8eacY_2 **v16;
    s32 sp2c;
    u8 sp30[28];
    u8 sp4c[28];
    u8 sp68[28];

    ((s32(*)(...)) func_0200a82c)(&sp2c);
    ((s32(*)(...)) func_0200a894)(&sp2c);
    sp2c = 1;
    ((s32(*)(...)) func_0200a8b8)(&sp2c, sp30, 0x2546, 0);
    ((s32(*)(...)) func_0200a8b8)(&sp2c, sp4c, 0x2548, 0);
    ((s32(*)(...)) func_0200a8b8)(&sp2c, sp68, 0x2547, 0);
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200a910)(&sp2c, 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&sp2c, 0, 0, 0);
    ((s32(*)(...)) func_0200aa00)(&sp2c, 0, 0, 0);
    ((s32(*)(...)) func_0200a8e0)(&sp2c);
    ((s32(*)(...)) func_0200a8f0)(&sp2c);
    ((s32(*)(...)) func_0200a900)(&sp2c);
    ((s32(*)(...)) func_0200abb8)(a0);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_38, 0x254a);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_54, 0x2549);
    ((s32(*)(...)) func_0200b0dc)(a0, 0x254b);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_1c, 0x254c);
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200ac1c)(a0, 0, 0, 0x4000, 0);
    v1 = (*(struct Unkov003_020f8eacS ***) &data_020b99f8);
    v2 = ((UnkVirtuals *) v1)->func_v29();
    v3 = 7;
    v4 = 0x100;
    v5 = 0xe0;
    v6 = v2 + 4;
    do {
        if (v3 != v2 && v3 != v6) {
            ((s32(*)(...)) func_0200aca8)(a0, 0, v5, v4, 0x20);
            v4 -= 0x20;
        }
        v5 -= 0x20;
        v3--;
    } while (v3 >= 0);
    ((s32(*)(...)) func_0200abe0)(a0);
    ((s32(*)(...)) func_0200abec)(a0);
    v7 = 0;
    v8 = a0;
    v9 = &a0->mUnk_78;
    do {
        ((s32(*)(...)) func_0200b29c)(v9);
        v8->mUnk_78.mUnk_00 = a0;
        ((s32(*)(...)) func_0200b874)(v9, 0);
        v7++;
        v9++;
        v8 += 0;
    } while (v7 < 3);
    v10 = &a0->mUnk_210;
    ((UnkVirtuals *) v10)->func_v2(3);
    ((s32(*)(...)) func_02008e30)(((u8 *) &data_020aa714), 1, 0, 0xf, 0x1000117);
    v11 = 0;
    v12 = 0x50;
    v13 = 0x10c;
    v14 = 0x60;
    do {
        ((s32(*)(...)) func_02006de4)(&a0->mUnk_210, v11, 0, (v12 << 3) + 0x7000000, 0x1c, 2, 0x10, v14, v13, -1, 2,
                                      0xf, 0x1000115, 0, 0);
        v15 = &a0->mUnk_218->mUnk_00[v11];
        v12 += a0->mUnk_21c->mUnk_0c[v11].mUnk_00;
        v16 = &a0->mUnk_210;
        v13 += v15->mUnk_30 * v15->mUnk_34;
        ((UnkVirtuals *) v16)->func_v7(v11, 0);
        v11++;
        v14 += 0x10;
    } while (v11 < 3);
    a0->mUnk_258 = 0;
    a0->mUnk_259 = 0;
    a0->mUnk_25a = 0;
    ((s32(*)(...)) func_0200a854)(&sp2c);
}

struct Unkov003_020f91ac {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f91acC *mUnk_210;
};

struct Unkov003_020f91acC {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020f91ac(struct Unkov003_020f91ac *a0) {
    s32 v1;
    struct Unkov003_020f91acC **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((UnkVirtuals *) v2)->func_v9(v1);
    }
}

void func_ov003_020f91dc(void) {}

struct Unkov003_020f91e0_2 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f91e0C *mUnk_210;
};

struct Unkov003_020f91e0C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
};

void func_ov003_020f91e0(struct Unkov003_020f91e0_2 *a0) {
    s32 v1;
    struct Unkov003_020f91e0C **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((UnkVirtuals *) v2)->func_v10(v1);
    }
}

struct Unkov003_020f9210 *func_ov003_020f9210(struct Unkov003_020f9210 *a0) {
    a0->mUnk_258 = 0;
    a0->mUnk_259 = 0;
    a0->mUnk_25a = 0;
    return a0;
}

void func_ov003_020f9224(struct Unkov003_020f9224 *a0, s32 a1, s32 a2) {
    a0->mUnk_25a = a0->mUnk_25a | (~a0->mUnk_259 & 0xff & a2);
    a0->mUnk_259 = a0->mUnk_259 | a2;
    a0->mUnk_258 = a1;
}

struct Unkov003_020f9254 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f9254C *mUnk_210;
};

struct Unkov003_020f9254C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov003_020f9254(struct Unkov003_020f9254 *a0) {
    s32 v1;
    struct Unkov003_020f9254C **v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = &a0->mUnk_210;
        ((UnkVirtuals *) v2)->func_v7(v1, 0);
    }
}

s32 func_ov003_020f928c(struct Unkov003_020f8eacT *a0) {
    return 3;
}

struct Unk0200b874 *func_ov003_020f9294(struct Unkov003_020f8eacT *a0, s32 a1) {
    return (struct Unk0200b874 *) &a0->mUnk_78[a1];
}

struct Unk0204b7b4B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_3 mUnk_0c[1];
};

struct Unk020b99f8_3 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_4 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov003_020f92a4 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ struct Unkov003_020f92a4C *mUnk_210;
};

struct Unkov003_020f92a4C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

extern u8 data_ov003_0211c1b0[];

void func_ov003_020f92a4(struct Unkov003_020f92a4 *a0, s32 a1, s32 a2) {
    void *v1;
    struct Unkov003_020f92a4C **v2;
    u8 spc[72];

    v1 = (void *) ((UnkStruct_020422a4 *) (*(struct Unk020b99f8_3 **) &data_020b99f8))->func_020445fc(a2);
    ((s32(*)(...)) OS_SPrintf)(spc, data_ov003_0211c1b0, v1,
                               (s32) func_0200918c((void *) &data_020aa770, (struct Unk02026704Y *) 0x1000001, 1));
    v2 = &a0->mUnk_210;
    ((UnkVirtuals *) v2)->func_v3(a1, 0x70, 0, 1, spc, 1);
}

s32 func_ov003_020f9330(struct Unkov003_020f8eacT *a0) {
    s32 v1;

    v1 = a0->mUnk_25a;
    a0->mUnk_25a = 0;
    return v1;
}

struct Unkov003_020f9344 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct Unk020a1e78_11 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020a1e78_11 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78_11 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44[0x18];
    /* 5c */ s32 mUnk_5c;
};

struct Unk020a1e78_11 {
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

extern struct Unk020a1e78_11 data_020a29a4;
extern u8 data_ov003_0211c1f8[];
extern u8 data_ov003_0211c240[];
extern struct Unk020a1e78_11 data_ov003_0211c270;
extern struct Unk020a1e78_11 data_ov003_0211c29c;

struct Unkov003_020f9344 *func_ov003_020f9344(struct Unkov003_020f9344 *a0) {
    a0->mUnk_00 = data_ov003_0211c1f8;
    a0->mUnk_08 = ((struct Unk020a1e78_11 *) &data_020a29bc);
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = &data_020a29a4;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_00 = data_ov003_0211c240;
    a0->mUnk_08 = &data_ov003_0211c270;
    a0->mUnk_1c = &data_ov003_0211c29c;
    a0->mUnk_28 = ((struct Unk020a1e78_11 *) &data_020a27b4);
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_40 = 0;
    func_020020a4((struct Unk020b7c7c *) a0->mUnk_44);
    a0->mUnk_5c = 0;
    return a0;
}

void UnkStruct_020f9344::func_v0(UnkStruct_ov003_0211aa30 *a1) {
    struct Unk0205f0d0Z *v1;
    s32 v2;

    v1 = (struct Unk0205f0d0Z *) data_020aa2d4;
    v2 = v1->mUnk_08;
    func_02002960((struct Unk02002960Z *) v1, 0, data_ov003_0211c2ac, 0x5c, data_ov003_0211c1b8);
    a1->mUnk_28 = a1->mUnk_28 & ~4;
    if (func_ov003_020d40cc(a1) != 0) {
        func_0201da34((s32) data_020b4da4);
    }
    mUnk_68 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    mUnk_60 = func_02074474();
    mUnk_64 = func_02074484();
    func_02074110();
    func_02074124();
    GX_SetBankForBG(0x10);
    func_ov003_020f99f0(this, a1);
    func_ov003_020f9aec(this, a1);
    func_ov003_020f9fd4(this, a1);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v2, data_ov003_0211c2ac, 0x70, data_ov003_0211c1b8);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 3, 0x1d, 2);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x700;
    UnkStruct_020a29a4::mUnk_04 = -0x80000001;
    mUnk_06 = 0;
    UnkStruct_0211c1f8::mUnk_04 = 0;
}

void UnkStruct_020f9344::func_v4(struct Unkov003_020f953cY *a1) {
    u8 b32[32];
    struct Unk02009e6c b4;

    a1->mUnk_28 = a1->mUnk_28 | 4;
    func_0200e588((struct Unk0200e724Z *) &mUnk_28);
    UnkStruct_02012764::func_02012868();
    func_02074110();
    func_02074124();
    GX_SetBankForBG(mUnk_60);
    func_02073708(mUnk_64);
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (mUnk_68 << 8);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    func_02009e34((struct Unk02009e34 *) b32);
    func_02009e64((struct Unk02009e34 *) b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 6;
    b4.mUnk_0c = 0;
    b4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b32, &b4);
    *(volatile s32 *) 0x4000014 = 0;
    func_020091b0(&data_020aa770, 0x1000000);
    func_020091b0(&data_020aa770, 0x100010c);
    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a1) != 0) {
        func_0201c65c(data_020b4da4, 1, 2, 1);
    }
    func_02009e60(b32);
}

struct Unkov003_020d52bc_13 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_12 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_11 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_13 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_12 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov002_0210b5bc_22 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_23 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_23 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_23 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_28 {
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

struct Unk02057ec8C_23 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_23 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_28 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_23 mUnk_148;
};

struct Unk02057ec8F_23 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_23 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_23 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_28 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_23 mUnk_148;
};

struct Unkov003_020e3874F_22 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_22 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_23 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_23 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_23 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_28 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_23 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_28 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_26 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_23 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_23 {
    /* 000 */ struct Unkov002_020ec5d8_23 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_22 *mUnk_108;
    /* 10c */ struct Unk020b617c_22 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_22 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_23 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_23 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_22 *mUnk_08;
    /* 0c */ struct Unk020b617c_22 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_24 mUnk_58[1];
};

struct Unk02013d90_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_28 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_28 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_28 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_29 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_29 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_29 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_29 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_29 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_28 mUnk_1f8;
};

struct Unk020b617c_22 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_24 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_23 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_27 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_26 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_29 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_23 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_23 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_22 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_23 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_23 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_22 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_23 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_23 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_22 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_020f967c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x68];
    /* 70 */ s32 mUnk_70;
};

struct Unk020b61b0_19 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

struct Unkov003_020f967cZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[5];
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unkov003_020f967cY {
    /* 000 */ struct Unkov003_020f967cZ *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[32];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[1];
    /* 0b0 */ u8 mUnk_b0[0x8c];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov003_020f967cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020220dc(...);
s32 func_02012d00(...);

// non-matching: size: 116 bytes larger (0x388 vs 0x314); 65 words differ (first +0xc)
void func_ov003_020f967c(struct Unkov003_020f967c *a0, struct Unkov003_020d2a30_11 *a1, s32 a2) {
    s32 v2;
    s32 v3;
    struct Unkov003_020f967cY *v4;
    s32 v8;
    s32 v10;
    struct Unkov003_020f967cX sp8;
    struct Unkov003_020f967cX sp0;
    struct Unk020b61b0_19 *gp;

    switch (a0->mUnk_04) {
        gp = (struct Unk020b61b0_19 *) &data_020b61b0;
        case 0:
            ((s32(*)(...)) func_020224f0)(gp, 0, 2, 0);
            a0->mUnk_70 = 0x60;
            a0->mUnk_06 = 0;
            a0->mUnk_04 = 1;
            a0->mUnk_06 = 0;
            v2 = a0->mUnk_70;
            if (v2 != 0) {
                v3 = v2 - 6;
                a0->mUnk_70 = v3;
                if (v3 < 0) {
                    a0->mUnk_70 = 0;
                }
            } else {
                a0->mUnk_06 = a0->mUnk_06 + 1;
                if (a0->mUnk_06 >= 0x28) {
                    v4 = ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2);
                    ((UnkVirtuals *) v4)->func_v6();
                    sp8.mUnk_00 = 0x30000;
                    sp8.mUnk_04 = 0x90000;
                    ((s32(*)(...)) func_020139a0)(
                        ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2)->mUnk_b0, &sp8, 0xf);
                    a0->mUnk_06 = 0;
                    a0->mUnk_04 = 2;
                    a0->mUnk_06 = 0;
                }
            }
            break;
        case 1:
            v2 = a0->mUnk_70;
            if (v2 != 0) {
                v3 = v2 - 6;
                a0->mUnk_70 = v3;
                if (v3 < 0) {
                    a0->mUnk_70 = 0;
                }
            } else {
                a0->mUnk_06 = a0->mUnk_06 + 1;
                if (a0->mUnk_06 >= 0x28) {
                    v4 = ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2);
                    ((UnkVirtuals *) v4)->func_v6();
                    sp8.mUnk_00 = 0x30000;
                    sp8.mUnk_04 = 0x90000;
                    ((s32(*)(...)) func_020139a0)(
                        ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2)->mUnk_b0, &sp8, 0xf);
                    a0->mUnk_06 = 0;
                    a0->mUnk_04 = 2;
                    a0->mUnk_06 = 0;
                }
            }
            break;
        case 2:
            if (((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2)->mUnk_a8 >= 0x2c000) {
                func_020220dc(((struct Unk020b617c_22 *) &data_020b617c), 0x21a, 0x40);
                ((UnkVirtuals *) (((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 0)))->func_v6();
                sp0.mUnk_00 = 0xa8000;
                sp0.mUnk_04 = 0x88000;
                ((s32(*)(...)) func_020139a0)(
                    ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 0)->mUnk_b0, &sp0, 3);
                a0->mUnk_04 = 3;
                a0->mUnk_06 = 0;
            }
            break;
        case 3:
            if (((UnkVirtuals *) (((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 0)))
                    ->func_v13() == 0) {
                ((UnkVirtuals *) (((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 1)))->func_v6();
                ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 1)->mUnk_13c = 0x1f;
                a0->mUnk_06 = 0;
                a0->mUnk_04 = 5;
                a0->mUnk_06 = 0;
            }
            break;
        case 5:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            v8 = a0->mUnk_06;
            v10 = 0x1f - ((v8 << 5) - v8) / 8;
            if (v10 <= 0) {
                v10 = 0;
                ((UnkVirtuals *) (((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 1)))->func_v7();
                a0->mUnk_04 = 6;
                a0->mUnk_06 = v10;
            }
            ((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 1)->mUnk_13c = v10;
            break;
        case 6:
            if ((((struct Unkov003_020f967cY * (*) (...)) func_02012dd0)(a0->mUnk_08, 2)->mUnk_24 == 0) == 1) {
                a0->mUnk_04 = 7;
                a0->mUnk_06 = 0;
            }
            break;
        case 7:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 > 9) {
                ((s32(*)(...)) func_02022538)(gp, 0, 8, 2);
                a0->mUnk_04 = 8;
                a0->mUnk_06 = 0;
            }
            break;
        case 8:
            if (((s32(*)(...)) func_02022664)(gp, 0) == 0) {
                ((s32(*)(...)) func_ov003_020d3d80)(a1, 1);
            }
            break;
    }
    func_02012d00(a0->mUnk_08, a2);
}

void UnkStruct_020f9344::func_v3() {
    if (mUnk_70 != 0) {
        func_0200ce9c((struct Unk0200ce64 *) ((s32) &data_020ab4a0),
                      (struct Unk0200cef8 *) (UnkStruct_020a29a4 *) this);
    }
    UnkStruct_02012764::func_v3();
}

s32 UnkStruct_020f9344::func_v2() {
    s32 v1;
    s32 v2;

    v1 = mUnk_6c - 0xc;
    mUnk_6c = v1;
    v2 = v1 & 0x1ff;
    *(volatile s32 *) 0x4000014 = v2;
    return v2;
}

void func_ov003_020f99f0(UnkStruct_020f9344 *a0, UnkStruct_ov003_0211aa30 *a1) {
    u8 sp40[28];
    u8 sp24[28];
    u8 sp8[28];
    s32 sp4;

    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0xc;
    func_0200a82c(&sp4);
    sp4 = 1;
    ((Unk0200a910 *) &sp4)->func_0200a8b8((void *) sp8, 0x255b, 0);
    ((Unk0200a910 *) &sp4)->func_0200a8b8((void *) sp40, 0x255c, 0);
    ((Unk0200a910 *) &sp4)->func_0200a8b8((void *) sp24, 0x255d, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &sp4)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &sp4)->func_0200aa00(0, 0, 0);
    ((Unk0200a910 *) &sp4)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &sp4)->func_0200a8e0();
    ((Unk0200a910 *) &sp4)->func_0200a900();
    ((Unk0200a910 *) &sp4)->func_0200a8f0();
    func_0200a854(&sp4);
}
