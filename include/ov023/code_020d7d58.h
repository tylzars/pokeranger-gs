#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02062d28.h"

class UnkStruct_020d8124 : public UnkStruct_020103f4 {
public:
    UnkStruct_020d8124();
    virtual ~UnkStruct_020d8124();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
};

struct Unkov023_020d7dfc {
    /* 000 */ void *mUnk_00[6];
    /* 018 */ void *mUnk_18[6];
    /* 030 */ struct Unk02065940 mUnk_30;
    /* 054 */ u8 mUnk_54[0x200];
};

extern u8 data_ov023_020d93bc[];

struct Unkov023_020d7dfc *func_ov023_020d7dfc(struct Unkov023_020d7dfc *a0);
struct Unkov023_020d7dfc *func_ov023_020d7e18(struct Unkov023_020d7dfc *a0);
void func_ov023_020d7ea8(struct Unkov023_020d7dfc *a0);
void func_ov023_020d7ec0(struct Unkov023_020d7dfc *a0);
void func_ov023_020d7efc(struct Unkov023_020d7dfc *a0, s8 *a1);
void func_ov023_020d7f2c(struct Unkov023_020d7dfc *a0, s8 *a1);
void func_ov023_020d7f80(struct Unkov023_020d7dfc *a0, s8 *a1);
void func_ov023_020d8004(void);
void func_ov023_020d8008(s32 a0);
void func_ov023_020d8110(s32 a0);
void func_ov023_020d811c(void);
void func_ov023_020d8120(u8 *a0, s32 a1);
void **func_ov023_020d828c(void **a0);
void func_ov023_020d83c0(void);
void func_ov023_020d83c4(s32 a0);
void func_ov023_020d8718(s32 a0);
