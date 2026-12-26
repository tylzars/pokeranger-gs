#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f000.h"
#include "code_02079d64.h"
#include "main/code_02012fcc.h"
class CWaterEnemyObjectManage;

class IDrawableListener;
struct Unkov023_020d3e08;
struct Unkov023_020d3e08B;
struct Unkov023_020d3d70_2;
struct Unk01ff8050B;
struct Unk02012dd0Z;
struct Unk0204f230;
class CSkyCapturePokemon;
class CWaterEnemyObject;
struct Unkov023_020d3420C;
struct Unkov023_020d5a7cY;

struct Unk020031ac;
// The object a water blur entry draws.
class UnkStruct_020d5d88B {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(IDrawableListener *a1, s32 a2);

    /* 04 */ s32 mUnk_04;
};

struct Unkov023_020d5d88 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_020d5d88B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

class CWaterActor : public CActor {
public:
    class CDrawBlur : public CDrawable {
    public:
        CDrawBlur(CWaterActor *a1) : mUnk_0c(a1), mUnk_118(0) {}
        virtual ~CDrawBlur() {}
        virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
        virtual void func_v3(IDrawableListener *a1);

        /* 00c */ CWaterActor *mUnk_0c;
        /* 010 */ Unkov023_020d5d88 mUnk_10[16];
        /* 110 */ s32 mUnk_110;
        /* 114 */ s32 mUnk_114;
        /* 118 */ s32 mUnk_118;
        /* 11c */ s32 mUnk_11c;
        /* 120 */ u16 mUnk_120;
    };

    CWaterActor() : mUnk_1d4(1), mUnk_1d8(0), mUnk_1e8(0), mUnk_1ec(0), mUnk_214(this), mUnk_338(0) {
        MI_CpuFill8(mUnk_214.mUnk_10, 0, sizeof(mUnk_214.mUnk_10));
        mUnk_1dc = 0;
        mUnk_1e0 = 0;
        mUnk_1e4 = 0;
    }
    virtual ~CWaterActor() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    s32 func_ov023_020d5a7c(struct Unkov023_020d5a7cY *a1);
    s32 func_ov023_020d5b18(s32 a1);

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ u8 pad_1fc[0x4];
    /* 200 */ s32 mUnk_200;
    /* 204 */ Unk020031ac mUnk_204;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ CDrawBlur mUnk_214;
    /* 338 */ s32 mUnk_338;
};

class CWaterEnvEffect : public CWaterActor {
public:
    virtual ~CWaterEnvEffect();
    virtual void func_v2(s32 a1);
};

class CWaterEnemyObject : public CWaterActor {
public:
    CWaterEnemyObject();
    void func_ov023_020d395c();
    void func_ov023_020d39c4();
    void func_ov023_020d3a60();
    void func_ov023_020d3bcc();
    void func_ov023_020d3c90();
    void func_ov023_020d3ccc();
    void func_ov023_020d3f3c();
    void func_ov023_020d3fbc();
    virtual ~CWaterEnemyObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    void func_ov023_020d3d70();
    void func_ov023_020d3de0();
    void func_ov023_020d3e08(Unk020031ac *a1, s32 a2, s32 a3);
    void func_ov023_020d3ed0(s32 a1, s32 a2);
    void func_ov023_020d3f14(s32 a1, s32 a2, s32 a3);
    void func_ov023_020d3f94(s32 a1, s32 a2, s32 a3);
    void func_ov023_020d5a44(s32 a1);

    /* 33c */ CActorIcon mUnk_33c;
    /* 714 */ s32 mUnk_714;
    /* 718 */ s32 mUnk_718;
    /* 71c */ u16 mUnk_71c;
    /* 71e */ u16 mUnk_71e;
    /* 720 */ u8 mUnk_720[0x24];
    /* 744 */ u8 mUnk_744[0x80];
    /* 7c4 */ u8 pad_7c4[0x180];
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
    /* 950 */ s32 mUnk_950;
    /* 954 */ s16 mUnk_954;
    /* 956 */ s16 mUnk_956;
    /* 958 */ s16 mUnk_958;
    /* 95a */ s16 mUnk_95a;
};

struct Unkov023_020d3420C {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov023_020d5a7cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov023_020d33a0(CWaterEnemyObjectManage *a0);
CSkyCapturePokemon *func_ov023_020d34ac(s32 a0, s32 a1, s32 a2);
void func_ov023_020d5c4c(CWaterActor::CDrawBlur *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d5c8c(CWaterActor::CDrawBlur *a0);
void func_ov023_020d5ca0(CWaterActor::CDrawBlur *p, s32 a1, s32 a2, s32 a3, s32 a4);
