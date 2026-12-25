#pragma once

#include "types.h"
#include "code_02068e10.h"

struct Unk0207bba0Y;
struct Unk0207bba0Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0207bba0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk0207bba0Z *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 mUnk_14;
};

struct Unk0207bba0Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[13];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 mUnk_58;
};

extern s32 (*data_020a1890[])(...);

FSResult FSi_TranslateCommand(FSFile *a0, FSCommandType a1);

#ifdef __cplusplus
}
#endif
