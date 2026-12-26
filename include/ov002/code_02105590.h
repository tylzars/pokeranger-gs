#pragma once

#include "main/code_020646d4.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"

struct Unkov002_02105514;
struct Unkov002_02105590;
struct Unkov002_02105a28;

class CFieldNpcManage : public CFieldActorManage {
public:
    virtual ~CFieldNpcManage() {}
    virtual CActor *func_v8();
};

struct Unkov002_02105590 {
    Unkov002_02105590();
    ~Unkov002_02105590();
    void func_ov002_021057e0();
    s32 func_ov002_02105898(s8 *a1, s32 a2);
    void func_ov002_021058f4();

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ ScriptRunner mUnk_1c;
    /* 40 */ u8 *mUnk_40;
    /* 44 */ u8 pad_44[0x4];
    /* 48 */ s32 mUnk_48;
};

struct Unkov002_02105a28 {
    s32 func_ov002_02105a28(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov002_02105514 *mUnk_04;
};

s32 func_ov002_02105aac(void *a0);
