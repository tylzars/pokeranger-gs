#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gUsbNextFrames;

void SetupUsbNext(void);
void LoadUsbNextFileAndSetBgCnt(void);
void StartUsbNextFadeIn(void);
void UpdateUsbNextFadeIn(void);
void UpdateUsbNext(void);
void UpdateUsbNextNop(void);
void StartUsbNextFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbNextRelease(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gXb3MultiChosen;

void UpdateUsbNextFrames(void);
void SetupXb3Multi(void);
void LoadXb3MultiFilesAndSetBgCnt(void);
void StartXb3MultiFadeIn(void);

#ifdef __cplusplus
}
#endif
