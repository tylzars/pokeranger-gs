#pragma once

#include "types.h"
#include "tcp_ip_stack.h"

typedef struct Unk022a1c48 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk022a1c48;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a1e4c(IpHeader *a0, Unk022a1c48 *a1, s32 a2);

#ifdef __cplusplus
}
#endif
