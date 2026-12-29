#pragma once

#include "System/types.h"

extern char gConnectMessageXb4NoneNscName[];

void SetupConnectMessage(void);
void LoadConnectMessageFileAndSetBgCnt(void);
void StartConnectMessageFadeIn(void);

// Message index of the connect message box, by the second secondary menu pair value: mMessageIndices.
typedef struct ConnectMessageIds {
    /* 00 */ u32 mMessageIndices[3];
} ConnectMessageIds;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectMessageFadeIn(void);
void UpdateConnectMessage(void);

#ifdef __cplusplus
}
#endif

void UpdateConnectMessageInputNop(void);
void UpdateConnectMessageNop(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectMessageClose(void);
void UpdateConnectMessageFadeOut(void);

#ifdef __cplusplus
}
#endif
