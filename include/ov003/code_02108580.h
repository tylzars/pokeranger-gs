#pragma once

#include "types.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"

struct Unk0200650cZ;
class UnkStruct_021082c8;
struct Unkov003_0210884cB;

struct Unk0200650cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ void *mUnk_04;
};

struct Unkov003_02108d38Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0210884cB {
    /* 0000 */ u8 pad_00[0xcfc];
    /* 0cfc */ struct Unkov003_02101e2c mUnk_cfc;
    /* 0d24 */ u8 pad_d24[0x120];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ u8 pad_e4c[0x4];
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ u8 pad_e54[0x117c];
    /* 1fd0 */ struct Unkov003_02105838 mUnk_1fd0;
    /* 2228 */ u8 pad_2228[0x18c];
    /* 23b4 */ s32 mUnk_23b4;
};

extern s8 data_ov003_0211d098[];

s32 func_ov003_02108580(UnkStruct_021082c8 *a0);
void func_ov003_0210884c(UnkStruct_021082c8 *a0, struct Unkov003_0210884cB *a1);
s32 func_ov003_02109000(UnkStruct_021082c8 *a0);
void func_ov003_02108dc0(UnkStruct_021082c8 *a0);
