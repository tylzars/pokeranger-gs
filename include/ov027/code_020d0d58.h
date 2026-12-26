#pragma once

#include "types.h"
#include "code_020d0ddc.h"
#include "code_020d1004.h"
#include "code_020d14c8.h"
#include "code_020d1530.h"
#include "code_020d1600.h"
#include "code_020d166c.h"
#include "code_020d17f0.h"
#include "code_020d190c.h"
#include "code_020d11a0.h"

struct Unkov027_020d0d58Z;
struct Unkov027_020d0e0c;
struct Unkov027_020d0e0cB;
struct Unkov027_020d0ea0X;
struct Unkov027_020d0ea0Y;
struct Unkov027_020d0ea0Z;
struct Unkov027_020d0f8cX;
struct Unkov027_020d0f8cY;
struct Unkov027_020d0f8cZ;
struct PlayerProfile;
struct Unkov027_020d14e8Z;
struct Unkov027_020d166c;

struct Unkov027_020d0d58Z {
    /* 0 */ s32 pad_00[3];
    /* c */ u8 mUnk_0c;
};

struct Unkov027_020d0e0cB {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov027_020d0e0c {
    /* 0 */ struct Unkov027_020d0e0cB mUnk_00[1];
};

struct Unkov027_020d0ea0X {
    /* 0 */ struct Unkov027_020d0ea0Y *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020d0ea0Z {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0ea0Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov027_020d0ea0Z mUnk_04[1];
};

struct Unkov027_020d0f8cX {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0f8cY {
    /* 0 */ struct Unkov027_020d0f8cZ *mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020d0f8cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unkov027_020d14e8Z {
    /* 0 */ u8 mUnk_00[1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov027_020d166c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

void func_ov027_020d0e0c(s32 a0, s32 a1, s32 a2, void *a3);
s32 func_ov027_020d0ea0(s32 a0);
s32 func_ov027_020d0f30(s32 a0);
s32 func_ov027_020d0fec(void);
s32 func_ov027_020d0ff4(void);
s32 func_ov027_020d0ffc(void);
void func_ov027_020d10f0(s32 a0);
void func_ov027_020d110c(void);
#ifdef __cplusplus
extern "C" {
#endif
struct PlayerProfile *func_ov027_020d1484(s32 a0);
#ifdef __cplusplus
}
#endif
u32 func_ov027_020d14e8(u16 a0);
void func_ov027_020d15ec(void);
void func_ov027_020d1960(void);
