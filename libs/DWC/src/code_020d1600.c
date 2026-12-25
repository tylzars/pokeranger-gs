#include "code_020d1600.h"
#include "code_020792f0.h"

extern struct Unkov027_020d1a14 data_ov027_020eac94;
void func_ov027_020d15c8(s32 a0, s32 a1);
s32 func_0206797c(s32 a0, void (*a1)(s32 a0, s32 a1), s32 a2);

void func_ov027_020d1600(void) {
    data_ov027_020eac94.mUnk_04 = 1;
    if (func_0206797c(4, func_ov027_020d15c8, 0) != 1) {
        func_020793c0();
    }
}

s32 func_ov027_020d1638(void) {
    return data_ov027_020eac94.mUnk_04 == 2;
}
