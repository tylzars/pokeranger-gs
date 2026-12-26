#pragma once

#include "unk_plain_types.h"
#include "main/code_02012764.h"
#include "types.h"

class IDrawableListener;

class UnkStruct_020a29a4B {
public:
    virtual void func_v0();
};

class CDrawable {
public:
    void func_ov003_020e78f4();
    void func_ov023_020d76e4();
    CDrawable() : mUnk_04(0), mUnk_08(0) {}
    virtual ~CDrawable() {}
    virtual s32 func_v2(s32 a1, struct Unk020031ac *a2) = 0;
    virtual void func_v3(IDrawableListener *a1) = 0;

    /* 4 */ s32 mUnk_04;
    /* 8 */ CDrawable *mUnk_08;
};
