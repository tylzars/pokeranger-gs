#pragma once

#include "System/types.h"

// Value of NNSG2dCallBackFunctor.mType after NNS_G2dInitAnimCallBackFunctor.
#define CELL_ANIM_CALLBACK_OFF 0
// Values of NNSG2dCallBackFunctor.mType that call back
#define CELL_ANIM_CALLBACK_ON_END 1
#define CELL_ANIM_CALLBACK_ON_FRAME_INDEX 2
#define CELL_ANIM_CALLBACK_EACH_FRAME 3
// Flags that place text in its area
#define TEXT_CANVAS_FLAG_MIDDLE 0x80
#define TEXT_CANVAS_FLAG_BOTTOM 0x100
#define TEXT_CANVAS_FLAG_LEFT 0x200
#define TEXT_CANVAS_FLAG_CENTER 0x400
#define TEXT_CANVAS_FLAG_RIGHT 0x800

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
