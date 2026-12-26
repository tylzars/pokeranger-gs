#pragma once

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
