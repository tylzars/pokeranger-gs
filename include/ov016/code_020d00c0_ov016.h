#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_02013b3c.h"
#include "main/code_02060000.h"

class CFieldMenuScene : public CScene {
public:
    CFieldMenuScene();
    virtual ~CFieldMenuScene();
    virtual s32 func_v13();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);

    /* 0010 */ u8 pad_10[0x4];
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ UnkStruct_0205f6c8 mUnk_239c;
    /* 24e4 */ u8 pad_24e4[0x2c];
};
