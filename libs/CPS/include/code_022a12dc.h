#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

struct Unkov004_022a1a5c;
struct Unkov004_022a16acX;
struct Unkov004_022a15fc;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a15fc(s32 a0, s32 a1, struct Unkov004_022a15fc *a2);
void func_ov004_022a16ac(void *a0, s32 a1, struct Unkov004_022a16acX *a2);
void func_ov004_022a17e8(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent);
void func_ov004_022a1b04(struct Unkov004_022a1a5c *a0, u32 a1);

#ifdef __cplusplus
}
#endif

struct Unkov004_022b304c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03[5];
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022b304c data_ov004_022b304c;
#ifdef __cplusplus
}
#endif
