#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"
#include "ov003/code_020f3408.h"
class CCapturePokemon;

struct Unkov003_020f26f4B;
struct Unk020108b8;
UnkStruct_020139a0;
struct Unk020a1e78;
struct Unk02057ec8D;
struct Unk02057ec8E;
struct Unkov003_020f49f0Z;
class CCaptureCommandManage;
struct Unkov003_020f7ae0;

class CCapturePokemonNormalState : public CCapturePokemonState {
public:
    CCapturePokemonNormalState();
    virtual void func_v0();
    virtual void func_v1(s32 a1, struct Unkov003_020f49f0Z **a2);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1c];
};

struct Unkov003_020f49f0Z {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

s32 func_ov003_020f49f0(void *a0, struct Unkov003_020f49f0Z **a1, CCaptureCommandManage *a2, u8 *a3);
s32 func_ov003_020f4cf0(struct Unk020031ac *a0);
