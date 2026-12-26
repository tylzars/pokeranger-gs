#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d6408_types.h"
struct Unkov023_020d7fc8;

class CBGText;
struct Unkov023_020d82f8;
struct Unkov023_020d7fc8_3;

class CWaterObjTitle : public CActor {
public:
    CWaterObjTitle();
    virtual ~CWaterObjTitle();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
};

struct Unkov023_020d7dfc {
    Unkov023_020d7dfc();
    ~Unkov023_020d7dfc();
    void func_ov023_020d7ec0();
    void func_ov023_020d7efc(s8 *a1);
    void func_ov023_020d7f2c(s8 *a1);
    void func_ov023_020d7f80(s8 *a1);
    void func_ov023_020d7ea8();
    void func_ov023_020d7e3c(s32 a1);
    s32 func_ov023_020d7fc8();

    /* 000 */ CScriptData mUnk_00;
    /* 018 */ CScriptData mUnk_18;
    /* 030 */ class ScriptRunner mUnk_30;
    /* 054 */ u8 mUnk_54[0x200];
    /* 254 */ s32 mUnk_254;
};

struct Unkov023_020d8004 {
    Unkov023_020d8004();
    ~Unkov023_020d8004();
    void func_ov023_020d800c();

    /* 0 */ s32 mUnk_00;
};

struct Unkov023_020d83c0 {
    Unkov023_020d83c0();
    ~Unkov023_020d83c0();

    /* 0 */ s32 mUnk_00;
};

extern u8 data_ov023_020d93bc[];

