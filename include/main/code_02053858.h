#pragma once

#include "main/code_02010000.h"
#include "main/code_02052d68.h"
#include "types.h"

class UnkStruct_02053858 : public CActorEffect {
public:
    BOOL func_02053858_inline() {
        return mUnk_1e6 != 0 && mUnk_1e6 != 4;
    }
    BOOL func_02053858_inline3() {
        return (mUnk_271 & 0x10) != 0;
    }

    virtual void func_v2(s32 a1);

    /* 26c */ u8 pad_26c[0x4];
    /* 270 */ u8 mUnk_270;
    union {
        /* 271 */ u8 mUnk_271;
        struct {
            u8 mUnk_271_0 : 1;
            u8 mUnk_271_1 : 1;
            u8 mUnk_271_2 : 2;
            u8 mUnk_271_4 : 1;
        };
    };
    /* 272 */ u8 pad_272[0x2];
};
