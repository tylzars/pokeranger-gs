#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupJb5Info(void);
void LoadJb5InfoFileAndSetBgCnt(void);
void PrintJb5Info(void);
void StartJb5InfoFadeIn(void);
void UpdateJb5InfoFadeIn(void);
void UpdateJb5InfoButtonsIn(void);
void UpdateJb5Info(void);
void UpdateJb5InfoInput(void);
void UpdateJb5InfoResult(void);
void StartJb5InfoClose(void);
void UpdateJb5InfoFadeOut(void);
void UpdateJb5InfoRelease(void);
void UpdateJb5InfoNop(void);

#ifdef __cplusplus
}
#endif
