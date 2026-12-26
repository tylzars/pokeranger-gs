#pragma once

#include "types.h"
#include "main/code_02000b98.h"

class UnkStruct_020aa0f4 {
public:
    UnkStruct_020aa0f4();
    ~UnkStruct_020aa0f4() {}
    CPadKey *func_0200148c();
    void func_02001474();

    /* 00 */ CPadKey mUnk_00;
    /* 30 */ CPadKeyEmulator mUnk_30;
    /* 64 */ CPadKey mUnk_64;
    /* 94 */ s32 mUnk_94;
};

extern UnkStruct_020aa0f4 gChapterProgress;
