#pragma once

#include "types.h"

struct Unkov004_02293ae4;
struct Unkov004_02293bb4;
struct Unkov004_02293c50;
struct Unkov004_02293e58;

typedef struct Unkov004_02293ae4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02293ae4;

typedef struct Unkov004_02293bb4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02293bb4;

typedef struct Unkov004_02293c50 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u16 mUnk_10;
} Unkov004_02293c50;

typedef struct Unkov004_02293e58 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
} Unkov004_02293e58;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_02293aa0(void);
void func_ov004_02293ae4(struct Unkov004_02293ae4 *a0);
s32 func_ov004_02293b50(void);
void func_ov004_02293bb4(struct Unkov004_02293bb4 *a0);
s32 func_ov004_02293bec(void);
void func_ov004_02293c50(struct Unkov004_02293c50 *a0);
s32 func_ov004_02293dc0(void);
void func_ov004_02293e58(struct Unkov004_02293e58 *a0);
s32 func_ov004_02293f84(void);
s32 func_ov004_02293fc0(void);
s32 func_ov004_02293ff0(void);

#ifdef __cplusplus
}
#endif
