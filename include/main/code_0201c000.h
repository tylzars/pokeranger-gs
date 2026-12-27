#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0201e2f0.h"
#include "main/code_02006cf8.h"
#include "main/code_02007794.h"
#include "main/code_02009e6c.h"
#include "main/code_0201e2f0.h"

class UnkStruct_0201c520 {
public:
    UnkStruct_0201c520();
    ~UnkStruct_0201c520();
    void LoadSaveButton();
    void WindowInit();
    void WindowCharInit();
    void LoadYesNoButton();
    void LoadReleaseButton();
    void func_0201ccb8(s32 a1, s32 a2);
    void func_0201cccc(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
    s32 func_0201ceac();
    void func_0201cec8();
    s32 func_0201cfa4();
    s32 func_0201d5ac();
    void func_0201d5b4();
    void func_0201df04(u32 a1, s32 a2);
    void func_0201d6f4();
    void func_0201d718();
    void func_0201d73c(s32 a1);
    void func_0201d76c();
    void func_0201d790(s32 a1);
    void func_0201d7c0();
    s32 func_0201df68();
    void func_0201df70();
    void func_0201d6b4();
    void InitGraphics(s32 a1, s32 a2);
    void Init(s32 a1, s32 a2, s32 a3);
    void func_0201dd18();
    void func_0201df40(s32 a1);
    void func_0201dcc0();
    void func_0201de40(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    void func_0201da34();
    void func_0201dad8();

    /* 0000 */ COBJText mUnk_00;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ COBJText mUnk_50;
    /* 0098 */ struct MessagePrinter mUnk_98[3];
    /* 03b0 */ s32 mUnk_3b0;
    /* 03b4 */ s32 mUnk_3b4;
    /* 03b8 */ s32 mUnk_3b8;
    /* 03bc */ s32 mUnk_3bc;
    /* 03c0 */ s32 mUnk_3c0;
    /* 03c4 */ s32 mUnk_3c4;
    /* 03c8 */ s32 mUnk_3c8;
    /* 03cc */ s32 mUnk_3cc;
    /* 03d0 */ s32 mUnk_3d0;
    /* 03d4 */ s32 mUnk_3d4;
    /* 03d8 */ s32 mUnk_3d8;
    /* 03dc */ struct Unk0200a910 mUnk_3dc;
    /* 0434 */ s32 mUnk_434;
    /* 0438 */ struct UnkStruct_0200ab40 mUnk_438;
    /* 04b0 */ struct CG2DCell mUnk_4b0;
    /* 0538 */ s32 mUnk_538;
    /* 053c */ s32 mUnk_53c;
    /* 0540 */ struct CG2DCell mUnk_540[4];
    /* 0760 */ struct Unk020031ac mUnk_760[4];
    /* 0780 */ struct CG2DCell mUnk_780[2];
    /* 0890 */ s32 mUnk_890;
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ s32 mUnk_8a4;
    /* 08a8 */ s32 mUnk_8a8;
    /* 08ac */ s32 mUnk_8ac;
    /* 08b0 */ s32 mUnk_8b0;
    /* 08b4 */ s32 mUnk_8b4;
    /* 08b8 */ s32 mUnk_8b8;
    /* 08bc */ struct UnkStruct_0201e44c mUnk_8bc;
    /* 13b0 */ s32 mUnk_13b0;
};

extern UnkStruct_0201c520 data_020b4da4;
