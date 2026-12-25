#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020e6140.h"

class UnkStruct_020dc1b4;
struct Unkov003_020dcb38;
struct Unkov003_020dcb58A;

struct Unkov003_020dcb38 {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

class UnkStruct_ov003_020dccac : public UnkStruct_020103f4 {
public:
    UnkStruct_ov003_020dccac();
    virtual ~UnkStruct_ov003_020dccac();

    /* 1d4 */ s32 mUnk_1d4;
};

struct UnkStruct_020dce30 {
    UnkStruct_020dce30();

    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ UnkStruct_020103f4 mUnk_10;
    /* 1e4 */ UnkStruct_0211b500 mUnk_1e4;
    /* 200 */ s32 mUnk_200;
};

extern u8 data_ov003_021195e0[];
extern u8 data_ov003_021195e8[];

s32 func_ov003_020dca70(UnkStruct_020dc1b4 *a0);
void func_ov003_020dcb38(struct Unkov003_020dcb38 *a0);
void func_ov003_020dcb54(void);
struct Unkov003_020dcb58A *func_ov003_020dcb58(struct Unkov003_020dcb58A *a0);
void func_ov003_020dcc80(u8 *a0);
void func_ov003_020dcca8(void);
struct Unkov003_020dcb58A *func_ov003_020dcfec(struct Unkov003_020dcb58A *a0);
