#pragma once

#include "types.h"

struct Unkov027_020d56fcC;

struct Unkov027_020d56fcB;

struct Unkov027_020d56fcC {
    /* 0 */ u8 pad_00[0x46];
};

struct Unkov027_020d56fcB {
    /* 000 */ u8 mUnk_00[8][2];
    /* 010 */ u8 mUnk_10[8];
    /* 018 */ struct Unkov027_020d56fcC mUnk_18[8];
    /* 248 */ u8 mUnk_248[8];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 mUnk_252;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d5524(void);
void func_ov027_020d5550(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d55fc(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d561c(s32 a0, s32 a1, u8 *a2);
void func_ov027_020d5634(s32 a0);
void func_ov027_020d5654(void);
s32 func_ov027_020d56a0(s32 a0);
void func_ov027_020d56cc(s32 a0, s32 a1, u8 *a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d56fcB *data_ov027_020eacb0;
#ifdef __cplusplus
}
#endif
