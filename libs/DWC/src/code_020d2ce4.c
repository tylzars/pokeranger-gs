#include "types.h"
#include "ov027/code_020d26dc.h"
#include "ov027/code_020d0d58.h"
#include "code_020d2c04.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_020d2f00.h"
#include "code_020d5344.h"
#include "code_020d261c.h"

s32 func_ov027_020d2ce4(s32 a0) {
    while (TRUE) {
    }
}

struct Unkov027_020d2ce8Z_2 {
    /* 000 */ u8 pad_00[0x673];
    /* 673 */ u8 mUnk_673;
};

struct Unkov027_020d2ce8Y_2 {
    /* 000 */ s32 pad_00[277];
    /* 454 */ void *mUnk_454;
    /* 458 */ void *mUnk_458;
    /* 45c */ void *mUnk_45c;
    /* 460 */ void *mUnk_460;
    /* 464 */ u8 mUnk_464[0x78];
    /* 4dc */ u8 mUnk_4dc[0x6c];
    /* 548 */ u8 mUnk_548[0x20];
    /* 568 */ u8 mUnk_568[0x8c];
    /* 5f4 */ u8 mUnk_5f4[0x60];
    /* 654 */ s32 mUnk_654;
    /* 658 */ u16 mUnk_658;
    /* 65a */ u8 pad_65a[0x1f];
    /* 679 */ u8 mUnk_679;
    /* 67a */ u8 mUnk_67a;
    /* 67b */ u8 pad_67b[0x8];
    /* 683 */ u8 mUnk_683;
};

struct Unkov027_020d2ce8X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov027_020d2ce8Y_2 *mUnk_04;
};

struct Unkov027_020d2ce8Y_2 *_Z13func_020010ecii();

s32 func_ov027_020d2ce8(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d2ce8Y_2 *v3;
    struct Unkov027_020d2ce8Y_2 *v4;
    struct Unkov027_020d2ce8Y_2 *v5;
    struct Unkov027_020d2ce8Y_2 *v6;
    struct Unkov027_020d2ce8Y_2 *v7;
    s32 v8;
    struct Unkov027_020d2ce8Z_2 *v9;

    v1 = 0;
    (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_00 = v1;
    if (a0 != 0) {
        v2 = func_ov027_020d14e8((u16) func_ov027_020d2cac()) + 1;
        if ((*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04) {
            return 1;
        }
        func_ov027_020d54a0(v1);
        v3 = _Z13func_020010ecii(0x688, 4);
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04 = v3;
        ((s32(*)()) MI_CpuFill8)(v3, v1, 0x688);
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_654 = a1 + 0x40;
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_679 = v1;
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_67a = 0x1b;
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_45c =
            _Z13func_020010ecii((*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_654 << 1, 4);
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_460 =
            _Z13func_020010ecii((*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_654, 4);
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_458 =
            _Z13func_020010ecii(v2 * (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_654, 4);
        (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_454 =
            _Z13func_020010ecii(v2 * (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_654, 4);
        if (func_ov027_020d2cac() == 0xa) {
            v4 = (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04;
            func_ov027_020d261c((struct Unkov027_020d215c_2 *) v4->mUnk_548, 0x64, (u8 *) v4->mUnk_464);
            v5 = (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04;
            func_ov027_020d261c((struct Unkov027_020d215c_2 *) v5->mUnk_568, 0x320, (u8 *) v5->mUnk_4dc);
        } else {
            v6 = (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04;
            func_ov027_020d261c((struct Unkov027_020d215c_2 *) v6->mUnk_548, 0x14, (u8 *) v6->mUnk_464);
            v7 = (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04;
            func_ov027_020d261c((struct Unkov027_020d215c_2 *) v7->mUnk_568, 0x118, (u8 *) v7->mUnk_4dc);
        }
    } else {
        v1 = 1;
    }
    v8 = 0;
    (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_658 = v8;
    do {
        v9 =
            (struct Unkov027_020d2ce8Z_2 *) ((u8 *) (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04 + v8);
        v9->mUnk_673 = 0xff;
        v8++;
    } while (v8 < 4);
    if (v1 == 0) {
        func_ov027_020d2f00();
    }
    func_ov027_020d53b8(
        (struct Unkov027_020d1f44B *) (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_5f4);
    (*(struct Unkov027_020d2ce8X *) &data_ov027_020eaca8).mUnk_04->mUnk_683 = 0;
    return 1;
}

struct Unkov027_020d4a3cB data_ov027_020eaca8;
