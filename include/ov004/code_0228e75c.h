#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228e75c(void);
void func_ov004_0228e7b4(void);
void func_ov004_0228e820(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

// Message index of the connect message box, by the second secondary menu pair value: mMessageIndices.
typedef struct ConnectMessageIds {
    /* 00 */ u32 mMessageIndices[3];
} ConnectMessageIds;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectMessageFadeIn(void);
void UpdateConnectMessage(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228e938(void);
void func_ov004_0228e93c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectMessageClose(void);
void UpdateConnectMessageFadeOut(void);

#ifdef __cplusplus
}
#endif
