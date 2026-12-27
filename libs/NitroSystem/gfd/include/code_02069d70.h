#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"

typedef struct ExtendedAnimSequenceAttr {
    /* 0 */ u16 mNumFrames;
    /* 4 */ void *mAttributes;
    /* 8 */ u32 *mFrameAttributes;
} ExtendedAnimSequenceAttr;

typedef struct ExtendedAnimAttrBank {
    /* 0 */ u16 mNumSequences;
    /* 4 */ ExtendedAnimSequenceAttr *mSequenceAttrs;
} ExtendedAnimAttrBank;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNAN(AnimBank *bank);

#ifdef __cplusplus
}
#endif
