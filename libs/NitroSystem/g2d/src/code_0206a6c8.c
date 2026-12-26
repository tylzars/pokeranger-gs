#include "types.h"
#include "code_0206a490.h"
#include "code_0206a574.h"
#include "code_0206a6c8.h"

void NNS_G2dSetCellAnimationSequence(struct NNSG2dCellAnimation *cellAnim, NNSG2dAnimSequenceData *animSeq) {
    NNS_G2dBindAnimCtrl(&cellAnim->mAnimCtrl, animSeq);
    ApplyCurrentAnimResult_(cellAnim);
}
