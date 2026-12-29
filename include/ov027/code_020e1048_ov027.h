#pragma once

#include "Scene/Scene.h"
#include "RangerNet/Deque.h"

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
