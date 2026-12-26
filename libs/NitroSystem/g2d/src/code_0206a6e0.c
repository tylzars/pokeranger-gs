#include "code_0206a6e0.h"

void ApplyCurrentAnimResult_(struct NNSG2dCellAnimation *a0);
s32 NNS_G2dTickAnimCtrl(struct NNSG2dAnimController *a0, s32 a1);

void NNS_G2dTickCellAnimation(struct NNSG2dCellAnimation *cellAnim, s32 frames) {
    if (NNS_G2dTickAnimCtrl(&cellAnim->mAnimCtrl, frames) != 0) {
        ApplyCurrentAnimResult_(cellAnim);
    }
}
