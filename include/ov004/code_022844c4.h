#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gOptMenuMessageShowNext;

void SetupOptMenuMessage(void);
void LoadOptMenuMessageFileAndSetBgCnt(void);
void StartOptMenuMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateOptMenuMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gTimedMessageFrames;

void UpdateOptMenuMessageButtonsIn(void);
void UpdateOptMenuMessage(void);
void UpdateOptMenuMessageInput(void);
void UpdateOptMenuMessageNop(void);
void UpdateOptMenuMessageResult(void);
void StartOptMenuMessageClose(void);
void UpdateOptMenuMessageFadeOut(void);
void UpdateOptMenuMessageRelease(void);
void SetupTimedMessage(void);
void LoadTimedMessageFileAndSetBgCnt(void);
void StartTimedMessageFadeIn(void);

#ifdef __cplusplus
}
#endif
