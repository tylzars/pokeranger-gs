#pragma once

#include "types.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020df074.h"

struct Unkov026_020e1048Y;
class CMultiPlayQuestResultScene;
struct Unkov026_020d201c;
struct Unkov026_020e0f3c;

struct Unkov026_020e0f3c {
    /* 0000 */ u8 pad_00[0x23c8];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ u8 pad_23cc[0x94];
    /* 2460 */ s32 mUnk_2460[9];
    /* 2484 */ struct Unkov026_020de3ac mUnk_2484;
};

void func_ov026_020e0f3c(struct Unkov026_020e0f3c *a0, s32 a1, s32 a2);
void func_ov026_020e0f8c(CMultiPlayQuestResultScene *a0, struct Unkov026_020d201c a1);
void func_ov026_020e0fac(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e0fc4(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e0fdc(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e0ff4(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e101c(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e1034(CMultiPlayQuestResultScene *a0, s32 a1);
void func_ov026_020e1048(s32 a0, struct Unkov026_020e1048Y a1);
void func_ov026_020e10a4(CMultiPlayQuestResultScene *a0, s32 a1);
