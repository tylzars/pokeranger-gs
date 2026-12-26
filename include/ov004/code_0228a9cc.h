#pragma once

#include "ov004/code_022971ac.h"
#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_022afb5a;

typedef struct Unkov004_022afb5a {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
} Unkov004_022afb5a;

typedef struct Unkov004_022afab4B {
    /* 0 */ u16 mUnk_00[4];
} Unkov004_022afab4B;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afab0[];
extern const Rect data_ov004_022afb42[];
extern const u8 data_ov004_022afbac[];
extern const struct Unkov004_022afb5a data_ov004_022afb5a[6];
extern const u8 data_ov004_022afb94[];
extern const u8 data_ov004_022afba0[];

u32 func_ov004_0228a9cc(void);
s32 func_ov004_0228ac40(s32 a0);
s32 func_ov004_0228ac84(s32 a0);
void func_ov004_0228aca8(TaskEntry *a0, void *a1);
void func_ov004_0228ad70(TaskEntry *a0, void *a1);
void func_ov004_0228ae14(TaskEntry *task, void *arg);
void func_ov004_0228ae98(void);
void func_ov004_0228af70(void);
void SetJb3ListSelectedId(u32 a0);
void func_ov004_0228b050(s32 a0);
TaskEntry *func_ov004_0228b340(void);
void func_ov004_0228b374(TaskEntry *task, void *arg);
void func_ov004_0228b3c8(void);

#ifdef __cplusplus
}
#endif
