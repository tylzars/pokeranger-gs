#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"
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

    /* 000 */ CScriptData mUnk_00;
    /* 018 */ CScriptData mUnk_18;
    /* 030 */ struct Unk02065940 mUnk_30;
    /* 054 */ u8 mUnk_54[0x200];
};

struct Unkov023_020d8004 {
    Unkov023_020d8004();
    ~Unkov023_020d8004();

    /* 0 */ s32 mUnk_00;
};

struct Unkov023_020d83c0 {
    Unkov023_020d83c0();
    ~Unkov023_020d83c0();

    /* 0 */ s32 mUnk_00;
};

extern u8 data_ov023_020d93bc[];

void func_ov023_020d7e3c(s32 a0, s32 a1);
void func_ov023_020d7ea8(struct Unkov023_020d7dfc *a0);
void func_ov023_020d7ec0(struct Unkov023_020d7dfc *a0);
void func_ov023_020d7efc(struct Unkov023_020d7dfc *a0, s8 *a1);
void func_ov023_020d7f2c(struct Unkov023_020d7dfc *a0, s8 *a1);
void func_ov023_020d7f80(struct Unkov023_020d7dfc *a0, s8 *a1);
s32 func_ov023_020d7fc8(Unkov023_020d7fc8 *a0);
void func_ov023_020d800c(Unkov023_020d8004 *a0);
void func_ov023_020d8110(s32 a0);
void func_ov023_020d811c(void);
void func_ov023_020d8120(u8 *a0, s32 a1);
void func_ov023_020d82f8(struct Unkov023_020d82f8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d83c8(s32 *a0);
void func_ov023_020d8718(s32 a0);
s32 func_ov023_020d871c(s32 *a0, CBGText *a1, CBGText *a2, s32 a3, s32 a4, s32 a5, s32 a6);
