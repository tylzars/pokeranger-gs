#pragma once

#include "types.h"
#include "code_020d11a0.h"
#include "code_020d2934.h"

struct Unkov027_020d1f44;

struct Unkov027_020d1f44 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unkov027_020d1f44B mUnk_04;
    /* 01c */ void (*mUnk_1c)(void);
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ struct Unkov027_020d14c8 *mUnk_24[16];
    /* 064 */ u8 mUnk_64[0x358];
    /* 3bc */ u8 mUnk_3bc;
    /* 3bd */ u8 mUnk_3bd[16];
    /* 3cd */ u8 pad_3cd[0x3];
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d1f44(void (*a0)(void), s32 a1);
void func_ov027_020d1f60(void);
void func_ov027_020d1fb4(void);
void func_ov027_020d2014(void);
void func_ov027_020d2048(void *a0, s32 a1);
void func_ov027_020d2084(void *a0, s32 a1);
void func_ov027_020d209c(s32 a0);
s32 func_ov027_020d20bc(void);
u8 *func_ov027_020d20c4(void);
void func_ov027_020d20d8(s32 a0);
void func_ov027_020d20f4(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d1f44 *data_ov027_020eaca0;
#ifdef __cplusplus
}
#endif
