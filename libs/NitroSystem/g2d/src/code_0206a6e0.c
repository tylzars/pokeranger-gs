#include "code_0206a6e0.h"

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0);
s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *a0, s32 a1);

void NNS_G2dTickCellAnimation(struct NNSG2dCellAnimation *a0, s32 a1) {
    if (NNS_G2dTickAnimCtrl(&a0->mAnimCtrl, a1) != 0) {
        ApplyCurrentAnimResult_(a0);
    }
}
