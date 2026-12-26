#pragma once

#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"

struct Unkov003_020ec980B;
struct Unkov003_020eb7c4;
struct Unkov003_020ecb40;
struct Unkov003_020ed1d0;

struct Unkov003_020ecb40 {
    Unkov003_020ecb40();
    ~Unkov003_020ecb40();
    void func_ov003_020ecb40();
    void func_ov003_020ecba4(s32 a1);
    void func_ov003_020ecd08();
    void func_ov003_020ece40(s32 a1, s32 a2);

    /* 000 */ s32 mUnk_00;
    /* 004 */ UnkStruct_0200ab40 mUnk_04;
    /* 07c */ CG2DCell mUnk_7c;
    /* 104 */ UnkStruct_0200ab40 mUnk_104;
    /* 17c */ CG2DCell mUnk_17c;
    /* 204 */ CG2DCell mUnk_204;
    /* 28c */ CG2DCell *mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ u16 mUnk_298;
    /* 29a */ u16 mUnk_29a;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 mUnk_2a0;
    /* 2a1 */ u8 mUnk_2a1;
    /* 2a2 */ u8 mUnk_2a2;
    /* 2a3 */ u8 pad_2a3[0x1];
    /* 2a4 */ CActor mUnk_2a4[2];
    /* 64c */ CActor mUnk_64c;
};

struct Unkov003_020ed1d0 {
    Unkov003_020ed1d0();
    ~Unkov003_020ed1d0();
    void func_ov003_020ed18c();
    void func_ov003_020ed1d0();
    void func_ov003_020ed230();
    void func_ov003_020ed3e0(s32 a1, s32 a2);
    s32 func_ov003_020ed44c();
    void func_ov003_020ed870(s32 a1);
    void func_ov003_020ed91c();
    void func_ov003_020ed968();
    void func_ov003_020ed9f4();
    void func_ov003_020eda50();
    s32 func_ov003_020eda68(s32 a1, s32 a2);
    Unkov003_020ecb40 *func_ov003_020ed44c_inline(s32 a1) {
        return a1 < mUnk_3a70 ? &mUnk_190[a1] : NULL;
    }

    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x3];
    /* 0008 */ UnkStruct_0200ab40 mUnk_08;
    /* 0080 */ CG2DCell mUnk_80;
    /* 0108 */ CG2DCell mUnk_108;
    /* 0190 */ Unkov003_020ecb40 mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
    /* 3a71 */ u8 mUnk_3a71;
    /* 3a72 */ u8 pad_3a72[0x2];
    /* 3a74 */ COBJText mUnk_3a74;
};

struct Unkov003_020ec980B **func_ov003_020ec980(Unkov003_020eb7c4 *a0, Unkov003_020eb7c4 *a1);
