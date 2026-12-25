#pragma once

#include "types.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov002/code_020d6408_types.h"

class UnkStruct_02113da0;

struct Unk020a1e78;
class CSkyUpperFreeMap;
struct Unkov003_0211e4dc;

class CSkyUpperEventFlight : public CSkyUpperFreeFlight {
public:
    CSkyUpperEventFlight();
    virtual ~CSkyUpperEventFlight();
    virtual s32 func_v5();
    virtual s32 func_v7();
};

void func_ov003_02113810(s32 a0);
s32 func_ov003_02113ce4(CSkyUpperFreeMap *a0);
void func_ov003_02113d3c(CSkyUpperFreeMap *a0);
void func_ov003_02113f38(UnkStruct_02113da0 *a0);
void func_ov003_02113f74(s32 a0);
void func_ov003_02113f94(UnkStruct_02113da0 *a0, s32 a1);
void func_ov003_02113f84(UnkStruct_02113da0 *a0, struct Unkov003_0211e4dc *a1);
void func_ov003_021140a8(s32 a0);
void func_ov003_02113f94(UnkStruct_02113da0 *a0, s32 a1);
void func_ov003_02114090(UnkStruct_02113da0 *a0);
void func_ov003_021140b8(UnkStruct_02113da0 *a0, s32 a1, s32 a2);

struct Unkov003_0210a16c;
struct Unkov003_0210de04B;

struct Unkov003_02113f94B {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x18];
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ s32 mUnk_3c;
    /* 0040 */ u8 pad_40[0x8];
    /* 0048 */ struct Unkov003_0210a16c *mUnk_48;
    /* 004c */ u8 pad_4c[0x3d8];
    /* 0424 */ s32 mUnk_424;
    /* 0428 */ s32 mUnk_428;
    /* 042c */ s32 mUnk_42c;
    /* 0430 */ s32 mUnk_430;
    /* 0434 */ u8 pad_434[0x10];
    /* 0444 */ struct Unkov003_0210de04B *mUnk_444;
    /* 0448 */ u8 pad_448[0x1e0];
    /* 0628 */ s32 mUnk_628;
    /* 062c */ s32 mUnk_62c;
    /* 0630 */ s32 mUnk_630;
    /* 0634 */ u8 pad_634[0x26c];
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ u8 pad_8a8[0x1c8];
    /* 0a70 */ struct Unkov003_02101e2c mUnk_a70;
    /* 0a98 */ struct Unkov003_02102b7cB mUnk_a98;
    /* 0b54 */ u8 pad_b54[0x28];
    /* 0b7c */ class CActorDataManage mUnk_b7c;
    /* 0d68 */ u8 pad_d68[0x28c];
    /* 0ff4 */ s32 mUnk_ff4;
    /* 0ff8 */ u8 pad_ff8[0xcd8];
    /* 1cd0 */ s32 mUnk_1cd0;
    /* 1cd4 */ s32 mUnk_1cd4;
    /* 1cd8 */ u8 pad_1cd8[0x4];
    /* 1cdc */ s32 mUnk_1cdc;
};
