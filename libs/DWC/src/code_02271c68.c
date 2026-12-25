#include "types.h"

s32 func_ov004_02271c68(s32 a0) {
    if ((a0 & 0x8000) != 0) {
        a0 &= ~0x8000;
    }
    return a0;
}
