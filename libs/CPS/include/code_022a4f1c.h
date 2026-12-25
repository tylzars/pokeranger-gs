#pragma once

#include "types.h"
#include "code_022a0358.h"

struct Unkov004_022a50e8_2;
struct Unkov004_022a6e84_2;

struct Unk022a4f1cB {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ u64 mUnk_68[3];
};

extern struct Unk022a4f1cB gSendFailed;
extern u32 CPSDnsIp[];

#ifdef __cplusplus
extern "C" {
#endif

u32 func_ov004_022a4f1c(const char *name);
void func_ov004_022a5054(struct Unkov004_022a6e84_2 *a0);
void func_ov004_022a50e8(struct Unkov004_022a50e8_2 *a0, s32 a1, s32 a2);
void func_ov004_022a5188(s32 a0, s32 a1, s32 a2);
s32 func_ov004_022a5274(s32 a0);

#ifdef __cplusplus
}
#endif
