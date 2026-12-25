#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 CPSMyMac[];

void func_ov004_022a0ae8(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_022a0d38(void *a0, void *a1, void *a2, u16 a3);
s32 func_ov004_022a0d90(s32 *a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f2cfc {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u8 mUnk_04[6];
    /* a */ u16 mUnk_0a;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2cfc data_ov004_022f2cfc[];
#ifdef __cplusplus
}
#endif

struct Unkov004_022f2fa4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[8];
    /* 1c */ u16 mUnk_1c[8];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 *mUnk_30;
    /* 34 */ u8 *mUnk_34;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2fa4 data_ov004_022f2fa4[];
#ifdef __cplusplus
}
#endif
