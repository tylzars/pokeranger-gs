#include "types.h"
#include "code_0206a500.h"
#include "code_0206a574.h"
#include "code_0206a564.h"

void NNSi_G2dSrtcInitControl(struct NNSG2dSRTControl *pCtrl, s32 type) {
    pCtrl->mType = type;
    NNSi_G2dSrtcSetInitialValue((NNSG2dSRTControl *) pCtrl);
}
