#include "types.h"
#include "code_0206a500.h"
#include "code_0206a574.h"
#include "code_0206a564.h"

void NNSi_G2dSrtcInitControl(struct NNSG2dSRTControl *a0, s32 a1) {
    a0->mType = a1;
    NNSi_G2dSrtcSetInitialValue((NNSG2dSRTControl *) a0);
}
