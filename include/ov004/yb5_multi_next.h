#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupYb5MultiNext(void);
void LoadYb5MultiNextFileAndSetBgCnt(void);
void StartYb5MultiNextFadeIn(void);
void UpdateYb5MultiNextFadeIn(void);
void UpdateYb5MultiNextButtonsIn(void);
void UpdateYb5MultiNext(void);
void UpdateYb5MultiNextInput(void);
void UpdateYb5MultiNextResult(void);
void StartYb5MultiNextClose(void);
void UpdateYb5MultiNextFadeOut(void);
void UpdateYb5MultiNextPowerOff(void);
void UpdateYb5MultiNextNop(void);

#ifdef __cplusplus
}
#endif
