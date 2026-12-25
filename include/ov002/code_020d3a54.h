#pragma once

#include "types.h"
#include "main/code_0203ed84.h"

struct Unkov002_020d3f64Y_2;
struct Unkov002_020d3c7c;
struct Unkov002_020d3c7cB;
struct UnkStruct_020d3894;
class CActor;
class CFieldContext;
struct Unkov002_020d3bb0;
struct Unkov002_020d3bb0B;
struct Unkov002_020d3be8Z;
struct Unkov002_020ec880Y;
struct Unkov002_020ec880Z;
struct Unkov002_021298b0;

class IFieldTouchInputListener {
public:
    virtual s32 func_v0(s32 a1, s32 a2) = 0;
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1);
    virtual void func_v4(CFieldContext *a1);
    virtual void func_v5(CFieldContext *a1);
};

class IFieldButtonInputListener {
public:
    virtual u16 func_v0(u16 a1) = 0;
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual u16 func_v2(CFieldContext *a1, u16 a2);
    virtual u16 func_v3(CFieldContext *a1, u16 a2);
    virtual u16 func_v4(CFieldContext *a1, u16 a2);
};

class CFieldTouchable {
public:
    CFieldTouchable() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_10(0) {}
    virtual ~CFieldTouchable();

    /* 04 */ IFieldTouchInputListener *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class CFieldTargetLineHandle : public IFieldTouchInputListener {
public:
    CFieldTargetLineHandle() {
        mUnk_94.mUnk_0c = 0x80000000;
        mUnk_94.mUnk_04 = this;
        mUnk_20 = 0;
        mUnk_24 = 0;
        mUnk_28 = 0;
        mUnk_a8 = 0;
        for (s32 i = 0; i < 17; i++) {
            mUnk_2c[i] = 0;
        }
    }
    void func_ov002_020d3d10();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ CActor *mUnk_28;
    /* 2c */ CActor *mUnk_2c[17];
    /* 70 */ CFieldTargetLine mUnk_70;
    /* 94 */ CFieldTouchable mUnk_94;
    /* a8 */ s32 mUnk_a8;
};

struct Unkov002_020d3bb0 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
};

struct Unkov002_020d3bb0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020d3be8Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x52];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
};

struct Unkov002_020ec880Y {
    /* 00 */ struct Unkov002_020ec880Z **mUnk_00;
    /* 04 */ s32 pad_04[1];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov002_020ec880Z *mUnk_10;
};

struct Unkov002_020ec880Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ void *mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_021298b0 {
    void func_ov002_020ec92c(CFieldContext *a);

    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

extern struct Unkov002_021298b0 data_ov002_021298b0;

void func_ov002_020d3bb0(struct UnkStruct_020d3894 *a0, const struct Unk020031ac &a1, s32 a2);
void func_ov002_020d3bc8(struct UnkStruct_020d3894 *a0);
void func_ov002_020d3be8(struct Unkov002_020d3be8Z *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_020d3c7c(struct Unkov002_020d3c7c *a0, struct Unkov002_020d3c7cB *a1);
void func_ov002_020d3cf0(s32 a0);
void func_ov002_020d3d10(s32 a0);
void func_ov002_020d3f64(struct Unkov002_020d3f64Y_2 *a0);
void func_ov002_020d3f9c(s32 a0);
void func_ov002_020d3fac(void);
