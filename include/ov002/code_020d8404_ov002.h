#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_0211feac.h"

struct Unkov002_020d85e8Z;
struct Unk01ff8050B;
class CFieldToCaptureState;
struct Unkov002_020d8568Z;
struct Unkov002_020d85bcZ;
struct Unkov002_020d8744Z;
struct Unkov002_020d87d4X;
struct Unkov002_020d8870X;
struct Unkov002_020d8a9cY;
struct Unkov002_020d8a9cZ;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020ee804;

struct Unkov002_020d8794B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u32 mUnk_04_0 : 1;
    u32 mUnk_04_1 : 1;
};

struct Unkov002_020d8794 {
    /* 0000 */ u8 pad_00[0x2224];
    /* 2224 */ struct Unkov002_020d8794B mUnk_2224[8];
    /* 2264 */ s32 mUnk_2264;
    /* 2268 */ struct Unkov002_020d8794B mUnk_2268[8];
};

extern Unk020a1e78 data_ov002_02121764;

class CFieldPartyManage : public CActorManage {
public:
    CFieldPartyManage() {}
    void func_ov002_020ea78c(struct Unk020031ac *a);
    void func_ov002_020ea974();
    void func_ov002_020eab1c(s32 a);
    s32 func_ov002_020eaa3c(s32 a1);
    void func_ov002_020eab28(struct Unk020031ac *a1);
    s32 func_ov002_020eaec8(struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3, struct Unk020031ac *a4, s32 a5);
    virtual ~CFieldPartyManage() {}
    virtual void func_v5(struct Unk01ff8050B **a1);
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
    s32 func_02012de8(s32 a1);

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

class CFieldPartyNpc;

class CFieldPartyNpcManage : public CActorManage {
public:
    CFieldPartyNpcManage() {}
    virtual ~CFieldPartyNpcManage() {}
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
    void func_ov002_020eb454(struct Unk020031ac *a1);
    s32 func_ov002_020eb56c(struct Unk020031ac *a1);
    void func_ov002_020eb798(CFieldPartyNpc *a1);
    s32 func_ov002_020eb80c(s32 a1);
    s32 func_ov002_020eb8e0();
    s32 func_ov002_020eb958();
};

class CFieldToCaptureState : public CFieldState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020d85bcZ {
    /* 0000 */ s32 pad_00[2147];
    /* 218c */ u8 mUnk_218c[0x20];
    /* 21ac */ s32 mUnk_21ac;
};

struct Unkov002_020d8744Z {
    /* 0000 */ s32 pad_00[2036];
    /* 1fd0 */ u8 mUnk_1fd0[0x1b8];
    /* 2188 */ s32 mUnk_2188;
    /* 218c */ s32 pad_218c[123];
    /* 2378 */ void *mUnk_2378;
};

struct Unkov002_020d8a9cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020d8a9cZ {
    /* 000 */ s32 pad_00[72];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
};

extern class CFieldNormalState data_ov002_02126158;
extern class CFieldTargetClearState data_ov002_021261ec;
extern struct Unkov002_020dfeec data_ov002_02128afc;
extern u8 data_ov002_02128b18[];
extern u8 data_ov002_02128b94[];
extern class CFieldAuthoringEventState data_ov002_02128c10;
extern u8 data_ov002_02128fc0[];
extern u8 data_ov002_02129018[];
extern u8 data_ov002_0212901c[];
extern u8 data_ov002_02129020[];
extern u8 data_ov002_02129024[];
extern u8 data_ov002_02129034[];
extern u8 data_ov002_02129040[];
extern u8 data_ov002_02129050[];
extern u8 data_ov002_021290c4[];
extern u8 data_ov002_02129140[];
extern u8 data_ov002_021291c0[];
extern u8 data_ov002_02129234[];
extern u8 data_ov002_02129244[];

s32 func_ov002_020d8568(struct Unkov002_020d8568Z *a0, u8 *a1, s32 a2, s32 a3);
void *func_ov002_020d85b0(s32 a0);
void func_ov002_020d85bc(struct Unkov002_020d85bcZ *a0);
void func_ov002_020d85e8(struct Unkov002_020d85e8Z *a0, s32 a1);
void func_ov002_020d8744(struct Unkov002_020d8744Z *a0);
void func_ov002_020d8794(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov002_020d87d4(Unkov002_020d87d4X *a0);
void func_ov002_020d8830(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov002_020d8870(Unkov002_020d8870X *a0);
s32 func_ov002_020d8a9c(struct Unkov002_020d8a9cZ *a0, struct Unkov002_020d8a9cY *a1, s32 a2, s32 a3, s32 a4);
void func_ov002_020d8b24(s32 a0, s32 a1, s32 a2);
s32 func_ov002_020d8b50(s32 a0);
s32 func_ov002_020d8b70(s32 a0);
