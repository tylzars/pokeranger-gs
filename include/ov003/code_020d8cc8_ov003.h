#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"

struct LoadedMessageFile;
class CCaptureUpperResultScreen;
class CCaptureUpperPokemonScreen;
struct Unkov003_020d8ee0Y;

class CCaptureUpperPokemonScreen : public CUpperScreenBase {
public:
    CCaptureUpperPokemonScreen();
    virtual ~CCaptureUpperPokemonScreen();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();

    /* 0008 */ struct LoadedMessageFile *mUnk_08;
    /* 000c */ struct LoadedMessageFile *mUnk_0c;
    /* 0010 */ struct LoadedMessageFile *mUnk_10;
    /* 0014 */ struct LoadedMessageFile *mUnk_14;
    /* 0018 */ struct LoadedMessageFile *mUnk_18;
    /* 001c */ PokemonDetail mUnk_1c;
    /* 0054 */ MenuManager mUnk_54;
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
