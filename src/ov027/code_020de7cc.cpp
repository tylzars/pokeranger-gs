#include "ov027/code_020de7cc.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "registers.h"
#include "main/code_020620e8.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e7c50.h"
#include "ov027/code_020d7df8.h"

struct Unkov027_020de7cc {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 pad_23c8[0x20];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ u8 pad_2418[0x4];
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
};

struct Unkov027_020e8e28 {
    /* 000 */ u8 pad_00[0x8bc];
    /* 8bc */ s32 mUnk_8bc;
};

struct Unkov004_02281cccC_4 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_4 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c_3 {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_4 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

struct Unk02004360_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u8 mUnk_04[0x18];
    /* 1c */ u8 mUnk_1c[0x40];
    /* 5c */ s32 mUnk_5c;
};

struct Unk02009064_22 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_22 *mUnk_28;
    /* 2c */ struct Unk02009064_22 *mUnk_2c;
};

struct Unkov027_020d6944_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unkov027_020d7df8_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern struct Unk020bd52c_3 data_020bd52c;
struct Unk02004360_2 *func_02004360(...);
struct Unkov027_020e8e28 *func_ov027_020e8e28(...);
struct Unkov027_020d6944_2 *func_ov027_020d6944(...);
s32 func_ov027_020d1654(...);

void func_ov027_020de7cc(struct Unkov027_020de7cc *a0) {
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    func_0206297c((struct Unk0206297c *) &data_020bd52c);
    v1 = a0->mUnk_23c4;
    if (v1 != 0) {
        if (v1 != 0) {
            func_02004360(v1);
            func_0200119c((void *) v1);
        }
        a0->mUnk_23c4 = 0;
    }
    v2 = a0->mUnk_23e8;
    if (v2 != 0) {
        if (v2 != 0) {
            func_ov027_020e2990((void *) v2);
            func_0200119c((void *) v2);
        }
        a0->mUnk_23e8 = 0;
    }
    v3 = a0->mUnk_23ec;
    if (v3 != 0) {
        if (v3 != 0) {
            func_ov027_020e3764((void *) v3);
            func_0200119c((void *) v3);
        }
        a0->mUnk_23ec = 0;
    }
    v4 = a0->mUnk_23f0;
    if (v4 != 0) {
        if (v4 != 0) {
            func_ov027_020e53c8(v4);
            func_0200119c((void *) v4);
        }
        a0->mUnk_23f0 = 0;
    }
    v5 = a0->mUnk_23f4;
    if (v5 != 0) {
        if (v5 != 0) {
            func_ov027_020e2bec((void *) v5);
            func_0200119c((void *) v5);
        }
        a0->mUnk_23f4 = 0;
    }
    v6 = a0->mUnk_23f8;
    if (v6 != 0) {
        if (v6 != 0) {
            func_ov027_020e2adc((void *) v6);
            func_0200119c((void *) v6);
        }
        a0->mUnk_23f8 = 0;
    }
    v7 = a0->mUnk_23fc;
    if (v7 != 0) {
        if (v7 != 0) {
            func_ov027_020e2660((void *) v7);
            func_0200119c((void *) v7);
        }
        a0->mUnk_23fc = 0;
    }
    v8 = a0->mUnk_2400;
    if (v8 != 0) {
        if (v8 != 0) {
            func_ov027_020e3488((void *) v8);
            func_0200119c((void *) v8);
        }
        a0->mUnk_2400 = 0;
    }
    v9 = a0->mUnk_2404;
    if (v9 != 0) {
        if (v9 != 0) {
            func_ov027_020e17d0(v9);
            func_0200119c((void *) v9);
        }
        a0->mUnk_2404 = 0;
    }
    v10 = a0->mUnk_2408;
    if (v10 != 0) {
        if (v10 != 0) {
            func_ov027_020e24e8((void *) v10);
            func_0200119c((void *) v10);
        }
        a0->mUnk_2408 = 0;
    }
    v11 = a0->mUnk_240c;
    if (v11 != 0) {
        if (v11 != 0) {
            func_ov027_020e8290((void *) v11);
            func_0200119c((void *) v11);
        }
        a0->mUnk_240c = 0;
    }
    v12 = a0->mUnk_2410;
    if (v12 != 0) {
        if (v12 != 0) {
            func_ov027_020e84f4((void *) v12);
            func_0200119c((void *) v12);
        }
        a0->mUnk_2410 = 0;
    }
    v13 = a0->mUnk_2414;
    if (v13 != 0) {
        if (v13 != 0) {
            func_ov027_020d7df8((struct Unkov027_020d7df8 *) v13);
            func_0200119c((void *) v13);
        }
        a0->mUnk_2414 = 0;
    }
    v14 = a0->mUnk_241c;
    if (v14 != 0) {
        if (v14 != 0) {
            func_ov027_020e8e28(v14);
            func_0200119c((void *) v14);
        }
        a0->mUnk_241c = 0;
    }
    v15 = a0->mUnk_2420;
    if (v15 != 0) {
        if (v15 != 0) {
            func_ov027_020d6944(v15);
            func_0200119c((void *) v15);
        }
        a0->mUnk_2420 = 0;
    }
    v16 = a0->mUnk_2424;
    if (v16 != 0) {
        if (v16 != 0) {
            func_ov027_020d8068((UnkStruct_ov027_020d801c *) v16);
            func_0200119c((void *) v16);
        }
        a0->mUnk_2424 = 0;
    }
    func_ov027_020d1654();
}

void func_ov027_020deae8(UnkStruct_02061d18 *a0) {
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 5, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 6, 1, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 7, 2, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 8, 3, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x1a, 4, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 0, 0x16, 0, 0x1000115, -1, -1);
    func_02016704((struct Unk02016704 *) &a0->mUnk_10, 1, 0, 0, 0x1000115, -1, -1);
}

void func_ov027_020dec10(void *a0) {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
}
