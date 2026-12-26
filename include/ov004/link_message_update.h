#pragma once

void SetupLinkMessage(void);
void LoadLinkMessageFileAndSetBgCnt(void);
void StartLinkMessageFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateLinkMessage(void);
void UpdateLinkMessageInputNop(void);
void UpdateLinkMessageNop(void);
void StartLinkMessageFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkMessageRelease(void);
void LinkMessageResultCallback(int callbackResult);

#ifdef __cplusplus
}
#endif
