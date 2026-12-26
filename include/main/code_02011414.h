#pragma once

#include "types.h"

#include "ov002/code_020d6408_types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"

struct Unk0200fe6cB;
struct Unk02011884;
struct Unk02011668;
struct Unk0200bb78;
class CFieldCompanionState;
struct Unk0200beb4;
struct Unk02010b3cC;
struct Unk02010b3cD;
struct Unk020031ac;
struct Unk020136c4;
struct Unk020136c4B;
struct Unk020a1e78;

struct Unk02010b3cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unk02010b3cC {
    /* 0 */ struct Unk02010b3cD mUnk_00;
};

struct Unk020136c4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 *mUnk_08;
};

struct Unk020136c4B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk0205f25c;
struct Unk0205f2b4;
struct UnkStruct_020fb4f0B;
class UnkStruct_02051784;

void func_02011884(struct Unk02011884 *a0, Unk0200fe6cB *a1);
