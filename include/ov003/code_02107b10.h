#pragma once

#include "types.h"
#include "main/code_02012fcc.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "ov003/code_020feb94.h"
#include "main/code_0200ab40.h"

class IDrawableListener;
struct Unkov003_02108344;
struct Unk01ff8050B;
struct Unk020a1e78;
class CSkyMenuState;
class CStaffrollContext;
struct Unkov003_021062b0X;
struct Unkov003_02108268;
struct Unkov003_0210a16c;
struct Unkov003_0211e228;
struct Unkov003_02122cd8;

class CSkyCaptureAfterState : public CSkyState {
public:
    CSkyCaptureAfterState();
    ~CSkyCaptureAfterState();
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class CSkyEventFlightState : public CSkyState, public CDrawable {
public:
    CSkyEventFlightState();
    void func_ov003_02118014(struct Unkov003_0210a16c *a1, struct Unkov003_02122cd8 *a2);
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();
    virtual ~CSkyEventFlightState();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (**mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
};

class CSkyExitState : public CSkyState {
public:
    CSkyExitState();
    ~CSkyExitState();
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 4 */ u8 pad_04[0x4];
};

struct Unkov003_0210884cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_0210919cLine {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

class CSkyMenuState : public CSkyState {
public:
    CSkyMenuState();
    ~CSkyMenuState();
    void func_ov003_02108ee0();
    virtual void func_v0(CStaffrollContext *a1);
    virtual void Proc(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    s32 func_ov003_02108580();
    s32 func_ov003_02109000();
    void func_ov003_02108424();
    void func_ov003_0210945c();
    s32 func_ov003_021092d0(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_0210919c(s32 a1, s32 a2, s32 a3);

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_0210884cC mUnk_10[10];
    /* 0b0 */ CBGText mUnk_b0;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ UnkStruct_0200ab40 mUnk_100[2];
    /* 1f0 */ CG2DCell mUnk_1f0[2];
    /* 300 */ struct Unk0200a910 mUnk_300;
    /* 358 */ Unk020031ac mUnk_358;
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct Unkov003_0210919cLine mUnk_364[2][0xc0];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
    /* 978 */ s32 mUnk_978;
};

struct Unkov003_02108268 {
    /* 000 */ u8 pad_00[0xe48];
    /* e48 */ s32 mUnk_e48;
};

class UnkStruct_ov003_021082c8 {
public:
    UnkStruct_ov003_021082c8();
    ~UnkStruct_ov003_021082c8();
    /* 0 */ u8 pad_00[0x804];
};

extern struct Unkov003_0211e228 *data_ov003_0211e228;

struct Unkov003_0211e228 *func_ov003_02107e10(void);
