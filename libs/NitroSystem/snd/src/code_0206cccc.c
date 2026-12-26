#include "types.h"
#include "code_0207a6f4.h"
#include "code_0206cccc.h"

struct Unk0206ccccB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u8 mUnk_3c;
};

static inline BOOL NNS_SndPlayerSetChannelPriority_inline(struct Unk0206ccccB *const *a0) {
    return *a0 != 0;
}

void NNS_SndPlayerSetChannelPriority(struct Unk0206ccccB **a0, s32 a1) {
    if (!NNS_SndPlayerSetChannelPriority_inline(a0)) {
        return;
    }
    SND_SetPlayerChannelPriority((*a0)->mUnk_3c, a1);
}

struct Unk0206ccecB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u8 mUnk_3c;
};

extern s16 data_020a0ebc[];
s32 SND_SetTrackVolume();

static inline BOOL func_0206ccec_inline(struct Unk0206ccecB *const *a0) {
    return *a0 != 0;
}

void func_0206ccec(struct Unk0206ccecB **a0, s32 a1, s32 a2) {
    if (!func_0206ccec_inline(a0)) {
        return;
    }
    SND_SetTrackVolume((*a0)->mUnk_3c, a1, data_020a0ebc[a2]);
}
