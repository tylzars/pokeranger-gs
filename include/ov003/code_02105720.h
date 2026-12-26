#pragma once

#include "main/code_020646d4.h"
#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_020feb94.h"

class CStaffrollContext;
class CSkyContext;
struct Unkov003_02105838;
struct Unkov003_021058a0B;
class CSkyContext;

class CSkyNormalState : public CSkyState {
public:
    CSkyNormalState();
    ~CSkyNormalState();
    void func_ov003_0210e2d0(struct Unkov003_021058a0B *a1);
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(class CSkyContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 04 */ s32 mUnk_04;
    /* 08 */ CSkyPlayerControl mUnk_08;
};

struct Unkov003_02105838 {
    /* 000 */ u8 mUnk_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 30 */ class ScriptRunner mUnk_30;
    /* 54 */ u8 mUnk_54[0x200];
    /* 254 */ s32 mUnk_254;
};

extern u8 data_ov003_0211cd98[];
extern u8 data_ov003_0211cda0[];

void func_ov003_02105720(u8 *a0);
void func_ov003_0210576c(u8 *a0, s8 *a1);
void func_ov003_0210579c(s32 a0, s8 *a1);
void func_ov003_021057f0(s32 a0, s8 *a1);
s32 func_ov003_02105838(struct Unkov003_02105838 *a0);
