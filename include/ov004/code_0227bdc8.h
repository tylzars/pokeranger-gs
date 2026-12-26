#pragma once

#include "types.h"

struct HashContext;

typedef struct HashContext {
    /* 00 */ u32 mHashWords;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mBitCountLow;
    /* 14 */ s32 mBitCountHigh;
    /* 18 */ u8 mBuffer[0x40];
} HashContext;

#ifdef __cplusplus
extern "C" {
#endif

extern const u32 data_ov004_022ad468[];
extern const u32 data_ov004_022ad868[];
extern const u32 data_ov004_022adc68[];
extern const u32 data_ov004_022ae068[];
extern const u32 data_ov004_022ae468[];
extern u8 data_ov004_022b18e0[];

void func_ov004_0227bdc8(const u32 *a0, s32 a1, const u8 *a2, u8 *a3);
void func_ov004_0227c184(const u32 *a0, s32 a1, const u8 *a2, u8 *a3);
void func_ov004_0227c540(struct HashContext *a0);
void func_ov004_0227c568(struct HashContext *a0, u8 *a1, u32 a2);
void func_ov004_0227c5e0(u8 *a0, struct HashContext *a1);

#ifdef __cplusplus
}
#endif
