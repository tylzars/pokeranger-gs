#pragma once

#include "System/types.h"

struct SessionOpenData;
#include "wvr_start.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateLinkWork(struct SessionOpenData *openData);
void StartWvrCallback(s32 arg, s32 result);

#ifdef __cplusplus
}
#endif
