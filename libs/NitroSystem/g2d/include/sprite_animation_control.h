#pragma once

#include "types.h"

// Value of NNSG2dCallBackFunctor.mType after NNS_G2dInitAnimCallBackFunctor.
#define CELL_ANIM_CALLBACK_OFF 0

typedef void (*NNSG2dAnmCallBackPtr)(u32 data, s32 currentFrame);

typedef struct NNSG2dCallBackFunctor {
    /* 00 */ u32 mType;
    /* 04 */ u32 mParam;
    /* 08 */ NNSG2dAnmCallBackPtr mFunc;
    /* 0c */ u16 mFrameIdx;
} NNSG2dCallBackFunctor;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_G2dInitAnimCallBackFunctor(NNSG2dCallBackFunctor *pCallBack);

#ifdef __cplusplus
}
#endif
