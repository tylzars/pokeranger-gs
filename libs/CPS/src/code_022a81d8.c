#include "types.h"
#include "code_02079d64.h"
#include "code_022a81d8.h"

struct Unkov004_022f2d06_25 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_25 *mUnk_08;
};

void func_ov004_022a81d8(s32 a0, s32 a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

void func_ov004_022a81f0(s32 a0, s32 a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}
