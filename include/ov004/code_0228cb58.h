#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_0228d1e0;
struct Unkov004_022afbda;
struct Unkov004_022f1a4c;

typedef struct Unkov004_0228d1e0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ OamRange *mUnk_04[3];
    /* 10 */ OamRange *mUnk_10[3];
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
} Unkov004_0228d1e0;

typedef struct Unkov004_022afbda {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022afbda;

typedef struct Unkov004_022f1a4c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct Unkov004_0228d1e0 *mUnk_04;
} Unkov004_022f1a4c;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afbb8[];
extern const struct Unkov004_022afbda data_ov004_022afbda[];
extern struct Unkov004_022f1a4c data_ov004_022f1a4c;

void func_ov004_0228cb58(void);
void func_ov004_0228cb84(void);
void func_ov004_0228cba4(void);
void func_ov004_0228cc04(void);
void func_ov004_0228cd14(void);
void func_ov004_0228ce1c(void);
void func_ov004_0228ce70(void);

#ifdef __cplusplus
}
#endif
