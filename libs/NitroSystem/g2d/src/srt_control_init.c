#include "cell_animation.h"
#include "srt_control_init.h"

void NNSi_G2dSrtcInitControl(struct NNSG2dSRTControl *pCtrl, s32 type) {
    pCtrl->mType = type;
    NNSi_G2dSrtcSetInitialValue((NNSG2dSRTControl *) pCtrl);
}
