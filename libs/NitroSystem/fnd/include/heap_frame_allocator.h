#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

#ifdef __cplusplus
extern "C" {
#endif

void FreeHead(NNSiFndHeapHead *heap);
void FreeTail(NNSiFndHeapHead *heap);
NNSFndHeapHandle NNS_FndCreateFrmHeapEx(void *startAddress, u32 size, u16 optFlag);

#ifdef __cplusplus
}
#endif
