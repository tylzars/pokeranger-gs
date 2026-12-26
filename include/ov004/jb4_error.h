#pragma once

#include "types.h"
#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SetupJb4Error(void);

#ifdef __cplusplus
}
#endif

extern const u8 gEditAddrCharX[4][3];
#ifdef __cplusplus
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

void SetJb4ErrorCode(u32 errorCode);

struct Unkov004_022afa84 {
    /* 0 */ u8 mFontIndices[6];
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mMessageRect[4];
};
extern const struct Unkov004_022afa84 gJb4ErrorFontIndices;
extern const struct ObjectPosition gJb4ErrorCodePositions[7];
extern s32 gJb4ErrorCode;
void LoadJb4ErrorFileAndSetBgCnt(void);
void PrintJb4Error(void);
void StartJb4ErrorFadeIn(void);
void UpdateJb4ErrorFadeIn(void);
void UpdateJb4ErrorButtonsIn(void);
void UpdateJb4Error(void);
void UpdateJb4ErrorInput(void);
void UpdateJb4ErrorNop(void);
void UpdateJb4ErrorResult(void);
void StartJb4ErrorClose(void);
void UpdateJb4ErrorFadeOut(void);
void UpdateJb4ErrorRelease(void);
