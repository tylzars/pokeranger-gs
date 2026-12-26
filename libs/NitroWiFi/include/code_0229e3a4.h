#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_BindCallBack(SOCLiCommandPacket *a0);
s32 SOCL_ReadFrom(SOCLSocket *a0, void *a1, unsigned int a2, u16 *a3, u32 *a4, unsigned int a5);

#ifdef __cplusplus
}
#endif
