#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessage(void);
void UpdateTimedMessageNop(void);
void StartTimedMessageFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessageRelease(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessageFrames(void);
void SetupChildWaitMessage(void);
void LoadChildWaitMessageFileAndSetBgCnt(void);

#ifdef __cplusplus
}
#endif

typedef struct ChildWaitMessageState {
    /* 0 */ u8 mSubScreenShown;
    /* 1 */ u8 mShowNext;
} ChildWaitMessageState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct ChildWaitMessageState gChildWaitMessageSubScreenShown;

#ifdef __cplusplus
}
#endif
