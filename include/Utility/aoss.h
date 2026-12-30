#pragma once

#include "Utility/edit_keyboard.h"
#include "System/types.h"
#include "Utility/essid_packet_steps.h"

#ifdef __cplusplus
extern "C" {
#endif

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
void StartAossClose(void);
void UpdateAossFadeOut(void);

void UpdateAossRelease(void);
void UpdateAossDuringRequest(TaskEntry *task, void *arg);

void UpdateAossMessageResult(void);
void UpdateAossMessageClose(void);
void UpdateAossFrames(void);

void StartAossCloseWithoutNext(void);

extern char gAossDoneXb4MultiNscName[];
extern u8 gAossDoneFrames;

void SetupAossDone(void);
s32 LoadAossDoneFileAndSetBgCnt(void);
void StartAossDoneFadeIn(void);
void UpdateAossDoneFadeIn(void);
void UpdateAossDone(void);
void UpdateAossDoneNop(void);
void StartAossDoneFadeOut(void);

void UpdateAossDoneRelease(void);
void UpdateAossDoneFrames(void);

extern const u8 gNintendoDsItemBytes[12];
extern u8 gAossRequestSucceeded;
extern AossRequest *gAossRequest;

void InitAossRequest(void);
void ReleaseAossRequest(int succeeded);
u32 RunAossRequestForStatus(void);
void *EssidAllocExpHeapBlockWrapper(u32 size);
void EssidFreeExpHeapBlockWrapper(void *block);

#ifdef __cplusplus
}
#endif
