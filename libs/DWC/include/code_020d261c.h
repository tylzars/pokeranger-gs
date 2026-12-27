#pragma once

#include "types.h"
#include "code_020d2664.h"

struct SendQueue;

#ifdef __cplusplus
extern "C" {
#endif

void InitCommandQueue(struct SendQueue *queue, s32 itemCount, struct RingBuffer *ring);

#ifdef __cplusplus
}
#endif
