#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"

struct Unkov003_020d9744;
struct Unkov003_020d9594;
struct Unkov003_020d9518;
struct Unkov003_020d7df0;
struct Unk02009370;
class CCaptureUpperResultScreen;
class CCaptureUpperPokemonScreen;
struct Unkov003_020d8ee0Y;
struct Unkov003_020d8ee0Z;

class CCaptureUpperPokemonScreen : public UnkStruct_02112d98 {
public:
    CCaptureUpperPokemonScreen();
    virtual ~CCaptureUpperPokemonScreen();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 0008 */ struct Unk02009370 *mUnk_08;
    /* 000c */ struct Unk02009370 *mUnk_0c;
    /* 0010 */ struct Unk02009370 *mUnk_10;
    /* 0014 */ struct Unk02009370 *mUnk_14;
    /* 0018 */ struct Unk02009370 *mUnk_18;
    /* 001c */ UnkStruct_020601cc mUnk_1c;
    /* 0054 */ UnkStruct_02016094 mUnk_54;
    /* 23dc */ u8 pad_23dc[0x4];
    /* 23e0 */ s32 mUnk_23e0;
};

struct Unkov003_020d8ee0Y {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_020d8ee0Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u8 mUnk_08;
};

void func_ov003_020d8cc8(struct Unkov003_020d7df0 *a0);
void func_ov003_020d8ee0(CCaptureUpperResultScreen *a0);
void func_ov003_020d9518(struct Unkov003_020d9518 *a0);
void func_ov003_020d9594(struct Unkov003_020d9594 *a0);
void func_ov003_020d96ec(CCaptureUpperResultScreen *a0);
void func_ov003_020d9744(struct Unkov003_020d9744 *a0, s32 a1);
