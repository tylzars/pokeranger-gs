#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_02016000.h"
#include "main/code_02060000.h"

class UnkStruct_ov016_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov016_020d00c0();
    virtual ~UnkStruct_ov016_020d00c0();
    virtual s32 func_v13();

    /* 0010 */ u8 pad_10[0x4];
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ UnkStruct_0205f6c8 mUnk_239c;
    /* 24e4 */ u8 pad_24e4[0x2c];
};

void func_ov016_020d0190(s32 a0);
