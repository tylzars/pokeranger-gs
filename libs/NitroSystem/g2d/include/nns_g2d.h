#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"

static inline u32 CountLeadingZeros(u32 value) {
    asm { clz value, value }
    return value;
}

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
