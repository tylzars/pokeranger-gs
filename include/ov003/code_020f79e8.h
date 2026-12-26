#pragma once

#include "types.h"

struct Unkov003_020f7ae0;

class CCapturePokemonScriptManage {
public:
    CCapturePokemonScriptManage();
    virtual ~CCapturePokemonScriptManage();
    void *func_ov003_020f7ca8(s32 a1);
    s32 func_ov003_020f7ae0();
    void func_ov003_020f7a48();
    s32 func_ov003_020f7b88(s32 a1, s32 a2);
    s32 func_ov003_020f7c28();

    /* 4 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unkov003_020f7a48 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};
