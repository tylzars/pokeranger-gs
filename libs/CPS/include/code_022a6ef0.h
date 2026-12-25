#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

struct Unk022a6ef0;

struct Unk022a6ef0 {
    /* 00 */ u64 mUnk_00;
    /* 08 */ u64 mUnk_08;
    /* 10 */ u64 mUnk_10;
};

extern u8 *(*data_ov004_022f2c90)(u32 size);

extern void (*data_ov004_022f2cbc)(void *block);

static inline u32 func_ov004_022a733c_inline(struct Unk022a6ef0 *a0, u32 a1) {
    a0->mUnk_00 = a0->mUnk_08 * a0->mUnk_00 + a0->mUnk_10;
    if (a1 == 0) {
        return (u32) (a0->mUnk_00 >> 32);
    }
    return (u32) (((a0->mUnk_00 >> 32) * a1) >> 32);
}

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gRandomByteStateMixed;

void func_ov004_022a6ef0(HttpsState *a0, u8 *a1, s32 a2);
void func_ov004_022a6f1c(HttpsState *a0, u8 *a1);
u8 func_ov004_022a719c(CPSSoc *a0);
void func_ov004_022a733c(u8 *a0, s32 a1);

#ifdef __cplusplus
}
#endif
