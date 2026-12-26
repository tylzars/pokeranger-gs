#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllocZeroedExpHeapBlockWrapper(u32 a0);
void FreeExpHeapBlockWrapper(void *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartMainFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const char *gLanguageBmgNames[7];

void ReleaseMainAndQuit(void);
void LoadMainFilesAndSetBgCnt(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartMainFadeIn(void);
void SelectFirstScreenByMode(void);

#ifdef __cplusplus
}
#endif
