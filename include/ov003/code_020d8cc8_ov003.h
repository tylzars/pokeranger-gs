#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"

struct LoadedMessageFile;
class CCaptureUpperResultScreen;
class CCaptureUpperPokemonScreen;
struct CaptureLevelUpValues;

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
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();

    /* 0008 */ struct LoadedMessageFile *mNameMessages;
    /* 000c */ struct LoadedMessageFile *mAssistKindMessages;
    /* 0010 */ struct LoadedMessageFile *mFieldMoveMessages;
    /* 0014 */ struct LoadedMessageFile *mAssistRateMessages;
    /* 0018 */ struct LoadedMessageFile *mDescriptionMessages;
    /* 001c */ PokemonDetail mPokemonDetail;
    /* 0054 */ MenuManager mMenuManager;
    /* 23dc */ u8 pad_23dc[0x4];
    /* 23e0 */ BOOL mIsDetailInited;
};

struct CaptureLevelUpValues {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mShownLevelUps;
    /* 20 */ s32 mShownPoints;
    /* 24 */ s32 mShownPointsNeeded;
    /* 28 */ u16 mShownPowerGain;
    /* 2a */ u16 mShownGaugeMaxGain;
    /* 2c */ s32 mPointsBarRate;
};
