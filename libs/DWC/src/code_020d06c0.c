#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_020d00c0.h"
#include "code_02085854.h"
#include "code_020d070c.h"

struct Unk02067e0c_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unkov027_020d00c0_3 {
    /* 000 */ u8 pad_00[0x48];
    /* 048 */ s32 mUnk_48;
    /* 04c */ struct Unk02067e0c_5 mUnk_4c;
    /* 051 */ u8 pad_51[0xff];
    /* 150 */ s32 mUnk_150;
};

struct Unkov027_020eac80_3 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unkov027_020d03acB *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov027_020d06c0(void) {
    s32 v1;

    ((struct Unkov027_020d00c0_3 * (*) ()) func_ov027_020d00c0)(3);
    v1 = ((s32(*)()) func_02085864)((*(struct Unkov027_020eac80_3 *) &data_ov027_020eac80).mUnk_04, func_ov027_020d070c,
                                    2, 0);
    if (v1 == 2) {
        return 1;
    }
    ((s32(*)()) func_ov027_020d0140)(v1);
    ((struct Unkov027_020d00c0_3 * (*) ()) func_ov027_020d00c0)(0xa);
    return 0;
}
