#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"

struct Unk01ff8050B;
class CCapturePlayer;
struct Unkov003_020e97c8;
struct Unkov003_020ea56cV;
class CPokemonSkill;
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
    void func_ov003_020e9238();
    virtual void func_v2() = 0;
    virtual void func_v3() = 0;
    virtual s32 func_v4() = 0;
    virtual void func_v5() = 0;
    virtual void func_v6() = 0;
    virtual s32 func_v7(s32 a1) = 0;
    virtual void func_v8() = 0;
    virtual s32 func_v9() = 0;
    virtual s32 func_v10() {
        return 0;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ CCapturePlayer *mUnk_10;
    /* 14 */ s32 mUnk_14[0x10];
    /* 54 */ const struct Unkov003_020e9580D *mUnk_54;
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
    virtual s32 func_v7(s32 a1);
    virtual void func_v8();
    virtual s32 func_v9();
    virtual s32 func_v10() {
        return 6;
    }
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
    /* c1c */ CCapturePokeAssist *mUnk_c1c[7];
};

struct Unkov003_020e92ac : public Unkov003_020e9740 {
    Unkov003_020e92ac();
    ~Unkov003_020e92ac();
    void func_ov003_020e92c8(CCapturePlayer *a1);
    void func_ov003_020e92f4();
    s32 func_ov003_020e9718();
    void func_ov003_020e94a0();
    CCapturePokeAssistMaelstrom *func_ov003_020e94d4(s32 a1, s32 a2);
    s32 func_ov003_020e9580(s32 a1);
    void func_ov003_020e96cc();
    void func_ov003_020e9860();
    void func_ov003_020e9890();
    void func_ov003_020e98b8(s32 a1, s32 a2);
    void func_ov003_020e9920();
    void func_ov003_020e9924();
    s32 func_ov003_020e93ac(s32 a1);
    void func_ov003_020e9580_set(s32 i);

    /* c38 */ CCapturePokeAssist *mUnk_c38[7];
    /* c54 */ CCapturePokeAssist *mUnk_c54;
    /* c58 */ s32 mUnk_c58;
    /* c5c */ s32 mUnk_c5c;
    /* c60 */ s32 mUnk_c60;
    /* c64 */ s32 mUnk_c64;
    /* c68 */ CCapturePlayer *mUnk_c68;
};

struct Unkov003_020e99d0Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ u32 mUnk_04_0 : 1;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

extern const struct Unkov003_020e9580D data_ov003_021196f4[7];

// Hands out the rows of the capture assist table.
class Unkov003_020e9210 {
public:
    void func_ov003_020e9210();
    void func_ov003_020e921c();
    const struct Unkov003_020e9580D *func_ov003_020e922c(s32 a1);

    /* 00 */ const struct Unkov003_020e9580D *mUnk_00;
};
s32 func_ov003_020e9b44(s32 a0, s32 a1);
