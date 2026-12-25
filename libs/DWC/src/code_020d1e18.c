#include "code_020d1e18.h"
#include "code_02079d64.h"

extern struct Unkov027_020d1a14 data_ov027_020eac94;
void func_ov027_020d1960(void);
void func_ov027_020d6830(void *a0, s32 a1, s32 a2, s32 a3);

void func_ov027_020d1e18(void *a0, s32 a1) {
    if (data_ov027_020eac94.mUnk_08 == 0) {
        return;
    }
    MI_CpuCopy8(a0, data_ov027_020eac94.mUnk_08->mUnk_d34[a1], 6);
}

s32 func_ov027_020d1e48(void) {
    return data_ov027_020eac94.mUnk_08 != 0 ? data_ov027_020eac94.mUnk_08->mUnk_da1_4 : 0;
}

void func_ov027_020d1e70(void) {
    if (data_ov027_020eac94.mUnk_08 != 0) {
        data_ov027_020eac94.mUnk_08->mUnk_da1_4 = 1;
    }
}

void func_ov027_020d1e90(void) {
    func_ov027_020d1960();
    func_ov027_020d6830(data_ov027_020eac94.mUnk_08, 0x5c, data_ov027_020eac94.mUnk_08->mUnk_d94,
                        data_ov027_020eac94.mUnk_00);
}

void func_ov027_020d1eb8(void *a0) {
    MI_CpuCopy8(a0, data_ov027_020eac94.mUnk_08->mUnk_e0, 0x54);
    func_ov027_020d1e90();
}
