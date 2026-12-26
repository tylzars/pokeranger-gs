#pragma once

#include "types.h"

extern char gUsbNextXb4MultiNscName[];
extern u8 gUsbNextFrames;

void SetupUsbNext(void);
void LoadUsbNextFileAndSetBgCnt(void);
void StartUsbNextFadeIn(void);
void UpdateUsbNextFadeIn(void);
void UpdateUsbNext(void);
void UpdateUsbNextNop(void);
void StartUsbNextFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbNextRelease(void);

#ifdef __cplusplus
}
#endif

extern u8 gXb3MultiChosen;

void UpdateUsbNextFrames(void);
