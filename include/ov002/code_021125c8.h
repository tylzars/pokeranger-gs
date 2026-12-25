#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d2f50.h"

class IDrawableListener;
struct Unk01ff8050B;
struct Unk0200cef8;
struct Unk020291bcB;
struct Unk020a2368;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_02112ea8B;
struct Unkov002_02113180Y;
struct Unkov002_02113304;
struct Unkov002_02113408;
struct Unkov002_02113460B;

struct Unk020a2368 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov002_02113460B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_02113408 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov002_02113304 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
    /* c */ s16 mUnk_0c;
    /* e */ s16 mUnk_0e;
};

struct Unkov002_02112ea8C {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[16];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
};

class CCommuTextPrimitive : public CDrawable {
public:
    CCommuTextPrimitive();
    void func_0206c308(s32 a1, s32 a2, s32 a3, s32 a4, u8 *a5, s32 a6);
    void func_ov002_021131b0(s32 *a1);
    void func_ov002_021131dc(s32 *a1);
    void func_ov002_02113304(struct Unkov002_02113304 *a1);
    void func_ov002_02113628(struct Unkov002_02112ea8B *a1);
    void func_ov002_02113778();
    virtual ~CCommuTextPrimitive();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v8(s32 a1, s32 a2);
    virtual void func_v9(struct Unkov002_02113180Y a1);
    virtual void func_v10(u8 a1[]);
    void func_ov002_02113180(struct Unkov002_02113180Z a1);

    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s16 mUnk_2c;
    /* 002e */ s16 mUnk_2e;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u8 pad_3a[0x2];
    /* 003c */ struct Unkov002_02113460B *mUnk_3c;
    /* 0040 */ struct Unkov002_02113460B *mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u8 pad_5e[0x2];
    /* 0060 */ struct Unkov002_02113304 mUnk_60;
    /* 0070 */ u16 mUnk_70;
    /* 0072 */ u16 mUnk_72;
    /* 0074 */ s32 mUnk_74;
    /* 0078 */ u8 mUnk_78[0x40];
    /* 00b8 */ struct Unkov002_02112ea8C mUnk_b8;
    /* 00d0 */ void *mUnk_d0;
    /* 00d4 */ struct Unkov002_02113408 mUnk_d4;
    /* 00d5 */ u8 pad_d5[0x13];
    /* 00e8 */ struct Unk01ff8050B *mUnk_e8;
    /* 00ec */ struct Unkov002_02113408 *mUnk_ec;
    /* 00f0 */ void *mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ struct Unkov002_02113460B *mUnk_fc;
    /* 0100 */ struct Unkov002_02113460B *mUnk_100;
    /* 0104 */ u8 mUnk_104[0x800];
    /* 0904 */ struct Unk020a2368 mUnk_904;
    /* 0905 */ u8 pad_905[0x7ff];
    /* 1104 */ u16 mUnk_1104[1];
    /* 1106 */ u8 pad_1106[0x2];
};

class CCommuFieldAuthoringEventState : public CFieldState {
public:
    ~CCommuFieldAuthoringEventState();
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mUnk_48;
    /* 4c */ u8 pad_4c[0x4];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u8 mUnk_58[0x24];
    /* 7c */ u8 mUnk_7c[0x4];
};

extern s32 data_ov002_0212cc64[];

void func_ov002_02113020(struct Unk0200cef8 *a0);
