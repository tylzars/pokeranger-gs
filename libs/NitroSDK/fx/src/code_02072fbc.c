#include "types.h"
#include "code_02072fbc.h"

void NopSystemInit(void) {}

s32 func_02072fc0(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0 >= 0) {
        v1 = 0;
        v2 = 0x400;
    } else {
        v1 = 0xc00;
        v2 = 0x1000;
    }
    v3 = a0 << 0x10 >> 0x10;
    while (v1 <= v2) {
        v4 = (v1 + v2) / 2;
        v5 = FX_SinCosTable_[v4 * 2];
        if ((a0 << 0x10 >> 0x10) != v5) {
            if (v5 < v3) {
                v1 = v4 + 1;
            } else {
                v2 = v4 - 1;
            }
        } else {
            break;
        }
    }
    return (u16) ((v4 << 0x11) + ((u32) (v4 << 0x11 >> 0xc) >> 0x13) >> 0xd);
}
