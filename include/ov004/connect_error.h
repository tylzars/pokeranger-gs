#pragma once

#include "System/types.h"
#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SetupConnectError(void);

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

void SetConnectErrorCode(u32 errorCode);

struct ConnectErrorLayout {
    /* 0 */ u8 mFontIndices[6];
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ u16 mMessageRect[4];
};
extern const struct ConnectErrorLayout gConnectErrorFontIndices;
extern const struct ObjectPosition gConnectErrorCodePositions[7];
extern s32 gConnectErrorCode;
void LoadConnectErrorFileAndSetBgCnt(void);
void PrintConnectError(void);
void StartConnectErrorFadeIn(void);
void UpdateConnectErrorFadeIn(void);
void UpdateConnectErrorButtonsIn(void);
void UpdateConnectError(void);
void UpdateConnectErrorInput(void);
void UpdateConnectErrorNop(void);
void UpdateConnectErrorResult(void);
void StartConnectErrorClose(void);
void UpdateConnectErrorFadeOut(void);
void UpdateConnectErrorRelease(void);
