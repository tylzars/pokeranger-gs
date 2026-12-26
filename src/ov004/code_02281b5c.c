#include "ov004/code_02281b5c.h"
#include "ov004/code_02281404.h"
#include "types.h"

struct Unkov004_022f19ac data_ov004_022f19ac;

void func_ov004_02281b5c(void (*a0)(void)) {
    data_ov004_022f19ac.mUnk_0c = a0;
}

void func_ov004_02281b6c(u32 a0, u32 a1) {
    data_ov004_022f19ac.mUnk_10 = a0;
    data_ov004_022f19ac.mUnk_14 = a1;
}

void func_ov004_02281b80(s32 *a0, s32 *a1) {
    if (a0) {
        *a0 = data_ov004_022f19ac.mUnk_10;
    }
    if (a1) {
        *a1 = data_ov004_022f19ac.mUnk_14;
    }
}

void func_ov004_02281ba8(u32 a0, u32 a1) {
    data_ov004_022f19ac.mUnk_18 = a0;
    data_ov004_022f19ac.mUnk_1c = a1;
}

void func_ov004_02281bbc(s32 *a0, s32 *a1) {
    if (a0) {
        *a0 = data_ov004_022f19ac.mUnk_18;
    }
    if (a1) {
        *a1 = data_ov004_022f19ac.mUnk_1c;
    }
}

s32 func_ov004_02281be4(void) {
    return data_ov004_022f19ac.mUnk_00;
}

u32 func_ov004_02281bf4(void) {
    return data_ov004_022f19ac.mUnk_08Fields.mUnk_08_0;
}

s32 func_ov004_02281c0c(s32 a0) {
    return (a0 & data_ov004_022f19ac.mUnk_08Fields.mUnk_08_4) != 0;
}

void func_ov004_02281c28(void) {
    data_ov004_022f19ac.mUnk_01 = 1;
}

s32 func_ov004_02281c3c(void) {
    s32 v1;

    v1 = data_ov004_022f19ac.mUnk_00;
    if (v1 == 6) {
        return 0x38;
    }
    if (v1 == 1 && (data_ov004_022f19ac.mUnk_08Fields.mUnk_08_4 & 2) == 0) {
        return 0x37;
    }
    return (v1 + 0x31) & 0xff;
}
