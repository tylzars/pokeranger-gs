#pragma once

#include "types.h"
#include "code_02085794.h"

struct Unkov027_020d14c8;

struct Unkov027_020d14c8 {
    /* 00 */ u16 mUnk_00[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x5];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 pad_1a[0x6];
};

struct Unkov027_020d11a0C;

struct Unkov027_020d11a0B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov027_020d14c8 mUnk_20;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u8 mUnk_5c[6];
    /* 62 */ u8 mUnk_62;
    /* 63 */ u8 pad_63[0x5];
};

struct Unkov027_020d11a0C {
    /* 000 */ struct Unkov027_020d11a0B mUnk_000[8];
    /* 340 */ struct Unkov027_020d14c8 *mUnk_340[20];
    /* 390 */ u8 mUnk_390[8];
    /* 398 */ u8 mUnk_398;
    /* 399 */ u8 mUnk_399;
    /* 39a */ u8 mUnk_39a;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d11a0(void);
void func_ov027_020d11fc(void);
s32 func_ov027_020d1240(void);
void func_ov027_020d1248(void);
void func_ov027_020d1264(s32 a0, s32 a1, struct Unkov027_020d11a0B *a2);
void func_ov027_020d1310(s32 a0, s32 a1, struct Unkov027_020d11a0B *a2);
void func_ov027_020d13c8(s32 a0);
void func_ov027_020d1400(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d11a0C *data_ov027_020eac90;
#ifdef __cplusplus
}
#endif
