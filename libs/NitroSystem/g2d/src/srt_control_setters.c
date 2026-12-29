#include "srt_control_setters.h"

void NNSi_G2dSrtcSetTrans(NNSG2dSRTControl *pCtrl, s16 x, s16 y) {
    if (pCtrl->mType == 1) {
        pCtrl->mSRTEnableFlag |= CELL_XFORM_SET_MOVE;
        pCtrl->mTransX = x;
        pCtrl->mTransY = y;
    }
}

void NNSi_G2dSrtcSetSRTRotZ(NNSG2dSRTControl *pCtrl, u16 rotZ) {
    if (pCtrl->mType == 1) {
        pCtrl->mSRTEnableFlag |= CELL_XFORM_SET_ROT_Z;
        pCtrl->mRotZ = rotZ;
    }
}

void NNSi_G2dSrtcSetSRTScale(NNSG2dSRTControl *pCtrl, s32 x, s32 y) {
    if (pCtrl->mType == 1) {
        pCtrl->mSRTEnableFlag |= CELL_XFORM_SET_SCALE;
        pCtrl->mScaleX = x;
        pCtrl->mScaleY = y;
    }
}
