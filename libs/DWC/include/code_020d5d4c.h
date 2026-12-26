#pragma once

#include "types.h"
#include "code_020d56fc.h"
#include "code_02084568.h"
#include "code_020781a8.h"
#include "code_02085794.h"

struct Unkov027_020d5d4c;

struct Unkov027_020d5d4c {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mResultCode;
    /* 04 */ s32 pad_04[7];
    /* 20 */ s32 (*mUnk_20)(...);
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov027_020d5d4c(void *a0, u16 a1, s32 a2, void *a3);
void func_ov027_020d5dcc(struct Unkov027_020d5d4c *a0);
void func_ov027_020d5e0c(WirelessMessage *a0);
void func_ov027_020d5e84(WirelessMessage *a0);
void func_ov027_020d5eb8(s32 a0);
void func_ov027_020d5ecc(void *a0, s32 a1);
s32 func_ov027_020d5eec(void);
s32 func_ov027_020d5f04(void);
s32 func_ov027_020d5f50(void);
s32 func_ov027_020d5f68(void);
s32 func_ov027_020d5f80(void);

#ifdef __cplusplus
}
#endif
