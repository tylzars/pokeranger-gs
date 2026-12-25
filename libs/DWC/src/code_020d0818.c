#include "types.h"
#include "code_020d00c0.h"
#include "code_020858dc.h"
#include "code_020d0848.h"

struct Unk02067e0c_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unkov027_020d00c0_4 {
    /* 000 */ u8 pad_00[0x48];
    /* 048 */ s32 mUnk_48;
    /* 04c */ struct Unk02067e0c_6 mUnk_4c;
    /* 051 */ u8 pad_51[0xff];
    /* 150 */ s32 mUnk_150;
};

s32 func_ov027_020d0818(void) {
    s32 v1;

    func_ov027_020d00c0(3);
    v1 = WM_Reset(func_ov027_020d0848);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d0140(v1);
    return 0;
}
