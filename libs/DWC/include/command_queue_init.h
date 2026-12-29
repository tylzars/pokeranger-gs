#pragma once

#include "System/types.h"
#include "command_queue_release_and_ring_buffer.h"

struct SendQueue;

#ifdef __cplusplus
extern "C" {
#endif

void InitCommandQueue(struct SendQueue *queue, s32 itemCount, struct RingBuffer *ring);

#ifdef __cplusplus
}
#endif
