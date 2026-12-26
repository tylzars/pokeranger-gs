#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

extern u8 gValueRecordsShowNext;
extern u16 gValueRecordsFrames;
extern TaskEntry *gValueRecordsRequestTask;

s32 ValueRecordsPAD_DetectFold(void);
void SetupValueRecords(void);
s32 LoadValueRecordsFilesAndSetBgCnt(void);
void StartValueRecordsFadeIn(void);
void UpdateValueRecordsFadeIn(void);
void UpdateValueRecordsButtonsIn(void);
void UpdateValueRecords(void);
void UpdateValueRecordsInput(void);
void UpdateValueRecordsNop(void);
void UpdateValueRecordsResult(void);
#ifdef __cplusplus
extern "C" {
#endif
void StartValueRecordsClose(void);
#ifdef __cplusplus
}
#endif
void UpdateValueRecordsFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateValueRecordsRelease(void);
void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

void UpdateValueRecordsMessageResult(void);
void UpdateValueRecordsMessageClose(void);
void UpdateValueRecordsFrames(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartValueRecordsCloseWithoutNext(void);

#ifdef __cplusplus
}
#endif
