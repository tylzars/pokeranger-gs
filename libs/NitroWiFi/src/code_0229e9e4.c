#include "types.h"
#include "code_0229e9f4.h"
#include "code_0229e9e4.h"

struct Unkov004_0229e9e4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022f2bfc *mUnk_04;
};

s32 func_ov004_0229e9e4(struct Unkov004_0229e9e4 *a0) {
    return SOCLi_ConsumeCPSBuffer((SOCLSocket *) a0->mUnk_04);
}
