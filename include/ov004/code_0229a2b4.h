#pragma once

#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct HttpClosingRing;
struct HttpClosingSocket;

typedef struct HttpClosingRing {
    /* 0 */ s32 mAddIndex;
    /* 4 */ s32 mOldestIndex;
} HttpClosingRing;

typedef struct HttpClosingSocket {
    /* 0 */ s32 mSocket;
    /* 4 */ struct Unkov004_0229a0acB *mHttpsState;
} HttpClosingSocket;

#ifdef __cplusplus
extern "C" {
#endif

extern struct HttpClosingRing data_ov004_022f252c;
extern struct HttpClosingSocket data_ov004_022f2534[];
extern char data_ov004_022f2574[];

s32 func_ov004_0229a2b4(const char *a0, const char *a1, s32 a2);
s32 func_ov004_0229a31c(const char *a0);
void func_ov004_0229a328(void *a0, s32 a1);
void func_ov004_0229a33c(void *a0, const void *a1, s32 a2);
s32 func_ov004_0229a354(s32 *a0, s32 *a1);
s32 func_ov004_0229a3f4(struct HttpRequest *a0, s32 a1, s32 *a2, const char *a3, s32 a4);
s32 func_ov004_0229a4a8(struct HttpRequest *a0, s32 a1);
void func_ov004_0229a534(struct Unkov004_0229a0acB *a0);
void func_ov004_0229a570(s32 a0, struct Unkov004_0229a0acB **a1);
void func_ov004_0229a610(void);

#ifdef __cplusplus
}
#endif
