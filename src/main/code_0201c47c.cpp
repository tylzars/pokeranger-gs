#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201e2f0.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "code_020744a4.h"
#include "main/code_02006cf8.h"
#include "main/code_02022000.h"
#include "registers.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c000.h"
#include "main/code_02062d28.h"

u8 data_020a2e70[8] = "Init";
u8 data_020a2e84[16] = "InitGraphics";

void func_0201c47c(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_78 = v1;
    if (a1 > 0) {
        do {
            func_0201bfb8(a0, 2, 1, 0);
            func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            v1++;
        } while (v1 < a1);
    }
    for (v2 = 0; v2 < a2; v2++) {
        func_0201bfb8(a0, 2, 1, 1);
    }
    a0->mUnk_78 = 1;
}

s32 func_0201c510(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_04;
}

s32 func_0201c518(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_08;
}

UnkStruct_0201c520::UnkStruct_0201c520() {}

UnkStruct_0201c520::~UnkStruct_0201c520() {}

extern u8 data_020a2e70[];
extern u8 data_020a2ed8[];

struct Unk0201c65cC {
    u32 mUnk_00_00 : 14;
    u32 mUnk_00_14 : 2;
    u32 mUnk_00_16 : 14;
    u32 mUnk_00_30 : 2;
    u32 mUnk_04;
};

static inline s32 func_0201c65c_area(struct Unk0200696cB *p) {
    return p->mUnk_30 * p->mUnk_34;
}

void func_0201c65c(void *b0, s32 a1, s32 a2, s32 a3) {
    UnkStruct_020b4da4 *a0 = (UnkStruct_020b4da4 *) b0;
    COBJText *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 i;
    s32 j;

    v2 = data_020aa2d4->mUnk_08;
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xe, (s32) 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xf, (s32) 0x1000116);
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(v2, data_020a2ed8, 0x5a, data_020a2e70);
    v1 = &a0->mUnk_50;
    v1->func_v2(3);
    func_02006de4(&a0->mUnk_50, 0, 0, -0xf8fffd00, 0x1e, 4, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 1, 0, -0xf8fffd00, 0x1e, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 2, 0, -0xf8fffd00, 0xf, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    v4 = 0;
    a0->mUnk_3d8 = a2;
    v5 = 0;
    for (i = 0; i < 3; i++) {
        if (v4 < a0->mUnk_50.mUnk_0c[i].mUnk_0c) {
            v4 = a0->mUnk_50.mUnk_0c[i].mUnk_0c;
        }
        if (v5 < func_0201c65c_area(&a0->mUnk_50.mUnk_08[i])) {
            v5 = func_0201c65c_area(&a0->mUnk_50.mUnk_08[i]);
        }
        for (j = 0; j < a0->mUnk_50.mUnk_0c[i].mUnk_0c; j++) {
            a0->mUnk_98[i].mUnk_24[j] = ((struct Unk0201c65cC *) a0->mUnk_50.mUnk_0c[i].mUnk_00)[j].mUnk_00_14;
            a0->mUnk_98[i].mUnk_4c[j] = ((struct Unk0201c65cC *) a0->mUnk_50.mUnk_0c[i].mUnk_00)[j].mUnk_00_30;
        }
        func_02007b08(&a0->mUnk_98[i], (struct Unk02007b08B *) &a0->mUnk_50.mUnk_08[i], a0->mUnk_50.mUnk_0c[i].mUnk_0c,
                      a0->mUnk_50.mUnk_0c[i].mUnk_18);
    }
    v1 = &a0->mUnk_00;
    v1->func_v2(1);
    func_02006de4(a0, 0, 0, (v4 << 3) + 0x7000300, 9, 2, 8, 0xc0, v5 + 0x300, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_3d4 = 0;
    func_0201d7e4((s32) a0);
    func_0201e4ec((s32) a0->mUnk_8bc);
    if (a1 < 0) {
        return;
    }
    func_0201c9b0(a0, (s32) a1, (s32) a3);
}

extern u8 data_020a2e84[];

void func_0201c9b0(UnkStruct_020b4da4 *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));

    a0->mUnk_434 = a1;
    v1 = data_020aa2d4->mUnk_08;
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(0, &data_020a2ed8, 0xa2, data_020a2e84);
    a0->mUnk_3dc.mUnk_00 = a0->mUnk_434;
    a0->mUnk_3dc.func_0200a8b8(&a0->mUnk_3dc.mUnk_04, 0x1902, 0);
    a0->mUnk_3dc.func_0200a8b8(&a0->mUnk_3dc.mUnk_20, 0x1904, 0);
    a0->mUnk_3dc.func_0200a8b8((u8 *) &a0->mUnk_3dc.mUnk_3c, 0x1903, 0);
    DC_StoreAll();
    a0->mUnk_3dc.func_0200a910(0, 0, 0);
    a0->mUnk_3dc.func_0200a988(0, 0, 0);
    a0->mUnk_3dc.func_0200aa00(0, 0x1a0, 0x20);
    a0->mUnk_3dc.func_0200a8e0();
    a0->mUnk_3dc.func_0200a8f0();
    a0->mUnk_3dc.func_0200a900();
    ((CBinaryFileLoadManage *) data_020aa2d4)->func_02002960(v1, &data_020a2ed8, 0xb3, data_020a2e84);
    if (a2 != 0) {
        switch (a0->mUnk_434) {
            case 0:
                reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
                reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    } else {
        switch (a0->mUnk_434) {
            case 0:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    }
}

void UnkStruct_020b4da4::func_0201ccb8(s32 a1, s32 a2) {
    mUnk_3c4 = 1;
    mUnk_48 = a1;
    mUnk_4c = a2;
}

struct Unk0201ccccZ {
    /* 00 */ s32 mUnk_00[2][3];
};

void func_0201cccc(void *b0, struct Unk02026704Y *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    UnkStruct_020b4da4 *a0 = (UnkStruct_020b4da4 *) b0;
    COBJText *v1;
    s32 v3;
    s32 v5;
    s32 v6;

    a0->mUnk_3d0 = 0;
    a0->mUnk_3cc = 0;
    a0->mUnk_3d4 = 1;
    a0->mUnk_3b0 = a3;
    a0->mUnk_3b4 = a4;
    a0->mUnk_3b8 = a5;
    a0->mUnk_3bc = a6;
    a0->mUnk_3c0 = a7;
    a0->mUnk_3c8 = a8;
    a0->mUnk_8a8 = 0;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 0;
    a0->mUnk_8b4 = 0;
    a0->mUnk_8b8 = 0;
    if (a0->mUnk_3c0 == 1) {
        UnkStruct_020b617c &p = data_020b617c;
        switch (a0->mUnk_3d8) {
            case 0:
                p.func_0202208c(1);
                break;
            case 1:
                p.func_0202208c(0xe6);
                break;
            case 2:
                p.func_0202208c(1);
                break;
        }
    }
    v3 = (s32) func_0200918c(&data_020aa770, a1, a2);
    struct Unk0201ccccZ spc = {4, 4, 4, 156, 172, 156};
    ((COBJText *) &a0->mUnk_50)->func_02007228(a0->mUnk_3b0, 8, spc.mUnk_00[a0->mUnk_3b4][a0->mUnk_3b0]);
    if (a0->mUnk_3c4 == 1) {
        v1 = &a0->mUnk_00;
        v1->func_v7(0, 0);
        ((COBJText *) &a0->mUnk_00)->func_02007228(0, 8, 0x8a);
        v5 = (s32) func_0200918c(&data_020aa770, (struct Unk02026704Y *) a0->mUnk_48, a0->mUnk_4c);
        v1->func_v3(0, 0x24, 0, 1, (const void *) v5, 1);
    } else {
        ((COBJText *) &a0->mUnk_00)->func_02007228(0, 8, 0xc0);
    }
    func_02007ba8(&a0->mUnk_98[a0->mUnk_3b0], 2, 0, 1, (void *) v3);
    v6 = a0->mUnk_3b0;
    if (v6 == 2) {
        ((COBJText *) &a0->mUnk_50)->func_0200724c(v6, 1);
    }
    func_0201dad8((s32) a0);
    a0->mUnk_3c4 = 0;
}

s32 func_0201ceac(struct Unk0201ceacY *a0) {
    return func_02008b64((Unk02007b08 *) &a0->mUnk_98[a0->mUnk_3b0]);
}

struct Unk0200b8f8_4 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201dcc0 {
    /* 00 */ u8 pad_00[0x88];
};

struct Unk0200724c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk0200724cB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02006d08 {
    /* 0000 */ struct Unk020a20ec *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x38];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ struct Unk0200724c mUnk_50;
    /* 0064 */ u8 pad_64[0x34];
    /* 0098 */ Unk02007b08 mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ u8 pad_3dc[0x58];
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ u8 pad_438[0x78];
    /* 04b0 */ u8 mUnk_4b0[0x88];
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct Unk0201dcc0 mUnk_540;
    /* 05c8 */ u8 pad_5c8[0x1b8];
    /* 0780 */ struct Unk0200b874 mUnk_780;
    /* 0808 */ struct Unk0200b874 mUnk_808;
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ Unk0201e4f0 mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

struct Unkov002_0210b5bc_12 {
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

struct Unk02013730_16 {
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

struct Unk020114d4_16 {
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

struct Unk02058a20G_12 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk02052a1c_17 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_17 {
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
    /* 088 */ struct Unk02052a1c_17 mUnk_88;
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
    /* 194 */ Unkov003_0211e4dc *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ Unkov003_0211e4dc mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

struct Unk020b617c_12 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_16 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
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
    /* 0870 */ struct Unk020b617c_12 **mUnk_870;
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
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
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
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ Unkov003_020e3874B mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_12 mUnk_2230;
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

void func_0201cec8(struct Unk02006d08 *a0) {
    s32 v1;
    UnkStruct_020b617c *v2;

    a0->mUnk_3d4 = 0;
    func_02007c28((struct Unk02007b08 *) &a0->mUnk_98[a0->mUnk_3b0]);
    func_0201de40((struct Unk02006d08_2 *) a0, 0, 5, 0x20, 5, 0, 0);
    func_0201de40((struct Unk02006d08_2 *) a0, 0, 5, 0x20, 7, 0, 0x11);
    if (a0->mUnk_3c0 != 1) {
        return;
    }
    v1 = a0->mUnk_3d8;
    v2 = &data_020b617c;
    switch (v1) {
        case 0:
            v2->func_0202208c(3);
            break;
        case 1:
            v2->func_0202208c(0xe7);
            break;
        case 2:
            v2->func_0202208c(3);
            break;
    }
}
