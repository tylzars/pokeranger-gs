#include "types.h"
#include "code_0207a6f4.h"

struct Unk0206ccccB {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ u8 mUnk_3c;
};

// non-matching: size: 4 bytes smaller (0x1c vs 0x20); 4 words differ (first +0x4)
void func_0206cccc(struct Unk0206ccccB **a0, s32 a1) {
    if (!*a0) {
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

// non-matching: size: 4 bytes smaller (0x2c vs 0x30); 4 words differ (first +0x4)
void func_0206ccec(struct Unk0206ccecB **a0, s32 a1, s32 a2) {
    if (!*a0) {
        return;
    }
    SND_SetTrackVolume((*a0)->mUnk_3c, a1, data_020a0ebc[a2]);
}
