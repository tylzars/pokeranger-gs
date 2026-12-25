#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"

struct Unk01ff8050B;
struct Unk02052e78X;
struct Unk02052e78Y;
struct Unk02052e78Z;
struct Unkov003_020e92f4W;
struct Unkov003_020e92f4X;
struct Unkov003_020e92f4Y;
struct Unkov003_020e92f4Z;
struct Unkov003_020e94a0;
struct Unkov003_020e9580B;
struct Unkov003_020e97c8;
struct Unkov003_020ea56cV;
class UnkStruct_02052d68;
struct Unkov003_020e94d4X;
struct Unkov003_020e94d4Y;
struct Unkov003_020e99d0Z;

struct Unk02052e78X {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x66];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ u8 mUnk_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0xd4];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 *mUnk_194;
    /* 198 */ struct Unk02052e78Y *mUnk_198;
    /* 19c */ s32 pad_19c[1];
    /* 1a0 */ u8 mUnk_1a0[0x4];
};

struct Unk02052e78Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[156];
};

struct Unk02052e78Y {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk02052e78Z mUnk_08[1];
};

class UnkStruct_0211b634 {
public:
    virtual ~UnkStruct_0211b634();
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual s32 func_v4() = 0;
    virtual void func_v5() = 0;
    virtual void func_v6() = 0;
    virtual s32 func_v7() = 0;
    virtual void func_v8() = 0;
    virtual s32 func_v9() = 0;
    virtual s32 func_v10();
};

class UnkStruct_0211b694 : public UnkStruct_0211b634 {
public:
    virtual ~UnkStruct_0211b694();
    virtual void func_v2();
    virtual void func_v3();
    virtual s32 func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10();
};

struct Unkov003_020e97c8 {
    Unkov003_020e97c8();
    ~Unkov003_020e97c8();

    /* 000 */ u8 pad_00[0xc];
    /* 00c */ UnkStruct_0200ab40 mUnk_0c;
    /* 084 */ Unk0200b300 mUnk_84;
    /* 10c */ Unk0200b300 mUnk_10c;
};

struct Unkov003_020e9740 {
    Unkov003_020e9740();
    ~Unkov003_020e9740();

    /* 000 */ UnkStruct_0200ab40 mUnk_00[2];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ UnkStruct_02012764 mUnk_f4;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ Unkov003_020e97c8 mUnk_110[7];
    /* c1c */ struct Unk01ff8050B **mUnk_c1c[7];
};

struct Unkov003_020e92ac : public Unkov003_020e9740 {
    Unkov003_020e92ac();
    ~Unkov003_020e92ac();

    /* c38 */ struct Unk01ff8050B **mUnk_c38[7];
    /* c54 */ struct Unk01ff8050B **mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ s32 mUnk_c68;
};

struct Unkov003_020e92f4W {
    /* 000 */ u8 mUnk_00[2][0x78];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 mUnk_f4[0x1c];
    /* 110 */ u8 mUnk_110[7][0x194];
    /* c1c */ struct Unkov003_020e92f4Z **mUnk_c1c[7];
    /* c38 */ struct Unkov003_020e92f4Y **mUnk_c38[7];
    /* c54 */ struct Unkov003_020e92f4X **mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e9580B *mUnk_c68;
};

struct Unkov003_020e92f4X {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020e92f4Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unkov003_020e92f4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unkov003_020e99d0Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ u32 mUnk_04_0 : 1;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

extern u8 data_ov003_021196f4[];

void func_ov003_020e9210(void **a0);
void func_ov003_020e921c(void **a0);
s32 func_ov003_020e922c(s32 *a0, s32 a1);
void func_ov003_020e92c8(struct Unkov003_020e92f4W *a0, struct Unkov003_020e9580B *a1);
void func_ov003_020e92f4(struct Unkov003_020e92f4W *a0);
void func_ov003_020e94a0(struct Unkov003_020e94a0 *a0);
struct Unkov003_020e94d4Y *func_ov003_020e94d4(struct Unkov003_020e94d4X *a0, s32 a1, s32 a2);
s32 func_ov003_020e9580(struct Unkov003_020e94a0 *a0, s32 a1);
void func_ov003_020e96cc(struct Unkov003_020e94a0 *a0);
void func_ov003_020e9860(struct Unkov003_020e92f4W *a0);
void func_ov003_020e9890(struct Unkov003_020e92f4W *a0);
void func_ov003_020e9920(void);
void func_ov003_020e9924(struct Unkov003_020e94a0 *a0);
s32 func_ov003_020e9b44(s32 a0, s32 a1);
void func_ov003_020e9e30(struct Unkov003_020ea56cV *a0, s32 a1, UnkStruct_02052d68 *a2);
