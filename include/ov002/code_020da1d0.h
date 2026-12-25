#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"

struct Unkov002_020dad98;
struct Unkov002_020da430V;
struct Unkov002_021260e0_21;
struct UnkStruct_020dad98;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unkov002_020d4140_117;
struct Unkov002_020da304Z;
struct Unkov002_020d94d0;
struct Unkov002_020da5d4;
struct Unkov002_020db5b4Y;

class CFieldContextP : public CFieldContext {
public:
    virtual void *func_v14(s32 a1);
};

class CFieldStationedActorDataManage : public CActorDataManage {
public:
    virtual ~CFieldStationedActorDataManage();
};

class CFieldEventActorManage : public CActorManage {
public:
    virtual ~CFieldEventActorManage();
    virtual s32 func_v8();
};

struct Unkov002_020d4140_117 {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020da304Z {
    /* 0000 */ s32 pad_00[2162];
    /* 21c8 */ s32 mUnk_21c8;
};

extern u8 data_ov002_02128ae8[];

struct Unkov002_020da370B {
    /* 000 */ u8 pad_00[0x864];
};

struct Unkov002_020da370 {
    /* 0000 */ u8 pad_00[0x234c];
    /* 234c */ struct Unkov002_020da370B *mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
};

void func_ov002_020da1d0(struct Unkov002_021260e0_21 *a0);
void func_ov002_020da258(struct Unkov002_021260e0_21 *a0);
s32 func_ov002_020da304(CFieldContext *a0);
s32 func_ov002_020da370(s32 a0, struct Unk01ff8050B **a1);
void func_ov002_020da430(struct Unkov002_020da430V *a0);
void func_ov002_020da5d4(struct Unkov002_020da5d4 *a0);
void func_ov002_020dabcc(s32 (****a0)(...), s32 a1, void *a2);
void func_ov002_020dad98(struct Unkov002_020dad98 *a0, s32 a1);

struct Unkov002_02120b84B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov002_02120b84B data_ov002_02120b8c[10];
extern struct Unkov002_02120b84B data_ov002_02120bdc[13];
extern struct Unkov002_02120b84B *data_ov002_02120b84[2];
