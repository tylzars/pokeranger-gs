#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gUsbExitKind;

BOOL func_ov004_0228ef48(void);
void func_ov004_0228ef68(void);
void func_ov004_0228effc(void);
void func_ov004_0228f0a4(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228f104(void);
void func_ov004_0228f12c(void);
void func_ov004_0228f140(void);
void func_ov004_0228f178(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbResult(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228f1c8(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbFadeOut(void);
void UpdateUsbRelease(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228f348(u32 a0);
void func_ov004_0228f434(void);
void func_ov004_0228f460(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "ov004/code_0228f544.h"

// A BG2 screen map buffer with its task and an upload request flag.
typedef struct Bg2ScrBuffer {
    /* 000 */ TaskEntry *mTask;
    /* 004 */ u8 mScr[0x600];
    /* 604 */ u8 mUploadRequested;
} Bg2ScrBuffer;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbChoiceMessageResult(void);
void UpdateUsbChoiceMessageClose(void);
void CreateBg2ScrBuffer(const void *scr);

#ifdef __cplusplus
}
#endif
