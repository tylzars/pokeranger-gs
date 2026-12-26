#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "access_point_search.h"
#include "tcp_ip_stack.h"

struct Unkov004_0229c4e8Z;
struct Unkov004_0229c5e8Z;
struct Unkov004_0229d89c;
struct Unkov004_022f29a8;

typedef struct Unkov004_0229d89c {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_0229d89c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct SOCLConfig *SOCLiConfigPtr;
extern SOCLSocketParam data_ov004_022b3028;

void func_ov004_0229d6c8(void);
void func_ov004_0229d6f4(OSMessageQueue *a0);
void func_ov004_0229d708(struct Unkov004_022f29a8 *a0);
s32 func_ov004_0229d768(s8 *a0);
s32 func_ov004_0229d774(u8 *a0, u8 *a1, s32 a2);
void func_ov004_0229d780(struct Unkov004_0229c5e8Z *a0, s32 a1);
void func_ov004_0229d794(u8 *a0, u8 *a1, s32 a2);
s32 func_ov004_0229d7ac(s8 *a0, s32 a1);
s32 func_ov004_0229d7b8(struct Unkov004_0229c4e8Z *a0, s32 a1);
s32 func_ov004_0229d7c4(u8 *a0, u64 a1, s32 a2);
extern const u64 data_ov004_022b0048[];
s32 func_ov004_0229d89c(struct Unkov004_0229d89c *a0, u32 a1, s32 a2);
s32 func_ov004_0229d8f4(SOCLConfig *a0);
s32 func_ov004_0229d930(void);
s32 func_ov004_0229d970(void);
void func_ov004_0229dacc(void);
void func_ov004_0229db38(void);
s32 func_ov004_0229db50(void);

#ifdef __cplusplus
}
#endif
