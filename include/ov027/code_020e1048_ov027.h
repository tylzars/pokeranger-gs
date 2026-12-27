#pragma once

#include "main/code_0200da64.h"
#include "types.h"
#include "ov027/code_020df994.h"

class MenuManager;
class CActor;

extern const s32 gRangerNetBannerActorIds[];

s32 **CopyConstRange(struct CircularDequeConstIterator a0, struct CircularDequeConstIterator a1, s32 **a2);

static inline void AppendRange_inline(CircularDeque *a, const CircularDequeIterator &b,
                                      const CircularDequeIterator &c) {
    a->AppendRange(b, c, DequeTag());
}

static inline void PrependRange_inline(CircularDeque *a, const CircularDequeIterator &b,
                                       const CircularDequeIterator &c) {
    a->PrependRange(b, c, DequeTag());
}
