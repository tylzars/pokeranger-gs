#pragma once

#include "System/types.h"
#include "Graphics/LargeBmpMap.h"

class PartyListBase {
public:
    s32 NopPartyList();
    void SetRowVisible(s32 row, BOOL isVisible);
    void SetRowSelected(s32 row, BOOL isSelected);
    void SetMenuManager(class MenuManager *menuManager);
    void Init();

    /* 000 */ s32 mPokemonCount;
    /* 004 */ s32 mBrowserNumbers[8];
    /* 024 */ s32 mPokemonIds[8];
    /* 044 */ s32 mIconIndices[8];
    /* 064 */ s32 mFieldMoveKinds[8];
    /* 084 */ s32 mRowAnims[8];
    /* 0a4 */ s32 mAssistKinds[8];
    /* 0c4 */ BOOL mHasMarker[8];
    /* 0e4 */ class MenuManager *mMenuManager;
    /* 0e8 */ struct ObjFiles *mIconFiles[8];
    /* 108 */ struct ObjFiles *mFieldMoveFiles[8];
    /* 128 */ struct ObjFiles *mAssistFiles[8];
};

class PartyList : public PartyListBase {
public:
    PartyList();
    ~PartyList();
};
// PokemonDetail.mLoadStep
#define POKEMON_DETAIL_STEP_WAIT_MENU 0
#define POKEMON_DETAIL_STEP_WAIT_FILES 1
#define POKEMON_DETAIL_STEP_LOADED 2

class PokemonDetail {
public:
    PokemonDetail();
    ~PokemonDetail();
    void Init();
    void InitContents();
    void SetPokemonId(s32 pokemonId);
    void ReloadPokemon();
    BOOL AdvanceLoad();
    void SetBrowserStateButton(s32 browserState);
    s32 LookupShownNumber(s32 pokemonId);
    void ReadPokemonData();
    void InitTextBoxes();
    void PrintHeadings();
    void PrintPokemonText();
    void RefreshVisibility();

    /* 00 */ class MenuManager *mMenuManager;
    /* 04 */ s32 mLoadStep;
    /* 08 */ struct ObjFiles *mImageFiles;
    /* 0c */ struct ObjFiles *mAssistFiles;
    /* 10 */ struct ObjFiles *mFieldMoveFiles;
    /* 14 */ s32 mPokemonId;
    /* 18 */ s32 mBrowserNumber;
    /* 1c */ s32 mImageIndex;
    /* 20 */ s32 mFieldMoveKind;
    /* 24 */ s32 mButtonAnim;
    /* 28 */ s32 mAssistKind;
    /* 2c */ s32 mAssistRateIndex;
    /* 30 */ s32 mBrowserState;
    /* 34 */ BOOL mIsReloadPending;
};

class SubMapMarkerScreen {
public:
    SubMapMarkerScreen();
    ~SubMapMarkerScreen();
    void Init(s32 buttonId);

    /* 00 */ MenuManager *mMenuManager;
    /* 04 */ s32 mHidesFirstAreas;
    /* 08 */ s32 mAreaFiveValue;
    /* 0c */ s32 mAreaSevenValue;
    /* 10 */ s32 mAreaEightValue;
    /* 14 */ s32 mAreaFlags[35];
};

class PartyList;
void InitPartyListSubScreen(PartyList *list);
