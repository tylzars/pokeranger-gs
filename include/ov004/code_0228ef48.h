#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gUsbExitKind;

BOOL UsbPAD_DetectFold(void);
void SetupUsb(void);
void LoadUsbFilesAndSetBgCnt(void);
void StartUsbFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbButtonsIn(void);
void UpdateUsb(void);
void UpdateUsbInput(void);
void UpdateUsbNop(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbResult(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartUsbClose(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeOut(void);
void UpdateUsbRelease(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UsbEventCallback(u32 a0);
void UpdateUsbMessageResult(void);
void UpdateUsbMessageClose(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "ov004/code_0228f544.h"

// A BG2 screen map buffer with its task and an upload request flag.
typedef struct Bg2ScrBuffer {
    /* 000 */ TaskEntry *mTask;
    /* 004 */ u8 mScr[0x600];
    /* 604 */ u8 mUploadRequested;
} Bg2ScrBuffer;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbChoiceMessageResult(void);
void UpdateUsbChoiceMessageClose(void);
void CreateBg2ScrBuffer(const void *scr);

#ifdef __cplusplus
}
#endif
