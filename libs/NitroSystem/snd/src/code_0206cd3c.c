#include "types.h"
#include "code_0207a6f4.h"
#include "code_0206cd3c.h"

struct Unk02070d74_3 {
    /* 00 */ s32 mOrigin;
    /* 04 */ s32 mTarget;
    /* 08 */ s32 mCounter;
    /* 0c */ s32 mFrame;
};

struct Unk020c4664_2 {
    /* 00 */ struct Unk020c4664_2 **mHandle;
    /* 04 */ struct Unk0206ce60 *mPlayer;
    /* 08 */ struct Unk0206d2e4 *mHeap;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ struct Unk02070d74_3 mFader;
    /* 2c */ u8 mStatus;
    /* 2d */ u8 mStartFlag;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mPrepareFlag;
    /* 30 */ s32 mCommandTag;
    /* 34 */ u16 mSeqType;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 mSeqNo;
    /* 3a */ u16 mSeqArcIndex;
    /* 3c */ u8 mPlayerNo;
    /* 3d */ u8 mPrio;
    /* 3e */ s16 mVolume;
    /* 40 */ u8 mInitVolume;
    /* 41 */ u8 mExtVolume;
    /* 42 */ u8 pad_42[0x2];
};

static inline BOOL NNS_SndPlayerSetTempoRatio_inline(struct Unk020c4664_2 *const *a0) {
    return *a0 != 0;
}

void NNS_SndPlayerSetTempoRatio(struct Unk020c4664_2 **a0, s32 a1) {
    if (!NNS_SndPlayerSetTempoRatio_inline(a0)) {
        return;
    }
    SND_SetPlayerTempoRatio((*a0)->mPlayerNo, a1);
}
