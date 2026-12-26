#pragma once

#include "types.h"

class UnkStruct_020aa0f4 {
public:
    UnkStruct_020aa0f4 *func_0200148c();
    inline u16 func_ov016_020d0b0c_inline(u16 a) {
        return mUnk_06 & a;
    }
    inline u16 func_ov016_020d0b0c_inline2(u16 a) {
        return mUnk_0a & a;
    }
    void func_02001474();

    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x88];
    /* 94 */ s32 mUnk_94;
};

extern UnkStruct_020aa0f4 gChapterProgress;
