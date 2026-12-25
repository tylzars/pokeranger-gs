#include "code_020d1ce0.h"
#include "code_02085380.h"

s32 func_ov027_020d5eec(void);
extern struct Unkov027_020d1a14 data_ov027_020eac94;
s32 func_ov027_020d5f50(void);
void func_ov027_020d1a78(u16 a0);

void func_ov027_020d1ce0(u16 a0) {
    if (data_ov027_020eac94.mUnk_08 == 0) {
        return;
    }
    func_ov027_020d1a78(a0);
}

s32 func_ov027_020d1d00(s32 a0) {
    if (data_ov027_020eac94.mUnk_08 == 0) {
        return 0;
    }
    if (func_ov027_020d5f50() != 4) {
        return 0;
    }
    return (func_ov027_020d5eec() & (1 << a0)) ? 1 : 0;
}

s32 func_ov027_020d1d48(void) {
    u16 v1;
    u16 v2;

    v1 = 0;
    for (v2 = 0; v2 < 8; v2++) {
        if (func_ov027_020d1d00(v2) != 0) {
            v1++;
        }
    }
    return v1;
}

s32 func_ov027_020d1d88(void) {
    return data_ov027_020eac94.mUnk_08 != 0;
}

s32 func_ov027_020d1da4(void) {
    if (data_ov027_020eac94.mUnk_08 == 0) {
        return 0;
    }
    return func_ov027_020d5eec() & 0xfffe;
}

u16 func_ov027_020d1dd4(u16 a0) {
    u16 v1;

    v1 = WM_GetDispersionBeaconPeriod();
    if (a0 == 0xa) {
        return v1 >> 2;
    }
    if (a0 == 9 || a0 == 0xd) {
        v1 >>= 2;
    }
    return v1;
}
