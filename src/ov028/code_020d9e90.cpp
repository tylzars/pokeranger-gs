#include "ov028/code_020d9e90.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d8888.h"
#include "ov028/code_020dab74.h"
#include "code_02074110.h"
#include "code_02073958.h"
#include "code_02073708.h"
#include "ov028/code_020d2854.h"
#include "main/code_0201c47c.h"
#include "code_020744a4.h"
#include "main/code_020218b4.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov028/code_020d9310.h"

struct Unkov003_0211e4dc_17 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov028_020d2c7c_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d2924_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_6 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_17 mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov028_020d9e90 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020b61b0_23 {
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

s32 func_ov028_020d2924(...);

const s32 data_ov028_020dc938[2] = {0x257f, 0x257d};
const s32 data_ov028_020dc940[2] = {0x2576, 0x257b};
const s32 data_ov028_020dc948[10] = {0x10001d9, 0x10001db, 0x10001dd, 0x10001df, 0x10001e1, 0x10001e3, 0x258b, 0x258d, 0x258f, 0x2591};

// non-matching: frame, regs, order: 144 words differ (first +0x0)
void func_ov028_020d9e90(struct Unkov028_020d9e90 *a0, struct Unkov028_020d2924_3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    ((s32(*)(...)) func_0200e978)(&a1->mUnk_17c);
    ((s32(*)(...)) func_ov028_020d59fc)(a1->mUnk_1b4);
    ((s32(*)(...)) func_ov028_020d42a8)(a1->mUnk_1d8);
    ((s32(*)(...)) func_ov028_020da7e0)(a1->mUnk_178);
    a1->mUnk_16c = a1->mUnk_16c & ~3 & ~4;
    ((s32(*)(...)) func_02074180)();
    ((s32(*)(...)) GX_SetBankForTex)(1);
    ((s32(*)(...)) func_02074124)();
    ((s32(*)(...)) func_02073708)(2);
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    ((s32(*)(...)) func_ov028_020d2854)(a1, 0x100010e);
    ((s32(*)(...)) func_ov028_020d2854)(a1, 0x10000e8);
    ((s32(*)(...)) func_0201c65c)(((u8 *) &data_020b4da4), 3, 0, 1);
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 9, 0x2f, 0x1d, 2);
    v1 = 0;
    *(vu16 *) 0x5000000 = *(vu16 *) 0x5000400 = v1;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    if (a1->mUnk_66c == 1) {
        v1 = 1;
    } else if (a1->mUnk_670 == 1) {
        v1 = 1;
    } else if (a1->mUnk_660 == 5) {
        func_ov028_020d2924(a1, 1, 1, v1);
        if (a1->mUnk_664 != 0) {
            v1 = 1;
        } else {
            a1->mUnk_660 = 1;
            v2 = 0xe;
        }
    } else {
        func_ov028_020d2924(a1, v1, 1, v1);
        if (a1->mUnk_664 != 0) {
            v1 = 1;
        } else {
            func_ov028_020d2924(a1, 0, 0, 0);
            if (a1->mUnk_664 != 0) {
                if (a1->mUnk_670 == 1) {
                    v1 = 1;
                } else {
                    func_ov028_020d2924(a1, 0, 1, 0);
                    if (a1->mUnk_664 != 0) {
                        v1 = 1;
                    } else {
                        a1->mUnk_660 = v1;
                        v2 = 0x10;
                    }
                }
            } else {
                a1->mUnk_660 = 4;
                v2 = 0xf;
            }
        }
    }
    if (v1 == 1) {
        if (a1->mUnk_66c == 1) {
            v3 = 0x100010e;
            v2 = 0x39;
        } else {
            v3 = 0x10000e8;
            v2 = 0xd;
        }
        v4 = 2;
    } else {
        v3 = 0x10000e8;
        v4 = 3;
    }
    a0->mUnk_08 = v4;
    ((s32(*)(...)) func_0201cccc)(((u8 *) &data_020b4da4), v3, v2, 0, 1, 0, 1, 1, 0);
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_23 *) &data_020b61b0), 0, 8, 0);
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_23 *) &data_020b61b0), 1, 8, 0);
    a0->mUnk_04 = 0;
}

struct Unkov028_020da130 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020da130B {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
};

s32 func_ov028_020d28c0(...);

void func_ov028_020da130(struct Unkov028_020da130 *a0, struct Unkov028_020da130B *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_23 *) &data_020b61b0), 0) == 0) {
                a0->mUnk_04 = a0->mUnk_08;
            }
            break;
        case 3:
            v2 = (a1->mUnk_1c8 & 8) != 0;
            if (v2 == 0 && func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4)) == 0 &&
                func_ov028_020d28c0(a1, 9) == 1) {
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_23 *) &data_020b61b0), 0, 8, 1);
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_23 *) &data_020b61b0), 1, 8, 1);
                a0->mUnk_04 = 4;
            }
            break;
        case 4:
            if (func_02022664((struct Unk02022610 *) ((struct Unk020b61b0_23 *) &data_020b61b0), 0) == 0) {
                func_ov028_020d5ac4(a1->mUnk_168);
                a1->mUnk_1c4 = 2;
            }
            break;
    }
    func_0201d5b4(((u8 *) &data_020b4da4));
}

void UnkStruct_020d9e80::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020da254(this, a1);
}

void UnkStruct_020d9e80::func_v3() {
    func_0201dd18((struct Unk0201d6b4 *) &data_020b4da4);
}

void UnkStruct_020d9e80::func_v4() {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}

void func_ov028_020da254(UnkStruct_020d9e80 *a0, struct Unkov028_020d8fd8Z *a1) {
    func_0200e978(&a1->mUnk_17c);
    func_ov028_020d59fc(&a1->mUnk_1b4);
    func_ov028_020d42a8(a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_0201da34((s32) &data_020b4da4);
}

UnkStruct_ov028_020d9e80::~UnkStruct_ov028_020d9e80() {}

void func_ov028_020da290(void) {}

void func_ov028_020da294(void) {}

struct Unkov003_020f7a00_5 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk02052a1c_46 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_46 {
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
    /* 088 */ struct Unk02052a1c_46 mUnk_88;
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

struct Unk0204f340_5 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk0204f1f8_5 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_5 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02010448_5 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ u8 mUnk_1d8[0xe];
    /* 01e6 */ u8 mUnk_1e6;
    /* 01e7 */ u8 pad_1e7[0x5];
    /* 01ec */ u16 mUnk_1ec;
    /* 01ee */ u8 pad_1ee[0x6];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x48];
    /* 0240 */ u16 mUnk_240;
    /* 0242 */ u16 mUnk_242;
    /* 0244 */ s32 mUnk_244;
    /* 0248 */ s32 mUnk_248;
    /* 024c */ u8 mUnk_24c;
    /* 024d */ u8 pad_24d[0xf];
    /* 025c */ u8 mUnk_25c;
    /* 025d */ u8 pad_25d[0x2f];
    /* 028c */ struct Unkov003_020f7a00_5 mUnk_28c;
    /* 0294 */ u8 pad_294[0x34c];
    /* 05e0 */ struct Unk020a1e78 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a1e78 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_46 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x1c28];
    /* 2c3c */ struct Unk020a1e78 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a1e78 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_5 mUnk_36a0;
    /* 3a78 */ struct Unk020a1e78 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a1e78 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a1e78 *mUnk_3e20;
};

struct Unk02010448_5 *func_ov028_020da298(struct Unk02010448_5 *a0) {
    func_02010448((void **) a0);
    return a0;
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov028_020dd108[];
extern u8 data_ov028_020dd120[];
extern u8 data_ov028_020dd570[];
extern u8 data_ov028_020dd5ac[];
extern u8 data_ov028_020dd5e4[];

UnkStruct_020da2ac::UnkStruct_020da2ac() : mUnk_00(0), mUnk_8e0(0) {}

UnkStruct_020da2ac::~UnkStruct_020da2ac() {}

s32 func_ov028_020da8f4(...);
s32 func_ov028_020dae4c(...);
s32 func_ov028_020da564(...);

s32 func_ov028_020da4c4(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = (*a0 & 2) != 0;
    if (v1 != 0) {
        return v1;
    }
    *a0 = *a0 | 2;
    ((s32(*)(...)) MI_CpuFill8)(a0 + 1786, 0, 0x10);
    func_ov028_020da8f4(a0 + 1);
    func_ov028_020dae4c(a0 + 572);
    func_ov028_020db270((struct Unkov028_020db270 *) (a0 + 1650));
    ((s32(*)(...)) MI_CpuFill8)(a0 + 1790, 0, 0x10);
    v2 = (*a0 & 8) != 0;
    if (v2 == 1) {
        func_02022f5c((UnkStruct_020287f4 *) ((u8 *) &data_020b6468));
    }
    return func_ov028_020da564(a0);
}

struct Unkov028_020da564Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[567];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ s32 pad_8e4[1079];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ s32 pad_19c4[1];
    /* 19c8 */ u8 mUnk_19c8[0x4];
};

extern const s32 data_ov028_020dc938[];
extern const s32 data_ov028_020dc940[];
extern const s32 data_ov028_020dc948[];
s32 func_ov028_020db290(...);
s32 func_ov028_020d57d8(...);
s32 func_ov028_020d5954(...);

// non-matching: regs, sched: 5 words differ (first +0x64)
s32 func_ov028_020da564(struct Unkov028_020da564Z *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = 0;
    a0->mUnk_00 = a0->mUnk_00 | 5;
    v3 = (*(s32 *) &data_ov028_020dd700);
    do {
        ((s32(*)(...)) func_0200e724)(v3 + 0x17c, data_ov028_020dc940[v2], -1, 5, 0, 0, 0, 0, 0, 0);
        v2++;
    } while (v2 < 2);
    func_ov028_020db290(a0->mUnk_19c8);
    for (v4 = 0; v4 < 2; v4++) {
        func_ov028_020d57d8(v3 + 0x1b4, data_ov028_020dc938[v4]);
    }
    a0->mUnk_8e0 = func_ov028_020d5954(v3 + 0x1b4, 0x257f);
    a0->mUnk_19c0 = func_ov028_020d5954(v3 + 0x1b4, 0x257d);
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 == 1) {
        ((s32(*)(...)) func_02025e2c)(((u8 *) &data_020b6468), 5,
                                      ((s32(*)(...)) func_02023648)(((u8 *) &data_020b6468), 5), 0);
        ((s32(*)(...)) func_020266bc)(((u8 *) &data_020b6468), 5, -1);
        ((s32(*)(...)) func_020266dc)(((u8 *) &data_020b6468), 0xeb, 0);
        ((s32(*)(...)) func_02026408)(((u8 *) &data_020b6468), 5, 0, -1);
        ((s32(*)(...)) func_02026428)(((u8 *) &data_020b6468), 5, 0, -1);
        return ((s32(*)(...)) func_02026448)(((u8 *) &data_020b6468), 5, 0, -1);
    }
    for (v6 = 0; v6 < 0xa; v6++) {
        v7 = func_ov028_020d57d8(v3 + 0x1b4, data_ov028_020dc948[v6]);
    }
    return v7;
}

struct Unkov028_020da8ac_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov028_020da71c_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da71cD *mUnk_04;
    /* 0008 */ u8 pad_08[0x8dc];
    /* 08e4 */ s32 mUnk_8e4;
    /* 08e8 */ u8 pad_8e8[0x8];
    /* 08f0 */ struct Unkov028_020da71cE *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x12f4];
    /* 1be8 */ struct Unkov028_020da8ac_2 mUnk_1be8;
    /* 1bf8 */ struct Unkov028_020da8ac_2 mUnk_1bf8;
    /* 1c08 */ s32 mUnk_1c08;
};

struct Unk020b6468_8 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov028_020da71cD {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov028_020da71cE {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_ov028_020da71c(struct Unkov028_020da71c_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov028_020da71cD **v2;
    struct Unkov028_020da71cE **v3;
    s32 v4;

    v1 = (a0->mUnk_00 & 1) != 0;
    if (v1 == 0) {
        return v1;
    }
    a0->mUnk_8e4 = func_ov028_020da8ac((struct Unkov028_020da71c *) a0, (struct Unkov028_020da8ac *) &a0->mUnk_1be8);
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v4(a1);
    v3 = &a0->mUnk_8f0;
    ((UnkVirtuals *) v3)->func_v4(a1);
    a0->mUnk_1c08 = func_ov028_020da8ac((struct Unkov028_020da71c *) a0, (struct Unkov028_020da8ac *) &a0->mUnk_1bf8);
    v4 = (a0->mUnk_00 & 8) != 0;
    if (v4 != 1) {
        return v4;
    }
    func_02026428((UnkStruct_020287f4 *) ((struct Unk020b6468_8 *) &data_020b6468), 5, (u16) a0->mUnk_1c08, -1);
    return ((s32(*)(...)) func_020232c8)(((struct Unk020b6468_8 *) &data_020b6468), a1);
}

void func_ov028_020da7e0(s32 *a0) {
    func_ov028_020da964((struct Unkov028_020da964 *) (a0 + 1));
    func_ov028_020daed0((struct Unkov028_020daed0 *) (a0 + 572));
    func_ov028_020db288(a0 + 1650);
    func_02023108((UnkStruct_020287f4 *) (&data_020b6468));
    *a0 = 0;
}

struct Unkov028_020da81c_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da81cE *mUnk_04;
    /* 0008 */ u8 pad_08[0x8e8];
    /* 08f0 */ struct Unkov028_020da81cF *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x10d4];
    /* 19c8 */ struct Unkov028_020da81cG *mUnk_19c8;
};

struct Unkov028_020da81cE {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020da81cF {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020da81cG {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov028_020da81c(struct Unkov028_020da81c_2 *a0) {
    s32 v1;
    struct Unkov028_020da81cE **v2;
    struct Unkov028_020da81cF **v3;
    struct Unkov028_020da81cG **v4;
    s32 v5;

    v1 = a0->mUnk_00;
    if ((v1 & 1) == 0) {
        return v1;
    }
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v5();
    v3 = &a0->mUnk_8f0;
    ((UnkVirtuals *) v3)->func_v5();
    v4 = &a0->mUnk_19c8;
    ((UnkVirtuals *) v4)->func_v3();
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 != 1) {
        return v5;
    }
    return ((s32(*)(...)) func_0202359c)(&data_020b6468);
}

void func_ov028_020da88c(s32 a0, struct Unkov028_020da88c *a1, s32 a2, s32 a3, s32 a4) {
    if (a4 != 0) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = a4;
        a1->mUnk_08 = a2;
    } else {
        a1->mUnk_04 = 0;
    }
    a1->mUnk_0c = a3;
}

s32 func_ov028_020da8ac(struct Unkov028_020da71c *a0, struct Unkov028_020da8ac *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 < a1->mUnk_04) {
        v2 = v1 + 1;
        a1->mUnk_00 = v2;
        v3 = a1->mUnk_08;
        return v3 + v2 * (a1->mUnk_0c - v3) / a1->mUnk_04;
    }
    a1->mUnk_04 = 0;
    return a1->mUnk_0c;
}

struct Unkov028_020da8f4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c8];
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020da8f4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov028_020da8f4(struct Unkov028_020da8f4Z *a0) {
    u32 v1;

    a0->mUnk_8e0 = 0;
    a0->mUnk_8e4 = 0;
    a0->mUnk_8e8 = 0;
    a0->mUnk_0c = (*(s32 *) &data_ov028_020dd700) + 4;
    v1 = (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_04 *
             (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_00 +
         (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_08;
    (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_00 = v1;
    a0->mUnk_14 = (u16) (v1 >> 0x10);
    ((s32(*)(...)) func_02079c2c)(0, a0->mUnk_18, 0x8c4);
    a0->mUnk_04 = 0x10001;
}

void func_ov028_020da964(struct Unkov028_020da964 *a0) {
    a0->mUnk_8dc = 0;
}

// non-matching: size, frame: 80 bytes larger (0x254 vs 0x204); 85 words differ (first +0x0)
void func_ov028_020da970(s32 a0) {
    s32 v1;
    s64 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    s32 v22;
    s32 v23;

    v1 = *(s32 *) ((u8 *) a0 + 0x8e0);
    v2 = (u64) v1 * 0x88;
    *(s32 *) ((u8 *) a0 + 0x14) =
        (u16) (*(s32 *) ((u8 *) a0 + 0x14) -
               ((u32) ((s32) v2 + 0x800) >> 0xc |
                (s32) ((((s64) ((v1 >> 0x1f) * 0x88 + (s32) (v2 >> 32)) << 32 | (u32) (s32) v2) + 0x800) >> 32)
                    << 0x14) -
               0x88);
    v3 = *(s32 *) ((u8 *) a0 + 0x8e0);
    v4 = (u64) v3 * 0x5b;
    *(s32 *) ((u8 *) a0 + 0x10) =
        (u16) (*(s32 *) ((u8 *) a0 + 0x10) -
               ((u32) ((s32) v4 + 0x800) >> 0xc |
                (s32) ((((s64) ((v3 >> 0x1f) * 0x5b + (s32) (v4 >> 32)) << 32 | (u32) (s32) v4) + 0x800) >> 32)
                    << 0x14) +
               0x5b);
    *(s32 *) ((u8 *) a0 + 0x8e8) -= *(s32 *) ((u8 *) a0 + 0x8e0);
    v5 = a0;
    v6 = *(s16 *) ((u8 *) data_0209cb44 + (((u16) (*(s32 *) ((u8 *) a0 + 0x14) - 0x2000) >> 4 << 1) + 1 << 1)) >> 2;
    if (v6 < 0) {
        *(s32 *) ((u8 *) a0 + 0x8e8) += v6;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    *(s32 *) ((u8 *) a0 + 0x8e4) -= 0x400;
    do {
        v10 = v8 / 0x168;
        v11 = *(s16 *) ((u8 *) data_0209cb44 + ((u16) (*(s32 *) ((u8 *) a0 + 0x14) + v10) >> 4 << 2));
        v12 = v9 / 0x10;
        v13 = (s64) v11 * v12;
        v14 = ((u32) ((s32) v13 + 0x800) >> 0xc | (s32) ((v13 + 0x800) >> 32) << 0x14) >> 0xc;
        if (v14 < 0) {
            v14 = 0;
        }
        v15 = 0;
        v16 = (u16) (*(s32 *) ((u8 *) a0 + 0x10) + v10);
        do {
            v17 = *(s16 *) ((u8 *) data_0209cb44 + ((u16) v16 >> 4 << 2));
            v16 += 0x16c1;
            v18 = v5 + (v15 << 2);
            v19 = v17 >> 0x1f;
            v20 = (u64) v17 * 0x3000;
            v15++;
            *(s32 *) ((u8 *) v18 + 0x18) =
                v14 +
                (((u32) ((s32) v20 + 0x800) >> 0xc |
                  (s32) ((((s64) (v19 * 0x3000 + (s32) (v20 >> 32)) << 32 | (u32) (s32) v20) + 0x800) >> 32) << 0x14) >>
                 0xc);
        } while (v15 <= 0x20);
        v8 += 0x100000;
        v21 = v7 + 1;
        v7 = v21;
        v9 += 0x1c000;
        v5 += 0x84;
    } while (v21 <= 0x10);
    v22 = *(s32 *) ((u8 *) a0 + 0x8e4);
    *(s32 *) ((u8 *) a0 + 0x8e4) = v22 % 0x80000;
    v23 = *(s32 *) ((u8 *) a0 + 0x8e8);
    *(s32 *) ((u8 *) a0 + 0x8e8) = v23 % 0x80000;
}
