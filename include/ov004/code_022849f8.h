#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void StartChildWaitMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateChildWaitMessageFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateChildWaitMessageButtonsIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateChildWaitMessage(void);
void UpdateChildWaitMessageInput(void);
void UpdateChildWaitMessageNop(void);
void UpdateChildWaitMessageResult(void);
void StartChildWaitMessageClose(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

struct Unkov004_02281f1c;
struct Jb5MoveState;

typedef struct Unkov004_02281f1c {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
    /* 2 */ u16 mUnk_02[10];
} Unkov004_02281f1c;

typedef struct Jb5MoveState {
    /* 0 */ u8 mChildWaitEvent;
    /* 1 */ u8 mShowNext;
} Jb5MoveState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Jb5MoveState gJb5MoveState;
extern u8 gChildWaitResult;

void UpdateChildWaitMessageFadeOut(void);
void UpdateChildWaitMessageRelease(void);
void SetupJb5Move(void);
void LoadJb5MoveFileAndSetBgCnt(void);
void StartJb5MoveFadeIn(void);
void UpdateJb5MoveFadeIn(void);
void UpdateJb5MoveMessageIn(void);
void UpdateJb5MoveMessage(void);
void UpdateJb5MoveMessageInputNop(void);
void UpdateJb5MoveMessageNop(void);
void UpdateJb5MoveMessageClose(void);
void UpdateJb5MoveFadeOut(void);
void UpdateJb5MoveRelease(void);
void Jb5MoveChildWaitCallback(void);
BOOL ChildWaitPAD_DetectFold(void);
void SetupChildWait(void);
void LoadChildWaitFileAndSetBgCnt(void);
void StartChildWaitFadeIn(void);
void UpdateChildWaitFadeIn(void);
void UpdateChildWaitButtonsIn(void);
void UpdateChildWait(void);
void UpdateChildWaitInput(void);
void UpdateChildWaitNop(void);
void UpdateChildWaitResult(void);

#ifdef __cplusplus
}
#endif
