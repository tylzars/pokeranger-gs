#pragma once

#include "types.h"
#include "code_022758d0.h"

struct Unkov004_02275a28B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u8 pad_08[0x18];
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02275a28(s32 a0, s32 a1);
void *func_ov004_02275a40(struct Unkov004_02275a28B *a0);
void *func_ov004_02275a48(struct Unkov004_02275a28B *a0, u32 a1);
void func_ov004_02275a60(void *(*a0)(u32, u32, s32), void (*a1)(u32, void *, u32));
void *func_ov004_02275a74(u32 a0, u32 a1);
void *func_ov004_02275a84(u32 a0, u32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

struct Unkov004_022ef468 {
    /* 000 */ void (*mUnk_00)(u32, void *, u32);
    /* 004 */ void *(*mUnk_04)(u32, u32, s32);
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022ef468 data_ov004_022ef468;
#ifdef __cplusplus
}
#endif
