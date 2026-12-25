#pragma once

#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"

struct Unkov003_020ed3e0;
struct Unkov003_020ed230;
struct Unkov003_020ece40;
struct Unkov003_020ecd08_2;
struct Unkov003_020ead48_3;
struct Unkov003_020ec980B;
struct Unkov003_020ead48;
struct Unkov003_020ecb40;
struct Unkov003_020ecba4;
struct Unkov003_020ecd08;
struct Unkov003_020ed18c;
struct Unkov003_020ed1d0;
struct Unkov003_020ed9f4;

struct Unkov003_020ecb40B {
    Unkov003_020ecb40B() {
        func_0200ab40(this);
    }
    ~Unkov003_020ecb40B() {
        func_0200ab6c((s32) this);
    }

    /* 00 */ u8 mUnk_00[0x78];
};

struct Unkov003_020ecb40 {
    Unkov003_020ecb40();
    ~Unkov003_020ecb40();

    /* 000 */ s32 mUnk_00;
    /* 004 */ Unkov003_020ecb40B mUnk_04;
    /* 07c */ Unk0200b300 mUnk_7c;
    /* 104 */ Unkov003_020ecb40B mUnk_104;
    /* 17c */ Unk0200b300 mUnk_17c;
    /* 204 */ Unk0200b300 mUnk_204;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ u8 pad_290[0x8];
    /* 298 */ u16 mUnk_298;
    /* 29a */ u8 pad_29a[0x7];
    /* 2a1 */ u8 mUnk_2a1;
    /* 2a2 */ u8 pad_2a2[0x2];
    /* 2a4 */ UnkStruct_020103f4 mUnk_2a4[2];
    /* 64c */ UnkStruct_020103f4 mUnk_64c;
};

struct Unkov003_020ed18c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x18b];
    /* 0190 */ Unkov003_020ecb40 mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
    /* 3a71 */ u8 mUnk_3a71;
};

struct Unkov003_020ed1d0 {
    Unkov003_020ed1d0();
    ~Unkov003_020ed1d0();

    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x3];
    /* 0008 */ Unkov003_020ecb40B mUnk_08;
    /* 0080 */ Unk0200b300 mUnk_80;
    /* 0108 */ Unk0200b300 mUnk_108;
    /* 0190 */ Unkov003_020ecb40 mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
    /* 3a71 */ u8 pad_3a71[0x3];
    /* 3a74 */ UnkStruct_02006cf8 mUnk_3a74;
};

struct Unkov003_020ec980B **func_ov003_020ec980(s32 a0, struct Unkov003_020ead48_3 *a1);
s32 func_ov003_020eca68(struct Unkov003_020ead48 *a0);
s32 func_ov003_020ecadc(struct Unkov003_020ead48 *a0);
void func_ov003_020ecb40(struct Unkov003_020ecb40 *a0);
void func_ov003_020ecba4(struct Unkov003_020ecba4 *a0, s32 a1);
void func_ov003_020ecd08(struct Unkov003_020ecd08_2 *a0);
void func_ov003_020ece40(struct Unkov003_020ece40 *a0, s32 a1, s32 a2);
void func_ov003_020ed18c(struct Unkov003_020ed18c *a0);
void func_ov003_020ed1d0(struct Unkov003_020ed1d0 *a0);
void func_ov003_020ed230(struct Unkov003_020ed230 *a0);
void func_ov003_020ed3e0(struct Unkov003_020ed3e0 *a0, s32 a1, s32 a2);
