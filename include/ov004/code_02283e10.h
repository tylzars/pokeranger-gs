#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkMessage(void);
void UpdateLinkMessageInputNop(void);
void UpdateLinkMessageNop(void);
void StartLinkMessageFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateLinkMessageRelease(void);
void LinkMessageResultCallback(int callbackResult);

#ifdef __cplusplus
}
#endif
