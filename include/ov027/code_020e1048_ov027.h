#pragma once

#include "main/code_0200da64.h"
#include "types.h"
#include "ov027/code_020df994.h"

class MenuManager;
class CActor;

extern const s32 gRangerNetBannerActorIds[];

s32 **CopyConstRange(struct CircularDequeConstIterator first, struct CircularDequeConstIterator last,
                     s32 **destination);

static inline void AppendRangeWrapper(CircularDeque *deque, const CircularDequeIterator &first,
                                      const CircularDequeIterator &last) {
    deque->AppendRange(first, last, DequeTag());
}

static inline void PrependRangeWrapper(CircularDeque *deque, const CircularDequeIterator &first,
                                       const CircularDequeIterator &last) {
    deque->PrependRange(first, last, DequeTag());
}
