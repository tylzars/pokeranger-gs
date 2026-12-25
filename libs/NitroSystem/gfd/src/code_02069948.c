#include "types.h"
#include "code_02069948.h"
#include "code_02069548.h"
#include "code_0206933c.h"
#include "code_020694a0.h"
#include "linked_vram_block_pool.h"
#include "code_02069494.h"
#include "code_0206969c.h"

struct Unk02069948Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[2];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 pad_2c[1];
};

struct Unk02069948Y_2 {
    /* 00 */ struct Unk02069948Z_2 mUnk_00;
};

struct Unk02069948X_2 {
    /* 00 */ struct Unk02069948Z_2 mUnk_00;
};

struct Unk02069948W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

// non-matching: size, frame: 16 bytes smaller (0x1ec vs 0x1fc); 70 words differ (first +0x0)
void func_02069948(void) {
    struct Unk02069948Y_2 *v1;
    struct Unk02069948Y_2 *v2;
    u32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    struct Unk02069948Y_2 *v8;
    u32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk02069948Y_2 sp0;

    v1 = &sp0;
    v2 = v1;
    v1->mUnk_00 = (*(struct Unk02069948X_2 *) &data_0209c990).mUnk_00;
    v3 = 0;
    v4 = (*(struct Unk02069948W *) &gTexVramManager).mUnk_10;
    v5 = v4 >> 1;
    v6 = (*(struct Unk02069948W *) &gTexVramManager).mUnk_0c - (v4 + (v4 >> 1));
    do {
        if ((v3 == 0 || v3 == 2) && (v7 = v2->mUnk_00.mUnk_00) != 0 && v4 != 0) {
            if (v7 > v4) {
                v7 = v4;
            }
            v2->mUnk_00.mUnk_08 = v2->mUnk_00.mUnk_08 + v7;
            v4 -= v7;
            v2->mUnk_00.mUnk_00 = v2->mUnk_00.mUnk_00 - v7;
        }
        v3++;
        v2 += 0;
    } while (v3 < 4);
    v8 = &sp0;
    *(s32 *) ((u8 *) &sp0 + 0xc) -= v5;
    v9 = 0;
    do {
        v10 = v8->mUnk_00.mUnk_00;
        if (v10 != 0 && v6 != 0) {
            if (v10 > v6) {
                v10 = v6;
            }
            v8->mUnk_00.mUnk_04 = v8->mUnk_00.mUnk_04 + v10;
            v6 -= v10;
            v8->mUnk_00.mUnk_00 = v8->mUnk_00.mUnk_00 - v10;
        }
        v9++;
        v8 += 0;
    } while (v9 < 4);
    func_02069494((struct Unk020c221c_6 *) ((struct Unk02069948W *) &gTexVramManager));
    func_02069494((struct Unk020c221c_6 *) ((u8 *) &data_020c2204));
    v11 = sp0.mUnk_00.mUnk_08;
    (*(struct Unk02069948W *) &gTexVramManager).mUnk_08 = func_020694a0(
        (*(struct Unk02069948W *) &gTexVramManager).mUnk_14, (*(struct Unk02069948W *) &gTexVramManager).mUnk_18 >> 4);
    if (v11 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2204), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208), 0, v11);
    }
    v12 = sp0.mUnk_00.mUnk_04;
    v13 = sp0.mUnk_00.mUnk_08;
    if (v12 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((struct Unk02069948W *) &gTexVramManager), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208), v13,
                                             v12);
    }
    v14 = sp0.mUnk_00.mUnk_20;
    if (v14 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2204), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208), 0x40000, v14);
    }
    v15 = sp0.mUnk_00.mUnk_1c;
    v16 = sp0.mUnk_00.mUnk_20;
    if (v15 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((struct Unk02069948W *) &gTexVramManager), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208),
                                             v16 + 0x40000, v15);
    }
    v17 = sp0.mUnk_00.mUnk_28;
    if (v17 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((struct Unk02069948W *) &gTexVramManager), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208),
                                             0x60000, v17);
    }
    v18 = sp0.mUnk_00.mUnk_10;
    if (v18 != 0) {
        NNSi_GfdAddNewFreeBlock((NNSiGfdLnkVramBlock **) ((struct Unk02069948W *) &gTexVramManager), (NNSiGfdLnkVramBlock **) ((u8 *) &data_020c2208),
                                             v5 + 0x20000, v18);
    }
    func_0206969c((struct Unk020c221c_3 *) ((struct Unk02069948W *) &gTexVramManager), (struct Unk020694ecB_3 **) ((u8 *) &data_020c2208));
    func_0206969c((struct Unk020c221c_3 *) ((u8 *) &data_020c2204), (struct Unk020694ecB_3 **) ((u8 *) &data_020c2208));
}
