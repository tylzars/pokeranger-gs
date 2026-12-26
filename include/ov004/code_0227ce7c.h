#pragma once

#include "ov004/exchange_status_record.h"
#include "types.h"
#include "formatted_text_to_buffer.h"
#include "code_02068e10.h"

struct Unkov004_0227c634Z;
struct Unkov004_0227aca0B;

#ifdef __cplusplus
extern "C" {
#endif

extern OSThread data_ov004_022f04bc;

void func_ov004_0227ce7c(u8 *a0, u32 *a1, u32 a2);
void func_ov004_0227cea8(struct Unkov004_0227c634Z *a0, u8 *a1, u32 a2);
void func_ov004_0227ced4(u8 *a0, u8 *a1, u32 a2);
void func_ov004_0227ceec(void *a0, s32 a1, u32 a2);
void func_ov004_0227cf04(u8 *a0, u8 *a1, s32 a2);
s32 func_ov004_0227cf2c(void);
s32 func_ov004_0227cf7c(char *a0, s32 a1);
s32 func_ov004_0227cfb0(char *a0, struct Unkov004_0227aca0B *a1);
s32 func_ov004_0227d160(ExchangeStatus *a0);
void func_ov004_0227d1ac(void);
void *func_ov004_0227cf48(s32 a0, size_t a1);
void func_ov004_0227cf6c(void *a0);
s32 func_ov004_0227cfe4(u32 a0, s32 a1, ExchangeStatusCallback a2, ExchangeAllocFunc a3, ExchangeFreeFunc a4, u32 a5);
s32 func_ov004_0227d0cc(void);
s32 func_ov004_0227d198(ExchangeResult *a0);

#ifdef __cplusplus
}
#endif
