#pragma once

#include "main/code_020646d4.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020f6224_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

class CFieldUpperNormal;

struct Unk020031ac;
class CFieldPartyNpc;
class CFieldActor;
struct CFieldActorManage;
class CFieldUpper;
struct UnkStruct_020d3894;

struct Unk02026704Y;
struct Unkov002_02128bfc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class CFieldAuthoringEventState : public CFieldState {
public:
    ~CFieldAuthoringEventState();
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    s32 func_ov002_020e2eb4();
    void func_ov002_020e2fb0();
    void func_ov002_020e2fbc(u8 *a1);
    void func_ov002_020e2ec8(s32 a1, s32 a2, s32 a3);
    void func_ov002_020e2ef0(s32 a1, s32 a2, s8 *a3);
    void func_ov002_020e2f54(struct Unk02026704Y *a1, s32 a2);

    /* 004 */ struct UnkStruct_020f6224 mUnk_04;
    /* 048 */ s32 mUnk_48[16];
    /* 088 */ s32 mUnk_88[16];
    /* 0c8 */ u8 pad_c8[0x4];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0[2];
    /* 0d8 */ s8 mUnk_d8[2][0x20];
    /* 118 */ s32 mUnk_118[2];
    /* 120 */ s32 mUnk_120[10];
    /* 148 */ s32 mUnk_148[10];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 mUnk_17c[0x24];
    /* 1a0 */ u8 mUnk_1a0[0x200];
    /* 3a0 */ s32 mUnk_3a0;
};

extern char data_ov002_021211a0[];
extern struct Unkov002_02128bfc data_ov002_02128bfc;
extern class CFieldUpper data_ov002_02129980;

void func_ov002_020ebef0(CFieldActor *a, s8 *b);
void func_ov002_0210779c(CFieldUpperNormal *a, s32 b);
