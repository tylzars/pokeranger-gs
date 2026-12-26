#include "types.h"
#include "code_0206a574.h"
#include "code_0206a564.h"

struct Unk0206a524_2 {
    /* 00 */ s32 mType;
    /* 04 */ s32 mScaleX;
    /* 08 */ s32 mScaleY;
    /* 0c */ u16 mTransX;
    /* 0e */ u16 mTransY;
    /* 10 */ u16 mRotZ;
    /* 12 */ u16 mSRTEnableFlag;
};

void NNSi_G2dSrtcInitControl(struct Unk0206a524_2 *a0, s32 a1) {
    a0->mType = a1;
    NNSi_G2dSrtcSetInitialValue((NNSG2dSRTControl *) a0);
}
