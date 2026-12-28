#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupSystemInfo(void);
void LoadSystemInfoFileAndSetBgCnt(void);
void PrintSystemInfo(void);
void StartSystemInfoFadeIn(void);
void UpdateSystemInfoFadeIn(void);
void UpdateSystemInfoButtonsIn(void);
void UpdateSystemInfo(void);
void UpdateSystemInfoInput(void);
void UpdateSystemInfoResult(void);
void StartSystemInfoClose(void);
void UpdateSystemInfoFadeOut(void);
void UpdateSystemInfoRelease(void);
void UpdateSystemInfoNop(void);

#ifdef __cplusplus
}
#endif
