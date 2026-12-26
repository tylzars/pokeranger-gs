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
struct Unkov002_020ddf20B;
struct Unkov002_020de3d4B;
struct Unkov002_020df420B;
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

class CFieldPartyNpcManage : public CActorManage {
public:
    CFieldPartyNpcManage() {}
    virtual ~CFieldPartyNpcManage() {}
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();
};

struct Unkov002_020ddf20B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x20];
};

struct Unkov002_020df420B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x8];
};

struct Unkov002_02126750 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

class CFieldToCaptureState : public CFieldState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void Proc(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    void func_ov002_020dd648(s32 a1);
    void func_ov002_020ddb74();
    void func_ov002_020de374(s32 a1, s32 a2);
    s32 func_ov002_020de3d4();
    s32 func_ov002_020df634(s32 a1);
    void func_ov002_020e2fbc(u8 *a1);
    s32 func_ov002_020dd998();
    s32 func_ov002_020de3a8();
    void func_ov002_020ddb80(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov002_020ddbd0(s32 a1, s32 a2);
    void func_ov002_020ddf20(s32 a1, s32 a2, s32 a3);
    void func_ov002_020de38c(s32 a1, s32 a2);
    void func_ov002_020e2fb0();
    void func_ov002_020de3e8();
    s32 func_ov002_020de4b8();
    void func_ov002_020deab0(s32 a1, s32 a2);
    s32 func_ov002_020deb68();

    /* 004 */ s32 mUnk_04;
    /* 008 */ void *mUnk_08;
    /* 00c */ u8 pad_0c[0x48];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x4];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unk01ff8050B **mUnk_78;
    /* 07c */ u8 pad_7c[0x50];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ u8 pad_d0[0x1fc];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0xb8];
    /* 388 */ s32 mUnk_388;
    /* 38c */ u8 pad_38c[0x2];
    /* 38e */ u16 mUnk_38e[1];
    /* 390 */ u8 pad_390[0x10];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ u8 pad_3a4[0x1c];
    /* 3c0 */ struct Unkov002_020ddf20B mUnk_3c0[1];
    /* 3e8 */ u8 pad_3e8[0xc8];
    /* 4b0 */ struct Unkov002_020df420B mUnk_4b0[4];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x63];
    /* 564 */ struct Unkov002_02126750 mUnk_564;
    /* 56c */ u8 pad_56c[0x23c];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_020de3d4B *mUnk_7ac;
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
extern CFieldToCaptureState data_ov002_021261ec;
extern struct Unkov002_020dfeec data_ov002_02128afc;
extern u8 data_ov002_02128b18[];
extern u8 data_ov002_02128b94[];
extern CFieldToCaptureState data_ov002_02128c10;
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
