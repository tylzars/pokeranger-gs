#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// Values of gUsbExitKind: not leaving yet, on to the next screen, back to the access points, or back to the multi
// screen.
#define USB_EXIT_KIND_NONE 0
#define USB_EXIT_KIND_NEXT 1
#define USB_EXIT_KIND_AP 2
#define USB_EXIT_KIND_XB3_MULTI 3
extern u8 gUsbExitKind;

BOOL UsbPAD_DetectFold(void);
void SetupUsb(void);
void LoadUsbFilesAndSetBgCnt(void);
void StartUsbFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateUsbButtonsIn(void);
void UpdateUsb(void);
void UpdateUsbInput(void);
void UpdateUsbNop(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbResult(void);

#ifdef __cplusplus
}
#endif

void StartUsbClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeOut(void);
void UpdateUsbRelease(void);

#ifdef __cplusplus
}
#endif

void UsbEventCallback(u32 eventCode);
void UpdateUsbMessageResult(void);
void UpdateUsbMessageClose(void);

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

#ifdef __cplusplus
}
#endif
