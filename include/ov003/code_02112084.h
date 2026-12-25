#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_0210aa8c.h"

struct Unkov003_0210a16c_9;
struct Unkov003_0210d198_10;
class CSkyShotObject;
class CSkyShotObjectManage;
class CSkyUpper;
struct Unkov003_02109db8A;
struct Unkov003_02122cd8;

class CSkyUpper {
public:
    void func_ov003_02112c34();
    CSkyUpper();
    virtual ~CSkyUpper();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_02112d98 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class CSkyShotObject : public CSkyActor {
public:
    CSkyShotObject();
    virtual ~CSkyShotObject();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x4];
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Vec3 mUnk_278;
    /* 284 */ u8 pad_284[0xc];
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ s32 mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ CSkyShadow mUnk_2a4;
};

class CSkyUpperFreeMap : public UnkStruct_02112d98 {
public:
    CSkyUpperFreeMap();
    s32 func_ov003_02113ce4();
    virtual ~CSkyUpperFreeMap();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 08 */ Unk0200a910 mUnk_08;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

void func_ov003_02112084(CSkyShotObjectManage *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov003_021120fc(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3);
void func_ov003_02112390(CSkyShotObject *a0);
void func_ov003_0211259c(void);
void func_ov003_02112524(CSkyShotObject *a0);
void func_ov003_021125a0(CSkyShotObject *a0);
void func_ov003_021125ec(CSkyShotObject *a0);
s32 func_ov003_021126e8(CSkyActor *a0, CSkyActor *a1);
s32 func_ov003_021127bc(CSkyActor *a0, s32 a1);
void func_ov003_02112940(CSkyUpper *a0);
void func_ov003_02112994(CSkyUpper *a0, s32 a1);
void func_ov003_02112b74(CSkyUpper *a0, s32 a1);
void func_ov003_02112b94(CSkyUpper *a0, s32 a1);
void func_ov003_02112be4(CSkyUpper *a0, s32 a1);
