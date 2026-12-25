#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"

struct Unkov003_020e94a0_16;
struct Unkov003_020e92ac_3;
struct Unkov003_020e94d4X_2;
struct Unkov003_020e93ac_8;
struct Unk01ff8050B;
struct Unkov003_020e92f4W;
struct Unkov003_020e92f4X;
struct Unkov003_020e92f4Y;
struct Unkov003_020e92f4Z;
struct Unkov003_020e94a0;
struct Unkov003_020e9580B;
struct Unkov003_020e97c8;
struct Unkov003_020ea56cV;
class CPokemonSkill;
struct Unkov003_020e94d4X;
struct Unkov003_020e94d4Y;
struct Unkov003_020e99d0Z;

class CCapturePokeAssist {
public:
    CCapturePokeAssist() : mUnk_0c(0) {
        s32 i = 0;
        do {
            mUnk_14[i] = 0;
            i++;
        } while (i < 0x10);
    }
    virtual ~CCapturePokeAssist() {}
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual s32 func_v4() = 0;
    virtual void func_v5() = 0;
    virtual void func_v6() = 0;
    virtual s32 func_v7() = 0;
    virtual void func_v8() = 0;
    virtual s32 func_v9() = 0;
    virtual s32 func_v10();

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14[0x10];
    /* 54 */ struct Unkov003_020e9580D *mUnk_54;
};

class CCapturePokeAssistMaelstrom : public CCapturePokeAssist {
public:
    CCapturePokeAssistMaelstrom() {}
    virtual ~CCapturePokeAssistMaelstrom() {}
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
    /* 084 */ CG2DCell mUnk_84;
    /* 10c */ CG2DCell mUnk_10c;
};

struct Unkov003_020e9740 {
    Unkov003_020e9740();
    ~Unkov003_020e9740();

    /* 000 */ UnkStruct_0200ab40 mUnk_00[2];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ CActorManage mUnk_f4;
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

extern const s32 data_ov003_021196f4[7][4];

void func_ov003_020e9210(void **a0);
void func_ov003_020e921c(void **a0);
s32 func_ov003_020e922c(s32 *a0, s32 a1);
void func_ov003_020e92c8(struct Unkov003_020e92f4W *a0, struct Unkov003_020e9580B *a1);
void func_ov003_020e92f4(struct Unkov003_020e92f4W *a0);
s32 func_ov003_020e93ac(struct Unkov003_020e93ac_8 *a0, s32 a1);
void func_ov003_020e94a0(struct Unkov003_020e94a0 *a0);
CCapturePokeAssistMaelstrom *func_ov003_020e94d4(struct Unkov003_020e94d4X_2 *a0, s32 a1, s32 a2);
s32 func_ov003_020e9580(struct Unkov003_020e94a0 *a0, s32 a1);
void func_ov003_020e96cc(struct Unkov003_020e94a0 *a0);
void func_ov003_020e9860(struct Unkov003_020e92ac_3 *a0);
void func_ov003_020e9890(struct Unkov003_020e92ac_3 *a0);
void func_ov003_020e98b8(struct Unkov003_020e93ac_8 *a0, s32 a1, s32 a2);
void func_ov003_020e9920(void);
void func_ov003_020e9924(struct Unkov003_020e94a0_16 *a0);
s32 func_ov003_020e9b44(s32 a0, s32 a1);
void func_ov003_020e9e30(struct Unkov003_020ea56cV *a0, s32 a1, CPokemonSkill *a2);

struct Unkov003_020e98b8B {
    /* 00 */ u8 pad_00[0x84];
    /* 84 */ u8 mUnk_84[0x110];
};

struct Unkov003_020e98b8C;
struct Unkov003_020e93acD;
struct Unkov003_020e93acC;

struct Unkov003_020e93ac {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unkov003_020e98b8C *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ struct Unkov003_020e98b8B mUnk_110;
    /* 2a4 */ u8 pad_2a4[0x9b0];
    /* c54 */ struct Unkov003_020e93acD **mUnk_c54;
    /* c58 */ u8 pad_c58[0x4];
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ struct Unkov003_020e93acC *mUnk_c68;
};
