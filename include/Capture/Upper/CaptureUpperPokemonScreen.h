#pragma once

#include "System/types.h"
#include "Capture/Upper/CaptureUpperNormalScreen.h"
#include "Menu/PartyList.h"

struct LoadedMessageFile;
class CCaptureUpperPokemonScreen;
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
