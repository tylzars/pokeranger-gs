#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupEraseDone(void);
void LoadEraseDoneFileAndSetBgCnt(void);
void StartEraseDoneFadeIn(void);
void UpdateEraseDoneFadeIn(void);
void UpdateEraseDoneButtonsIn(void);
void UpdateEraseDone(void);
void UpdateEraseDoneInput(void);
void UpdateEraseDoneResult(void);
void StartEraseDoneClose(void);
void UpdateEraseDoneFadeOut(void);
void UpdateEraseDonePowerOff(void);
void UpdateEraseDoneNop(void);

#ifdef __cplusplus
}
#endif
