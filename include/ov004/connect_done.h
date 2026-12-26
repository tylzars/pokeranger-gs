#pragma once

void SetupConnectDone(void);
void LoadConnectDoneFileAndSetBgCnt(void);
void StartConnectDoneFadeIn(void);
void UpdateConnectDoneFadeIn(void);
void UpdateConnectDone(void);
void UpdateConnectDoneNop(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartConnectDoneFadeOut(void);
void UpdateConnectDoneRelease(void);
void UpdateConnectDoneFrames(void);

#ifdef __cplusplus
}
#endif
