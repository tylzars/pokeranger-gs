#include "types.h"
#include "ov027/code_020d26dc.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "ov027/code_020d0d58.h"
#include "code_020d0d4c.h"
#include "code_020d2934.h"

struct Unkov027_020eaca4B_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[0x18];
    /* 20 */ s32 mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ u8 pad_28[0x6];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32[0x1];
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 pad_35[0x2];
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u8 mUnk_3c;
};

struct Unkov027_020eaca4B_2 *_Z13func_020010ecii();

u8 data_ov027_020ea9a8[32] = {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov027_020d2884(s32 a0) {
    struct Unkov027_020eaca4B_2 *v1;

    if ((*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)) {
        return;
    }
    v1 = _Z13func_020010ecii(0x44, 4);
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4) = v1;
    ((s32(*)()) MI_CpuFill8)(v1, 0, 0x44);
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_2e = 0x32;
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_37 = 1;
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_24 = ((u8 *) &data_ov027_020ea9a8);
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_30 = 2;
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_31 = 0;
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_3c = 0;
    (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_33 = a0;
    func_ov027_020d53b8(
        (struct Unkov027_020d1f44B *) (*(struct Unkov027_020eaca4B_2 **) &data_ov027_020eaca4)->mUnk_08);
    func_ov027_020d0d58(0, 0, 0);
}

struct Unkov027_020d2c04 *data_ov027_020eaca4;
