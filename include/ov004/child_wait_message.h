#pragma once

#include "types.h"

void SetupChildWaitMessage(void);
void LoadChildWaitMessageFileAndSetBgCnt(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartChildWaitMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateChildWaitMessageFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateChildWaitMessageButtonsIn(void);

#ifdef __cplusplus
}
#endif

void UpdateChildWaitMessage(void);
void UpdateChildWaitMessageInput(void);
void UpdateChildWaitMessageNop(void);
void UpdateChildWaitMessageResult(void);
void StartChildWaitMessageClose(void);

struct Jb5MoveState;

struct Jb5MoveState {
    /* 0 */ u8 mChildWaitEvent;
    /* 1 */ u8 mShowNext;
};

extern struct Jb5MoveState gJb5MoveState;
extern u8 gChildWaitResult;

void UpdateChildWaitMessageFadeOut(void);
void UpdateChildWaitMessageRelease(void);
