#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"

struct Unk0202ef24V_2;
struct Unk0202ef24X;
struct Unk0202e800;
struct Unk0202e4d0;
class UnkStruct_02023088;
struct Unk02029290;
struct Unk020292c4;

struct Unk0202f5f4 {
    /* 00 */ u16 mUnk_00[3];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
};

struct Unk0202f070;
struct Unk0202f5f4_2;
struct Unk02023088_12;
s32 func_0202e4d0(s32 a0, struct Unk0202e4d0 *a1);
void func_0202f5f4(struct Unk0202f070 *a0, struct Unk0202f5f4_2 *a1, struct Unk02023088_12 *a2);
struct Unk0202e8fcW;
struct Unk0202ea08C;
struct Unk0202ed8c;
struct Unk0202ef24V;
struct Unk020268d4;
struct Unk0202ef24W;
struct Unk0202f5f4;
struct Unk02033348B;
class CEnvEffectStormSmoke;
class CEnvEffectStormEdge;
class CEnvEffectEmitterBase;

struct Unk0202e8fcW {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0202ed8c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0202ef24W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02026a20;

struct Unk0202ef24V {
    /* 00 */ struct Unk0202ef24W mUnk_00[1];
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02026a20 *mUnk_34[4];
    /* 44 */ struct Unk02026a20 *mUnk_44[4];
    /* 54 */ u16 *mUnk_54[4];
};

class CEnvEffectStormEdge : public CEnvEffectBase {
public:
    void func_0202e8fc(s32 a1, s32 a2, u16 *a3, u16 *a4);
    void func_0202ea08();
    void func_0202ed8c(s32 a1, struct Unk0202ed8c *a2);
    CEnvEffectStormEdge();
    virtual ~CEnvEffectStormEdge();
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();

    /* 0a8 */ u8 pad_a8[0x40];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk0202ea08C *mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk0202ed8c mUnk_108;
};

class CEnvEffectEmitter : public CEnvEffectEmitterBase {
public:
    CEnvEffectEmitter();
    void func_0202f5f4(struct Unk0202f5f4 *a1, UnkStruct_02023088 *a2);
    virtual ~CEnvEffectEmitter();
    virtual s32 func_v2();
    virtual s32 func_v3();
    virtual void func_v4(struct Unk0202ef24V *a1);
    virtual void func_v5(class UnkStruct_02023088 *a1, struct Unk020268d4 *a2);
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v15(s32 a1);

    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
};

extern "C" s32 MTX_Scale43_(void *a0, s32 a1, s32 a2, s32 a3);
extern struct Unk0202e8fcW data_020a0344;

void func_0202e69c(CEnvEffectStormSmoke *a0, s32 a1, u8 *a2);
s32 func_0202e6f0(struct Unk020292c4 *a0, struct Unk0202ed8c *a1, s32 a2);
void func_0202ea08(struct Unk0202e800 *a0);
void func_0202ed8c(s32 a0, s32 a1, s32 a2);
s32 func_0202ede0(CEnvEffectStormEdge *a0, struct Unk0202ed8c *a1, s32 a2);
void func_0202ef24(struct Unk0202ef24X *a0, struct Unk0202ef24V_2 *a1);
