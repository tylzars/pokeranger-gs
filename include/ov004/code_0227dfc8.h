#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseHlScr(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"

#ifdef __cplusplus
extern "C" {
#endif

void LoadHlScr(int scrIndex);
void LoadHlSetScr(void);
void LoadHlListScr(void);
void UploadHlScr(TaskEntry *entry, void *arg);

#ifdef __cplusplus
}
#endif
