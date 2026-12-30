#pragma once

#include "Utility/edit_keyboard.h"
#include "Utility/ap_scan.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct DWCACConfig;

extern const struct DWCACConfig gConnectParamsTemplate;
extern u8 gConnectSucceeded;

void SetupConnect(void);
void LoadConnectFilesAndSetBgCnt(void);
void StartConnectRequest(void);

void StartConnectFadeIn(void);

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

void UpdateConnectRelease(void);
void AdvanceConnectRequest(TaskEntry *entry, void *arg);
void *ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size);

extern char gConnectDoneXb4MultiNscName[];
extern u8 gConnectDoneFrames;

void ConnectFreeExpHeapBlockWrapper(s32 unused, void *block);

void SetupConnectDone(void);
void LoadConnectDoneFileAndSetBgCnt(void);
void StartConnectDoneFadeIn(void);
void UpdateConnectDoneFadeIn(void);
void UpdateConnectDone(void);
void UpdateConnectDoneNop(void);

void StartConnectDoneFadeOut(void);
void UpdateConnectDoneRelease(void);
void UpdateConnectDoneFrames(void);

#ifdef __cplusplus
#endif

void SetupConnectError(void);

extern const u8 gEditAddrCharX[4][3];
#ifdef __cplusplus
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

extern char gConnectMessageXb4NoneNscName[];

void SetupConnectMessage(void);
void LoadConnectMessageFileAndSetBgCnt(void);
void StartConnectMessageFadeIn(void);

// Message index of the connect message box, by the second secondary menu pair value: mMessageIndices.
typedef struct ConnectMessageIds {
    /* 00 */ u32 mMessageIndices[3];
} ConnectMessageIds;

void UpdateConnectMessageFadeIn(void);
void UpdateConnectMessage(void);

void UpdateConnectMessageInputNop(void);
void UpdateConnectMessageNop(void);

void UpdateConnectMessageClose(void);
void UpdateConnectMessageFadeOut(void);

#ifdef __cplusplus
}
#endif
