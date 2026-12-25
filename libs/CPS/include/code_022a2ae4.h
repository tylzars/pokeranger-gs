#pragma once

#include "types.h"
#include "code_022a1f1c.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

typedef struct Unk022a2ae4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk022a2ae4;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a2ae4(IpHeader *a0, TcpHeader *a1, s32 a2);
void func_ov004_022a2c04(IpHeader *a0, Unk022a2ae4 *a1, u32 a2);

#ifdef __cplusplus
}
#endif
