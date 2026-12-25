#include "types.h"
#include "ov027/code_020d1a14_ov027.h"
#include "ov027/code_020d0d58.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "code_020d1f44.h"

struct Unkov027_020eaca0_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x18];
    /* 01c */ s32 (*mUnk_1c)();
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ s32 mUnk_24[230];
    /* 3bc */ u8 mUnk_3bc;
    /* 3bd */ u8 mUnk_3bd[1];
};

struct Unkov027_020eaca0_2 *_Z13func_020010ecii();

void func_ov027_020d1edc(s32 a0) {
    struct Unkov027_020eaca0_2 *v1;

    if ((*(struct Unkov027_020eaca0_2 **) &data_ov027_020eaca0)) {
        return;
    }
    ((s32(*)()) func_ov027_020d10f0)(a0);
    v1 = _Z13func_020010ecii(0x3d0, 4);
    (*(struct Unkov027_020eaca0_2 **) &data_ov027_020eaca0) = v1;
    ((s32(*)()) MI_CpuFill8)(v1, 0, 0x3d0);
    (*(struct Unkov027_020eaca0_2 **) &data_ov027_020eaca0)->mUnk_20 = 0x32;
    (*(struct Unkov027_020eaca0_2 **) &data_ov027_020eaca0)->mUnk_00 = a0;
    ((s32(*)()) func_ov027_020d53b8)((*(struct Unkov027_020eaca0_2 **) &data_ov027_020eaca0)->mUnk_04);
}

struct Unkov027_020d1f44 *data_ov027_020eaca0;
