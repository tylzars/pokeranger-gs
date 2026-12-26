#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e120.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_022f1998_2;
struct Unkov004_02296af4Y;
struct Unkov004_02296dfc;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022969a4(void);
struct Unkov004_022f1998_2 *func_ov004_02296aa8(void);
struct Unkov004_02296af4Y *func_ov004_02296af4(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 a5);
void func_ov004_02296bd0(struct Unkov004_02296af4Y *a0);
struct Unkov004_02296dfc *func_ov004_02296bfc(s32 a0, s32 a1);
void func_ov004_02296dfc(struct Unkov004_02296dfc *a0);
void func_ov004_02296e60(u32 a0);
void func_ov004_02296e84(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 *a5);
void func_ov004_02296f70(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 *a5, s32 a6);
void func_ov004_0229701c(struct Unkov004_02296dfc *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, void *a7);
void func_ov004_022970dc(struct Unkov004_02296dfc *a0, s32 a1);
void func_ov004_022970f0(struct Unkov004_02296af4Y *a0, s32 a1, s32 a2, OamRange *a3, s32 a4);
void func_ov004_02297188(struct Unkov004_02296dfc *a0);

#ifdef __cplusplus
}
#endif

struct Unk0206bab4Z;
struct Unkov004_02296d74Z;

typedef struct Unkov004_02296d74Z {
    /* 000 */ NNSG2dFont mUnk_000[2];
    /* 010 */ u8 pad_010[0x600];
    /* 610 */ u8 mUnk_610[0x28];
    /* 638 */ void *mUnk_638;
    /* 63c */ s32 pad_63c[11];
    /* 668 */ void *mUnk_668;
    /* 66c */ s32 pad_66c[1];
    /* 670 */ PointerStack *mUnk_670;
    /* 674 */ s32 pad_674[2];
    /* 67c */ u8 mUnk_67c;
} Unkov004_02296d74Z;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_02296d74Z *data_ov004_022f1ac4;
void func_ov004_02296d74(TaskEntry *task, void *arg);
void func_ov004_02296f34(struct Unk0206bab4Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, s32 a5);
extern const u16 data_ov004_022aff04[];
extern const u16 data_ov004_022aff08[][2];

#ifdef __cplusplus
}
#endif
