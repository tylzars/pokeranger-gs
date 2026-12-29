#pragma once

#include "System/types.h"

typedef struct NNSG2dSRTControl {
    /* 00 */ u32 mType;
    /* 04 */ s32 mScaleX;
    /* 08 */ s32 mScaleY;
    /* 0c */ s16 mTransX;
    /* 0e */ s16 mTransY;
    /* 10 */ u16 mRotZ;
    /* 12 */ u16 mSRTEnableFlag;
    /* 14 */ u8 mUnk_14[8];
} NNSG2dSRTControl;

#define CELL_XFORM_SET_SCALE 2

#define CELL_XFORM_SET_ROT_Z 4

#define CELL_XFORM_SET_MOVE 8

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dSrtcSetTrans(NNSG2dSRTControl *pCtrl, s16 x, s16 y);
void NNSi_G2dSrtcSetSRTRotZ(NNSG2dSRTControl *pCtrl, u16 rotZ);
void NNSi_G2dSrtcSetSRTScale(NNSG2dSRTControl *pCtrl, s32 x, s32 y);

void NNSi_G2dSrtcInitControl(struct NNSG2dSRTControl *pCtrl, s32 type);

#ifdef __cplusplus
}
#endif
