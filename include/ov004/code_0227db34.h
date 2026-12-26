#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af4e8[];
extern u8 data_ov004_022f1950[];

u8 *BuildFilePathWithLanguage(const char *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadFileToVram(const char *path, void *loader);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227d1c8.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const s32 data_ov004_022af4b0[7];
extern const struct Unkov004_022af474 data_ov004_022af4cc[7];

void func_ov004_0227dbd4(s32 a0);
void func_ov004_0227dc24(u32 a0);
void func_ov004_0227dc5c(s32 a0);
void func_ov004_0227dcd0(u8 *a0, s32 a1);
s32 func_ov004_0227dd8c(void);

#ifdef __cplusplus
}
#endif
