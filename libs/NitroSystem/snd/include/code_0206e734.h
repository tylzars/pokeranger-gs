#pragma once

#include "types.h"
#include "code_0206e778.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetSndHeapSize(s32 heap);
s32 GetSndHeapFreeSize(s32 heap);
void InitHeapSection(NNSSndHeapSection *section);

#ifdef __cplusplus
}
#endif
