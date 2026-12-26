#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"

struct Unkov004_02298954;
struct Unkov004_022f1998_4;
struct Unkov004_022f1b2c;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f1b2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
} Unkov004_022f1b2c;

extern struct Unkov004_022f1b2c data_ov004_022f1b2c;

struct Unkov004_02297f74 *func_ov004_022988b4(u32 a0, s32 a1, void *a2, u32 a3);
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);
void func_ov004_0229897c(s32 a0, void *a1);
void func_ov004_022989cc(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f1b28;

typedef struct Unkov004_022f1b28 {
    /* 00 */ PointerStack *mUnk_00;
    /* 04 */ PointerStack *mUnk_04;
    /* 08 */ ListNode *mUnk_08;
    /* 0c */ TaskEntry mUnk_0c;
    /* 20 */ TaskEntry mUnk_20;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 mUnk_38;
    /* 39 */ u8 pad_39[0x3];
    /* 3c */ TaskEntry *mUnk_3c;
} Unkov004_022f1b28;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022aff18[];
extern struct Unkov004_022f1b28 *data_ov004_022f1b28;
void func_ov004_02298698(void);
void func_ov004_022986a8(void);
struct Unkov004_022f1998_4 *func_ov004_022987bc(void);
void func_ov004_02298804(int a0);
TaskEntry *func_ov004_022988c8(s32 a0, s32 a1, s32 a2, u32 a3, u8 a4);
void func_ov004_02298988(s32 a0, TaskEntry *a1);
s32 func_ov004_022989e4(void *a0);
s32 func_ov004_02298a48(s32 (*a0)(), s32 (*a1)(), s32 a2);

#ifdef __cplusplus
}
#endif
