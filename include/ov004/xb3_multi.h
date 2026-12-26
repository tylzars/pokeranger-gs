#pragma once

void SetupXb3Multi(void);
void LoadXb3MultiFilesAndSetBgCnt(void);
void StartXb3MultiFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateXb3MultiFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateXb3MultiButtonsIn(void);
void UpdateXb3Multi(void);
void UpdateXb3MultiInput(void);
void UpdateXb3MultiNop(void);
void UpdateXb3MultiResult(void);
void StartXb3MultiClose(void);
void UpdateXb3MultiFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateXb3MultiRelease(void);

#ifdef __cplusplus
}
#endif
