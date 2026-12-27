#pragma once

#include "types.h"

struct SessionOpenData;
#include "code_020d1600.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateLinkWork(struct SessionOpenData *openData);
void StartWvrCallback(s32 arg, s32 result);

#ifdef __cplusplus
}
#endif
