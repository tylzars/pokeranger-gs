#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_022f1b2c;

struct Unkov004_022f1b2c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

extern struct Unkov004_022f1b2c data_ov004_022f1b2c;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);
void func_ov004_0229897c(s32 a0, void *a1);
void func_ov004_022989cc(s32 a0, s32 a1);
