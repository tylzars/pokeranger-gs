#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"

struct Unkov003_020ea56cV;
class CCapturePlayer;
class CCaptureActorDataManage;
class CCapturePokemonSkill;
class CActor;
struct Unkov003_020ea56cV;
struct Unkov003_020ebbd0W;
struct Unkov003_020ebad8;
struct Unkov003_020eb850;
struct Unkov003_020eb170D;
struct Unkov003_020eb170E;
struct Unkov003_020eb7c4;
struct Unkov003_020ea02c_2;

struct Unkov003_020eb170 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unkov003_020eb170B mUnk_04;
    /* a */ u8 pad_0a[0x2];
};

struct Unkov003_020eb170E {
    Unkov003_020eb170E() {}

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020eb170D {
    /* 0 */ struct Unkov003_020eb170E mUnk_00;
    /* 8 */ struct Unkov003_020eb170E mUnk_08;
};

struct Unkov003_020eb7c4 {
    Unkov003_020eb7c4();
    ~Unkov003_020eb7c4();
    void func_ov003_020eb850(s32 a1, class CCapturePlayer *a2, s32 a3);
    void func_ov003_020ebad8();
    s32 func_ov003_020ebbd0();
    void func_ov003_020ebd18(s32 a1);
    void func_ov003_020ebe90(s32 a1);
    void func_ov003_020ec010(s32 a1, s32 a2);
    void func_ov003_020ec0c0();
    void func_ov003_020ec0f0(s32 a1);
    void func_ov003_020ec190();
    s32 func_ov003_020ec24c(s32 a1, s32 a2);
    s32 func_ov003_020ec3b4(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_020ec528(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_020ec630(s32 a1);
    void func_ov003_020ec6e0();
    void func_ov003_020ec714();
    void func_ov003_020ec748(struct Unkov003_020eb7c4 *a1, s32 a2);
    s32 func_ov003_020ec7c4();
    s32 func_ov003_020ec814();
    void func_ov003_020ec8a8();
    void func_ov003_020ec8dc(struct Unk020031ac *a1);
    s32 func_ov003_020eca68();
    s32 func_ov003_020ecadc();

    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ CActor mUnk_14[8];
    /* eb4 */ CCapturePlayer *mUnk_eb4;
    /* eb8 */ class CCaptureActorDataManage *mUnk_eb8;
    /* ebc */ CActor *mUnk_ebc;
    /* ec0 */ CActor *mUnk_ec0;
    /* ec4 */ CActor *mUnk_ec4;
    /* ec8 */ struct Unkov003_020ea56cV *mUnk_ec8;
    /* ecc */ class CCapturePokemonSkill *mUnk_ecc;
    /* ed0 */ struct Unkov003_020ea56cV *mUnk_ed0;
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 mUnk_ed7;
    /* ed8 */ u8 mUnk_ed8;
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};
