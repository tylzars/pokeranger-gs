#pragma once

#include "types.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020eccb0.h"

struct Unkov002_0211393cY;

class UnkStruct_021137c0 : public UnkStruct_0205a4dc, public UnkStruct_02120e2c, public UnkStruct_02120df4 {
public:
    UnkStruct_021137c0();
    virtual void func_v0(s32 a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);
    virtual s32 func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v2(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v3(UnkStruct_020d3fe4 *a1, u16 a2);
    virtual u16 func_v4(UnkStruct_020d3fe4 *a1, u16 a2);

    /* 2dcc */ struct Unkov002_020ec880Z mUnk_2dcc;
    /* 2ddc */ u8 pad_2ddc[0x4];
    /* 2de0 */ struct Unkov002_020eccf0B mUnk_2de0;
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov002_0211393cY {
    /* 000 */ u8 pad_00[0x199];
    /* 199 */ u8 mUnk_199;
};
