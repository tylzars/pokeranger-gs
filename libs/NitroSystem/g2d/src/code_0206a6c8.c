#include "types.h"
#include "code_0206a490.h"
#include "code_0206a574.h"
#include "code_0206a6c8.h"

void NNS_G2dSetCellAnimationSequence(s32 a0, s32 a1) {
    NNS_G2dBindAnimCtrl(a0, a1);
    ApplyCurrentAnimResult_(a0);
}
