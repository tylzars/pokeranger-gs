#pragma once

#include "types.h"
#include "ov003/code_020e2908.h"

class CCapturePlayer;
class CSkyCapturePlayer;
struct Unkov003_020d4088Y;
struct Unkov003_020ed9f4;
struct Unkov003_020ed9f4B;

struct Unkov003_020ed9f4B {
    /* 000 */ u8 pad_00[0x29c];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x580];
};

struct Unkov003_020ed9f4 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x18b];
    /* 0190 */ struct Unkov003_020ed9f4B mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
};

s32 func_ov003_020deddc(CCapturePlayer *a0, s32 a1);
void func_ov003_020df11c(CCapturePlayer *a0, s32 a1);
void func_ov003_020df9b0(CCapturePlayer *a0, s32 a1, s32 a2);
void func_ov003_020df1a8(CCapturePlayer *a0);
void func_ov003_020df718(CCapturePlayer *a0);
void func_ov003_020df790(CCapturePlayer *a0);
void func_ov003_020df7d4(CCapturePlayer *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020df8bc(CCapturePlayer *a0, s32 a1);
void func_ov003_020df904(CCapturePlayer *a0, s32 a1);

struct Unkov003_020df1a8I;

struct Unkov003_020e2ec4B;
struct Unk020b617c;
