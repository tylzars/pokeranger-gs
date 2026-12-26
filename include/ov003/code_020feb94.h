#pragma once

#include "types.h"
#include "main/code_0204b960.h"
#include "ov003/code_020d00c0_ov003.h"

struct Unkov003_020ff4b8Y;
struct Unkov003_020d2284_2;
struct Unkov003_020fee4c;
struct Unkov003_0211de04;
struct Unkov003_0211de30;

struct Unkov003_020fefb4B {
    /* 0 */ u8 pad_00[0x3];
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04[0x10];
};

class CCommuCaptureContext : public CCaptureContext {
public:
    void func_ov003_020fedd4();
    void func_ov003_020fee4c(struct Unkov003_0211de30 *a1, s32 a2);
    void func_ov003_020feef4();
    s32 func_ov003_020ff4b8();
    void func_ov003_020ff8a8(s32 a1);
    s32 func_ov003_020ff918();
    void func_ov003_020ff9c4();
    virtual ~CCommuCaptureContext() {}
    virtual void Init(s32 a1);
    virtual void Term();
    virtual void func_v5(s32 a1);
    virtual void func_v8();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual s32 func_v15();
    virtual s32 func_v16();
    virtual s32 func_v17();
    virtual s32 func_v18();
    virtual struct Unkov003_0211de30 *func_v20();
    virtual s32 func_v21();

    /* 204 */ CCommuIcon *mUnk_204;
    /* 208 */ struct Unkov003_020fefb4B *mUnk_208;
    /* 20c */ u8 pad_20c[0x4];
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x4];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x4];
    /* 22c */ s32 mUnk_22c;
};

extern char data_ov003_0211c778[];
extern struct Unkov003_0211de04 data_ov003_0211de04;

void func_ov003_020fee4c(struct Unkov003_020d2284_2 *a0, struct Unkov003_020fee4c *a1, s32 a2);
s32 func_ov003_020ff4a0(s32 a0);

struct Unkov003_020feb94B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

#include "ov003/code_020f4420.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "matrix_4x3_basic_2.h"
#include "g3_util.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020dd640.h"

struct Unkov003_020e2ec4U;
struct Unkov003_02122cd8;
struct Unkov003_020f4954_3;
struct Unk01ff8050B;
struct Unk0200d080;
struct Unk0207178c;
struct Unk0207182c;
struct Unk02072638;
class CStaffrollContext;
struct Unkov003_020d2284;
struct Unkov003_020ffa44;
struct Unkov003_02100078Z;
struct Unkov003_02100174W;
struct Unkov003_02100174X;
struct Unkov003_02100314Z;
struct Unkov003_02100394;
struct Unkov003_02100394_2;
struct Unkov003_0210041c;
struct Unkov003_021007a8;
struct Unkov003_021062b0X;
struct Vec3;

struct Unk02072638 {
    /* 0 */ struct Unkov003_021007a8 *mUnk_00;
    /* 4 */ struct Unk01ff8050B **mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0207178c {
    /* 0 */ struct Vec3 mUnk_00;
    /* c */ struct Unk02072638 mUnk_0c;
};

struct Unk0207182c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

class CCommuCaptureCommandManage : public CCaptureCommandManage {
public:
    CCommuCaptureCommandManage();
    virtual ~CCommuCaptureCommandManage();
};

class CCommuCapturePlayer : public CCapturePlayer {
public:
    CCommuCapturePlayer();
    virtual ~CCommuCapturePlayer();
    virtual s32 func_v2();
    virtual void func_v3(s32 a1);
    virtual s32 func_v4();
    virtual void func_v5(s32 a1);
    virtual s32 func_v6();
    virtual void func_v7(s32 a1);
    virtual s32 func_v8();
    virtual void func_v9(s32 a1);
    virtual void func_v14(struct Unkov003_020e2ec4U *a1);
};

class CCommuCapturePokemonNormalState : public CCapturePokemonNormalState {
public:
    CCommuCapturePokemonNormalState();
    virtual void func_v1(s32 a1, struct Unkov003_020f49f0Z **a2);
};

class CSkyState {
public:
    virtual void func_v0(CStaffrollContext *a1) = 0;
    virtual void Proc(struct Unkov003_021062b0X *a1, s32 a2) = 0;
    virtual void func_v2();
    virtual void func_v3() = 0;
    virtual void func_v4();
    virtual void func_v5() = 0;
    virtual void func_v6();
};

struct Unkov003_020ffa44 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xfb];
    /* 0ff */ u8 mUnk_ff;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ s32 mUnk_104;
};

struct Unkov003_02100078Z {
    /* 0000 */ s32 (**mUnk_00)(...);
    /* 0004 */ s32 pad_04[912];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 pad_e48[1282];
    /* 2250 */ s32 mUnk_2250;
};

struct Unkov003_02100174W {
    /* 000 */ struct Unkov003_02100174X *mUnk_00;
    /* 004 */ s32 pad_04[911];
    /* e40 */ s32 mUnk_e40;
    /* e44 */ s32 mUnk_e44;
    /* e48 */ s32 pad_e48[1];
    /* e4c */ s32 mUnk_e4c;
};

struct Unkov003_02100174X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 pad_08[4];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02100314Z {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02100394 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0x18];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Vec3 mUnk_24;
    /* 030 */ struct Unk0207178c mUnk_30;
    /* 048 */ struct Unk02072638 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ struct Vec3 mUnk_58;
    /* 064 */ MtxFx44 mUnk_64;
    /* 0a4 */ struct Unk0207182c mUnk_a4;
    /* 0d4 */ MtxFx43 mUnk_d4;
    /* 104 */ struct Unk0207178c *mUnk_104;
    /* 108 */ struct Vec3 mUnk_108;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

struct Unkov003_0210041c {
    Unkov003_0210041c();
    ~Unkov003_0210041c();

    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk0200d080 mUnk_04;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x100];
};

class CSkyContext;
extern CSkyContext data_ov003_02123158;

struct Unkov003_02100448 {
    ~Unkov003_02100448();

    /* 000 */ struct Unkov003_0210041c mUnk_00[4];
};

extern char data_ov003_0211c784[];
extern u8 data_ov003_0211c910[];

void *func_ov003_020ffa44(struct Unkov003_020d2284 *a0);
void func_ov003_02100378(struct Unkov003_02122cd8 *a0, s32 a1, s32 a2, void *a3);
void func_ov003_02100394(struct Unkov003_02100394_2 *a0, s32 a1);
struct Unkov003_02100394_2;
