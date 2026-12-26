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

s32 func_ov004_02285530(void);
void func_ov004_02285550(void);
s32 func_ov004_022855b0(void);
void func_ov004_02285658(void);
void func_ov004_022856ac(void);
void func_ov004_022856e8(void);
void func_ov004_02285730(void);
void func_ov004_02285804(void);
void func_ov004_0228583c(void);
void func_ov004_02285840(void);
void StartValueRecordsClose(void);
void func_ov004_022858c8(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02285a24(void);
void func_ov004_02285a50(void);
void func_ov004_02285a70(void);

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
