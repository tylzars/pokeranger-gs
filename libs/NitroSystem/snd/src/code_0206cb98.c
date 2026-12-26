#include "types.h"
#include "code_0206cb98.h"

struct Unk02070d74_4 {
    /* 00 */ s32 mOrigin;
    /* 04 */ s32 mTarget;
    /* 08 */ s32 mCounter;
    /* 0c */ s32 mFrame;
};

struct Unk020c4664_3 {
    /* 00 */ struct Unk020c4664_3 **mHandle;
    /* 04 */ struct Unk0206ce60 *mPlayer;
    /* 08 */ struct Unk0206d2e4 *mHeap;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ struct Unk02070d74_4 mFader;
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

void NNS_SndHandleInit(NNSSndSeqPlayer **handle) {
    *handle = 0;
}
