#pragma once

#include "types.h"

struct Unk020b8780;
class UnkStruct_020422a4;
class CCommuCaptureScene;

struct Unkov003_020fe310 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern u8 data_020b940c[];
extern u8 data_020b9414[];
extern u8 data_020b9426[];
extern class CCommuCaptureContext data_ov003_021228a4;

void func_ov003_020fe250(void);
s32 func_ov003_020fe268(void);
s32 func_ov003_020fe2a4(void);
s32 func_ov003_020fe310(struct Unkov003_020fe310 *a0);
s32 func_ov003_020fe3bc(s32 a0);
s32 func_ov003_020fe3d8(s32 a0);
s32 func_ov003_020fe3f4(s32 a0);
s32 func_ov003_020fe410(s32 a0);
s32 func_ov003_020fe698(void);
struct Unk020b8780 *func_ov003_020fe6a8(s32 a0);
void func_ov003_020fe888(CCommuCaptureScene *a0);
UnkStruct_020422a4 *func_ov003_020feb84(void);

/* script system calls */
s32 func_ov003_020fe0e8(s32 *a0);
s32 func_ov003_020fe188(s32 *a0);
s32 func_ov003_020fe1a4(s32 *a0);
s32 func_ov003_020fe1c0(s32 *a0);
s32 func_ov003_020fe1dc(void);
s32 func_ov003_020fe1f8(void);
s32 func_ov003_020fe224(void);
s32 func_ov003_020fe288(s32 *a0);
s32 func_ov003_020fe2b8(s32 *a0);
s32 func_ov003_020fe354(s32 *a0);
s32 func_ov003_020fe370(void);
s32 func_ov003_020fe42c(void);
s32 func_ov003_020fe48c(void);
