#pragma once

#include "main/code_02013b3c.h"
#include "types.h"
#include "ov003/code_020d55cc.h"

struct Unk02001fa4;
class CCaptureUpperResultScreen;
struct Unkov003_020d7698;
struct Unkov003_020d7698B;
struct Unkov003_020d7df0B;
struct Unkov003_020d8ee0Y;
class CCapturePlayer;

struct Unkov003_020d7df0B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ s32 mUnk_84;
};

struct Unkov003_020d892cB {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
};

class CCaptureUpperResultScreen : public UnkStruct_02112d98 {
public:
    CCaptureUpperResultScreen();
    void func_ov003_020d7fc0();
    void func_ov003_020d8628();
    void func_ov003_020d89a8();
    void func_ov003_020d8ac0();
    void func_ov003_020d8cc8();
    void func_ov003_020d8f48();
    void func_ov003_020d9620();
    virtual ~CCaptureUpperResultScreen();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    void func_ov003_020d8244();
    void func_ov003_020d8360();
    void func_ov003_020d85b4();
    void func_ov003_020d8778();
    void func_ov003_020d87a0(s32 a1);
    void func_ov003_020d8904();
    void func_ov003_020d892c(s32 a1);
    void func_ov003_020d8ee0();
    void func_ov003_020d96ec();
    void func_ov003_020d8404();
    void func_ov003_020d9518();
    void func_ov003_020d9594();

    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ void *mUnk_2394;
    /* 2398 */ void *mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0x4];
    /* 23c0 */ u8 mUnk_23c0;
    /* 23c1 */ u8 pad_23c1[0x7];
    /* 23c8 */ u8 mUnk_23c8;
    /* 23c9 */ u8 mUnk_23c9;
    /* 23ca */ struct Unkov003_020d892cB mUnk_23ca[8];
    /* 23ea */ u8 pad_23ea[0x2];
    /* 23ec */ s32 mUnk_23ec[4];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c;
    /* 2430 */ s32 mUnk_2430;
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ struct Unkov003_020d7df0B *mUnk_2438;
    /* 243c */ class CCapturePlayer *mUnk_243c;
    /* 2440 */ struct Unkov003_020d8ee0Y *mUnk_2440;
    /* 2444 */ Unk0200a910 mUnk_2444;
};

struct Unkov003_020d7698B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x1];
    /* 6 */ u16 mUnk_06;
};

struct Unkov003_020d7698 {
    /* 0000 */ u8 pad_00[0x8];
    /* 08 */ class UnkStruct_02016094 mUnk_08;
    /* 2390 */ u8 mUnk_2390[0x140];
    /* 24d0 */ s32 mUnk_24d0[7];
    /* 24ec */ struct Unkov003_020d7698B mUnk_24ec[4];
    /* 250c */ s32 mUnk_250c[1];
};

void func_ov003_020d7670(struct Unkov003_020d7698 *a0);
void func_ov003_020d7698(Unkov003_020d7698 *a0, s32 a1);
