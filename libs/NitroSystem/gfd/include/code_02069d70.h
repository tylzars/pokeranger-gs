#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02069ec0.h"

typedef struct NNSG2dUserExAnimSequenceAttr {
    /* 0 */ u16 mNumFrames;
    /* 4 */ void *mAttributes;
    /* 8 */ u32 *mFrameAttributes;
} NNSG2dUserExAnimSequenceAttr;

typedef struct NNSG2dUserExAnimAttrBank {
    /* 0 */ u16 mNumSequences;
    /* 4 */ NNSG2dUserExAnimSequenceAttr *mSequenceAttrs;
} NNSG2dUserExAnimAttrBank;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dUnpackNAN(AnimBank *v1);

#ifdef __cplusplus
}
#endif
