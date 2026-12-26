#pragma once

#include "types.h"

void SetupTimedMessage(void);
void LoadTimedMessageFileAndSetBgCnt(void);
void StartTimedMessageFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateTimedMessage(void);
void UpdateTimedMessageNop(void);
void StartTimedMessageFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTimedMessageRelease(void);

#ifdef __cplusplus
}
#endif

struct ChildWaitMessageState;

struct ChildWaitMessageState {
    /* 0 */ u8 mSubScreenShown;
    /* 1 */ u8 mShowNext;
};

extern struct ChildWaitMessageState gChildWaitMessageState;

void UpdateTimedMessageFrames(void);
