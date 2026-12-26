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

void func_ov004_02284910(void);
void func_ov004_02284920(void);
void func_ov004_02284924(void);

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

void func_ov004_022849c4(void);
void func_ov004_022849f8(void);
void func_ov004_02284a34(void);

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
