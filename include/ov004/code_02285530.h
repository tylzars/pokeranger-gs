#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

struct TaskEntry;

typedef struct Unkov004_022f1a0c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct TaskEntry *mUnk_04;
} Unkov004_022f1a0c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a0c gValueRecordsShowNext;

void UpdateValueRecordsRelease(void);
void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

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
void StartValueRecordsClose(void);
void UpdateValueRecordsFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateValueRecordsMessageResult(void);
void UpdateValueRecordsMessageClose(void);
void UpdateValueRecordsFrames(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartValueRecordsCloseWithoutNext(void);

#ifdef __cplusplus
}
#endif
