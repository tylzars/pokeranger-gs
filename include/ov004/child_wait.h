#pragma once

#include "types.h"

BOOL ChildWaitPAD_DetectFold(void);
void SetupChildWait(void);
void LoadChildWaitFileAndSetBgCnt(void);
void StartChildWaitFadeIn(void);
void UpdateChildWaitFadeIn(void);
void UpdateChildWaitButtonsIn(void);
void UpdateChildWait(void);
void UpdateChildWaitInput(void);
void UpdateChildWaitNop(void);
void UpdateChildWaitResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartChildWaitClose(void);
void UpdateChildWaitFadeOut(void);
void UpdateChildWaitRelease(void);
void ChildWaitResultCallback(int eventCode);

#ifdef __cplusplus
}
#endif
