#pragma once

#include "System/types.h"

extern char gUsbDoneXb4MultiNscName[];
extern u8 gUsbDoneFrames;

void SetupUsbDone(void);
void LoadUsbDoneFileAndSetBgCnt(void);
void StartUsbDoneFadeIn(void);
void UpdateUsbDoneFadeIn(void);
void UpdateUsbDone(void);
void UpdateUsbDoneNop(void);
void StartUsbDoneFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbDoneRelease(void);

#ifdef __cplusplus
}
#endif

extern u8 gUsbInstallChosen;

void UpdateUsbDoneFrames(void);
