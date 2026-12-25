#pragma once

#include "types.h"
#include "ov002/code_0210bb3c_ov002.h"

struct Unk02010668;
class CCommuContext;

extern char data_ov002_02125088[];
extern char data_ov002_02125094[];

struct Unk02010668 *func_ov002_0210f864(CCommuContext *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_0210fc08(CCommuContext *a0);

struct Unkov002_0210f8fcU_2 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x3];
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov002_0210f8fcU_2 data_020b96a4[];
#ifdef __cplusplus
}
#endif
