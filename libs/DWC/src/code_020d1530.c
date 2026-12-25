#include "code_020d1530.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_020d1600.h"

void *func_020010ec(s32 a0, s32 a1);

s32 func_ov027_020d63ec(void);
void func_ov027_020d1694(void);

void func_ov027_020d1530(struct Unkov027_020d1530 *a0) {
    if (data_ov027_020eac94.mUnk_08 != 0) {
        return;
    }
    data_ov027_020eac94.mUnk_08 = func_020010ec(sizeof(struct Unkov027_020d1a14B), 0x20);
    MI_CpuFill8(data_ov027_020eac94.mUnk_08, 0, sizeof(struct Unkov027_020d1a14B));
    data_ov027_020eac94.mUnk_08->mUnk_d84 = func_020010ec(func_ov027_020d63ec(), 0x20);
    MI_CpuFill8(data_ov027_020eac94.mUnk_08->mUnk_d84, 0, func_ov027_020d63ec());
    data_ov027_020eac94.mUnk_08->mUnk_d94 = 0x333;
    data_ov027_020eac94.mUnk_08->mUnk_d90 = a0;
    func_ov027_020d1694();
}

void func_ov027_020d15c8(s32 a0, s32 a1) {
    if (a1 != 0) {
        func_020793c0();
    }
    data_ov027_020eac94.mUnk_04 = 2;
}

struct Unkov027_020d1a14 data_ov027_020eac94;
