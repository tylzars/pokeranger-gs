#pragma once

#include "types.h"
#include "code_02079d64.h"
#include "main/code_02012314.h"
#include "ov003/code_02104a44.h"

class CSkyContext;
class CSkyPlayer;
class CSkyEnemyObject;
class CSkyPlayerControl {
public:
    CSkyPlayerControl() : mUnk_04(0), mUnk_0c(0), mUnk_10(0) {}
    void func_ov003_0210e2d0(CSkyContext *a1);
    void func_ov003_0210e3a4(CSkyContext *a1);
    virtual void func_v0(CSkyContext *a1);

    /* 04 */ class CSkyPlayer *mUnk_04;
    /* 08 */ struct Unkov003_02122cd8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

