#include "sprite_animation_control.h"

void NNS_G2dInitAnimCallBackFunctor(NNSG2dCallBackFunctor *pCallBack) {
    pCallBack->mType = CELL_ANIM_CALLBACK_OFF;
    pCallBack->mParam = 0;
    pCallBack->mFunc = 0;
    pCallBack->mFrameIdx = 0;
}
