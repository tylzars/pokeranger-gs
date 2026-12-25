#pragma once

#include "types.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020da1d0.h"
#include "ov003/code_020d00c0_ov003.h"

class IDrawableListener;
struct Unkov003_020f92a4;
struct Unkov003_020f9254;
struct Unkov003_020f91e0_2;
struct Unkov003_020f91ac;
struct Unkov003_020f8eacT_2;
struct Unk0200b874;
class CCaptureBeforeState;
class CCaptureContext;
struct Unkov003_020d2284;
struct Unkov003_020f91e0;
struct Unkov003_020f9210;
struct Unkov003_020f9224;
struct Unkov003_020f8eacT;
struct Unkov003_020f953cX;
struct Unkov003_020f953cY;

class CCaptureBeforeState : public CCaptureState, public CActorManage, public CDrawable {
public:
    CCaptureBeforeState();
    virtual ~CCaptureBeforeState();
    virtual void func_v0(CCaptureContext *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov003_020f9aec(CCaptureContext *a1);
    void func_ov003_020f9fd4(struct Unkov003_020f93e4Y *a1);

    /* 28 */ CActorDataManage mUnk_28;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
};

struct Unkov003_020f9210 {
    /* 000 */ u8 pad_00[0x258];
    /* 258 */ u8 mUnk_258;
    /* 259 */ u8 mUnk_259;
    /* 25a */ u8 mUnk_25a;
};

struct Unkov003_020f9224 {
    /* 000 */ u8 pad_00[0x258];
    /* 258 */ u8 mUnk_258;
    /* 259 */ u8 mUnk_259;
    /* 25a */ u8 mUnk_25a;
};

struct Unkov003_020f953cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020f953cY {
    /* 00 */ s32 pad_00[10];
    /* 28 */ u16 mUnk_28;
};

extern u8 data_ov003_0211c1b8[];
extern u8 data_ov003_0211c2ac[];
extern char data_ov003_0211c2c4[];
extern char data_ov003_0211c2d0[];
extern char data_ov003_0211c2d4[];

void func_ov003_020f91dc(s32 a0);
void func_ov003_020f91e0(struct Unkov003_020f91e0_2 *a0);
struct Unkov003_020f9210 *func_ov003_020f9210(struct Unkov003_020f9210 *a0);
void func_ov003_020f8eac(struct Unkov003_020f8eacT_2 *a0);
void func_ov003_020f91ac(struct Unkov003_020f91ac *a0, s32 a1);
void func_ov003_020f9224(struct Unkov003_020f9224 *a0, s32 a1, s32 a2);
void func_ov003_020f9254(struct Unkov003_020f9254 *a0);
s32 func_ov003_020f928c(struct Unkov003_020f8eacT *a0);
struct Unk0200b874 *func_ov003_020f9294(struct Unkov003_020f8eacT *a0, s32 a1);
void func_ov003_020f92a4(struct Unkov003_020f92a4 *a0, s32 a1, s32 a2);
s32 func_ov003_020f9330(struct Unkov003_020f8eacT *a0);
void func_ov003_020f99f0(CCaptureBeforeState *a0, CCaptureContext *a1);
