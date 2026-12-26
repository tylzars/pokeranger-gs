#pragma once

#include "ov004/messages.h"
#include "ov004/code_0227e120.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_02296dfc;
struct Unkov004_022970dc;
struct Unkov004_022af474;
struct Unkov004_022af47c;
struct Unkov004_022af48a;
struct Unkov004_022f1948;

typedef struct Unkov004_02296dfc {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ struct Unkov004_02296dfc *mUnk_18;
    /* 1c */ NNSG2dFont *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ void *mUnk_2c;
} Unkov004_02296dfc;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022970dc {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 (*mUnk_04)(...);
} Unkov004_022970dc;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022af474 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022af474;

typedef struct Unkov004_022af47c {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_022af47c;

typedef struct Unkov004_022af48a {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_022af48a;

typedef struct Unkov004_022f1948 {
    /* 00 */ OamRange *mUnk_00[2];
    /* 08 */ OamRange *mUnk_08;
    /* 0c */ TaskEntry *mUnk_0c;
    /* 10 */ TaskEntry *mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ s8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
} Unkov004_022f1948;

#ifdef __cplusplus
extern "C" {
#endif

extern const u16 data_ov004_022af470[];
extern const struct Unkov004_022af474 data_ov004_022af474[2];
extern const struct Unkov004_022af47c data_ov004_022af47c[];
extern const struct Unkov004_022af48a data_ov004_022af48a[];
extern const u8 data_ov004_022af498[];
extern struct Unkov004_022f1948 *data_ov004_022f1948;
extern MessageFile *data_ov004_022f19d8;
extern u8 gSubScreenMessageShown;

void func_ov004_0227d2d4(TaskEntry *a0, void *a1);
void func_ov004_0227d3a0(s32 a0);
void func_ov004_0227d498(void);
int func_ov004_0227d4c8(void);
void func_ov004_0227d4dc(s32 a0);
void func_ov004_0227d4fc(s32 a0);
BOOL func_ov004_0227d510(void);
void func_ov004_0227d53c(void);
void func_ov004_0227d554(void);
void func_ov004_0227d56c(s32 a0);
void func_ov004_0227d600(TaskEntry *a0, void *a1);
void func_ov004_0227d66c(TaskEntry *a0, void *a1);
void func_ov004_0227d6bc(TaskEntry *a0, void *a1);
void func_ov004_0227d848(TaskEntry *a0, void *a1);
void func_ov004_0227d8ac(TaskEntry *a0, void *a1);
void func_ov004_0227d924(TaskEntry *a0, void *a1);
void func_ov004_0227da14(void);
s32 func_ov004_0227da28(s32 a0, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f1944B;

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022f1944B {
    /* 0 */ TaskEntry *mUnk_00;
    /* 4 */ OamEntry *mUnk_04;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
} Unkov004_022f1944B;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af468[];
extern struct Unkov004_022f1944B *data_ov004_022f1944;

TaskEntry *func_ov004_0227d1c8(s32 a0);

void ReleaseAnimatedIcon(void);

#ifdef __cplusplus
}
#endif
