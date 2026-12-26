#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupJb4Error(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

typedef struct Unkov004_022afa94 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022afa94;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afa84[];
extern const struct Unkov004_022afa94 data_ov004_022afa94[7];

void LoadJb4ErrorFileAndSetBgCnt(void);
void PrintJb4Error(void);
s32 UpdateJb4ErrorNop(s32 a0);

extern s32 gJb4ErrorCode;

void SetJb4ErrorCode(u32 a0);
void UpdateJb4ErrorFadeIn(void);
void UpdateJb4ErrorButtonsIn(void);
void UpdateJb4Error(void);
s32 UpdateJb4ErrorInput(void);
void UpdateJb4ErrorResult(void);
void StartJb4ErrorClose(void);
void UpdateJb4ErrorFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateJb4ErrorRelease(void);

#ifdef __cplusplus
}
#endif
