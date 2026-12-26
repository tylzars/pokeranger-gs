#pragma once

#include "types.h"
#include "main/code_0204f000.h"
#include "main/code_0204f230.h"

class CActor;
class CActorManage;
class CFieldActor;
struct Unkov002_020f80bc;
struct Unkov002_020f80bcB;

struct Unkov002_020f80bc {
    /* 0 */ struct Unkov002_020f80bcB *mUnk_00;
};

struct Unkov002_020f80bcB {
    /* 0 */ struct Unkov002_020f80bcB *mUnk_00;
};

void func_ov002_020f7724(CFieldActor *a0, s32 a1, s32 a2);
void func_ov002_020f7740(CFieldActor *a0);
void func_ov002_020f7764(CFieldActor *a0, s32 a1, s32 a2);
s32 func_ov002_020f77c0(CActorManage *a0);
void func_ov002_020f79e4(CFieldActor *a0, s32 a1, s32 a2);
void func_ov002_020f7a40(CFieldActor *a0, s32 a1, s32 a2);
void func_ov002_020f80a4(s32 *a0);
void func_ov002_020f80b0(s32 *a0);
void func_ov002_020f80bc(struct Unkov002_020f80bc *a0, struct Unkov002_020f80bcB *a1);

struct Unkov002_020f7fdcB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
};

void func_ov002_020f7fdc(CFieldActor *a0);
