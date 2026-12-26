#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"

typedef struct Unk02069d70 {
    /* 0 */ u16 mNumFrames;
    /* 4 */ void *mAttributes;
    /* 8 */ u32 *mFrameAttributes;
} Unk02069d70;

typedef struct Unk02069d70B {
    /* 0 */ u16 mNumSequences;
    /* 4 */ Unk02069d70 *mSequenceAttrs;
} Unk02069d70B;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNAN(AnimBank *v1);

#ifdef __cplusplus
}
#endif
