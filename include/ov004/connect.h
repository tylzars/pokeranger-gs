#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/ap_scan_screen.h"
#include "types.h"

struct DWCACConfig;

extern const struct DWCACConfig gConnectParamsTemplate;
extern u8 gConnectSucceeded;

void SetupConnect(void);
void LoadConnectFilesAndSetBgCnt(void);
void StartConnectRequest(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartConnectFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateConnectFadeIn(void);
void UpdateConnect(void);
void UpdateConnectInputNop(void);
void UpdateConnectNop(void);
void UpdateConnectResultNop(void);
void StartConnectFadeOut(void);
void UpdateConnectFadeOut(void);

struct ApStore;

typedef struct ApStore {
    /* 000 */ ApPage mPages[4];
    /* 400 */ ApWorkCopy mWorkCopy;
} ApStore;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectRelease(void);
void AdvanceConnectRequest(TaskEntry *entry, void *arg);
void *ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size);

#ifdef __cplusplus
}
#endif

extern char gConnectDoneXb4MultiNscName[];
extern u8 gConnectDoneFrames;

void ConnectFreeExpHeapBlockWrapper(s32 unused, void *block);
