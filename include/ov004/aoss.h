#pragma once

#include "ov004/edit_keyboard_create.h"

extern u8 gAossShowNext;
extern u16 gAossFrames;
extern TaskEntry *gAossRequestTask;

s32 AossPAD_DetectFold(void);
void SetupAoss(void);
s32 LoadAossFilesAndSetBgCnt(void);
void StartAossFadeIn(void);
void UpdateAossFadeIn(void);
void UpdateAossButtonsIn(void);
void UpdateAoss(void);
void UpdateAossInput(void);
void UpdateAossNop(void);
void UpdateAossResult(void);
#ifdef __cplusplus
extern "C" {
#endif
void StartAossClose(void);
#ifdef __cplusplus
}
#endif
void UpdateAossFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateAossRelease(void);
void UpdateAossDuringRequest(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

void UpdateAossMessageResult(void);
void UpdateAossMessageClose(void);
void UpdateAossFrames(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartAossCloseWithoutNext(void);

#ifdef __cplusplus
}
#endif
