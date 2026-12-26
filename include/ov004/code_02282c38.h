#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void UpdateYb5MultiFadeOut(void);
void UpdateYb5MultiRelease(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateYb5MultiMessageResult(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void LoadYb5MultiNextFileAndSetBgCnt(void);
s32 UpdateYb5MultiNextNop(s32 a0);

void SetupYb5MultiNext(void);
void SetupJb5Info(void);
void StartYb5MultiNextFadeIn(void);
void UpdateYb5MultiNextFadeIn(void);
void UpdateYb5MultiNextButtonsIn(void);
void UpdateYb5MultiNext(void);
s32 UpdateYb5MultiNextInput(void);
void UpdateYb5MultiNextResult(void);
void StartYb5MultiNextClose(void);
void UpdateYb5MultiNextFadeOut(void);

#ifdef __cplusplus
}
#endif
