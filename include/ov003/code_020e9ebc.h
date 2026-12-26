#pragma once

#include "main/code_020646d4.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov002/code_020d6408_types.h"
#include "ov003/code_020f88bc.h"

struct Unk02055e5cV;
class CPokemonSkill;
struct Unkov003_020e9ef8B;
class CCaptureActorDataManage;
struct Unk0205f25c;
struct Unkov003_020ea56cV;
struct Unkov003_020e9ef8B;

struct Unk02055e5cV {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov003_020e9ef8B {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x7];
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020eb7c4;
struct Unkov003_020ea56cV {
    Unkov003_020ea56cV();
    ~Unkov003_020ea56cV();
    void func_ov003_020e9ebc();
    void func_ov003_020e9ef8(s32 a1, s32 a2, s32 a3);
    void func_ov003_020e9fa8(s32 a1, s32 a2, s32 a3, u8 a4);
    void func_ov003_020ea02c(s32 a1, s32 a2, s32 a3, u8 a4);
    void func_ov003_020ea0b8();
    void func_ov003_020ea1c8();
    s32 func_ov003_020ea378();
    void func_ov003_020ea4ec();
    void func_ov003_020ea56c(s32 a1);
    void func_ov003_020ead48(struct Unkov003_020eb7c4 *a1, s32 a2);
    void func_ov003_020eadec(struct Unkov003_020eb7c4 *a1, s32 a2, CActor *a3);
    void func_ov003_020eae54();
    void func_ov003_020eaed4();
    void func_ov003_020eaf6c();
    void func_ov003_020eafa0();
    void func_ov003_020eb00c();
    s32 func_ov003_020eb088();
    s32 func_ov003_020eb4f4();
    void func_ov003_020ea688(s32 a1);
    void func_ov003_020e9e30(class CCapturePlayer *a1, CPokemonSkill *a2);
    void func_ov003_020ead8c();
    void func_ov003_020eade0();
    s32 func_ov003_020eb170();
    void func_ov003_020eb748();
    u8 func_ov003_020eb7a8(s32 a1);

    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 pad_07[0x1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 mUnk_15;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 mUnk_27;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 mUnk_29;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ ScriptRunner mUnk_30;
    /* 054 */ u8 mUnk_54[0x80];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ CScriptData mUnk_d8[1];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ CPokemonSkill *mUnk_f4;
    /* 0f8 */ CCaptureActor mUnk_f8;
    /* 2dc */ CActor *mUnk_2dc;
    /* 2e0 */ CActor mUnk_2e0;
    /* 4b4 */ CActorDataManage mUnk_4b4;
    /* 4ec */ class CCapturePlayer *mUnk_4ec;
    /* 4f0 */ struct Unk0205f25c *mUnk_4f0;
    /* 4f4 */ struct Unkov003_020e9ef8B *mUnk_4f4;
    /* 4f8 */ struct Unk02042074 *mUnk_4f8;
    /* 4fc */ u8 pad_4fc[0x4];
};
