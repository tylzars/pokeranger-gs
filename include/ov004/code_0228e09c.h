#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void LoadConnectFilesAndSetBgCnt(void);

void SetupConnect(void);
void StartConnectRequest(void);

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022f1a5c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ s32 mUnk_04;
} Unkov004_022f1a5c;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a5c gConnectSucceeded;

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartConnectFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectFadeIn(void);
void UpdateConnect(void);
void UpdateConnectInputNop(void);
void UpdateConnectNop(void);
void UpdateConnectResultNop(void);
void StartConnectFadeOut(void);
void UpdateConnectFadeOut(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "ov004/code_0228c6c0.h"

struct ApStore;

typedef struct ApStore {
    /* 000 */ struct {
        ApEntry mEntry;
        u8 mPackedWiFiInfo[0xe];
        u16 mCrc;
    } mPages[4];
    /* 400 */ ApWorkCopy mWorkCopy;
} ApStore;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectRelease(void);

void func_ov004_0228e420(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gConnectDoneFrames;

void ConnectFreeExpHeapBlockWrapper(s32 a0, void *a1);
void SetupConnectDone(void);
void LoadConnectDoneFileAndSetBgCnt(void);
void StartConnectDoneFadeIn(void);
void UpdateConnectDoneFadeIn(void);
void UpdateConnectDone(void);
void UpdateConnectDoneNop(void);

#ifdef __cplusplus
}
#endif
