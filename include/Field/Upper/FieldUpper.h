#pragma once

#include "System/unk_plain_types.h"
#include "Message/MessageFiles.h"
#include "System/types.h"
#include "Graphics/LargeBmpMap.h"
#include "Menu/PartyList.h"
#include "Field/Actor/FieldNpc.h"

// Where the lobby upper screen draws the level points bar.
struct LevelPointsBarLayout {
// set, never read
    /* 0 */ s32 mUnused00;
    /* 4 */ struct Vec2 mTilePosition;
};

extern const struct LevelPointsBarLayout gLevelPointsBarLayout;

class CFieldUpperMap;
s32 NopFieldUpperMapUpdate(void);
void NopFieldUpperMap(CFieldUpperMap *map);

struct ObjFiles;

class CFieldUpperPokemon : public CUpperScreenBase {
public:
    CFieldUpperPokemon();
    virtual ~CFieldUpperPokemon();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();

    /* 08 */ PokemonDetail mPokemonDetail;
    /* 40 */ MenuManager mMenuManager;
};
// CFieldUpperTarget::mLoadStep
#define TARGET_SCREEN_LOAD_START 0
#define TARGET_SCREEN_LOAD_MENU 1
#define TARGET_SCREEN_LOAD_OBJECTS 2
#define TARGET_SCREEN_LOAD_DONE 3

class CFieldUpperTarget : public CUpperScreenBase {
public:
    CFieldUpperTarget();
    virtual ~CFieldUpperTarget();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void SetMatchMarkerVisible(s32 index, BOOL isVisible);
    void SetPartyMemberMatched(s32 index, BOOL isMatched);
    void SetPartyButtonVisible(s32 index, BOOL isVisible);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ s32 mLoadStep;
    /* 2394 */ ObjFiles *mIconFiles[16];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ s32 mPartyCount;
    /* 23dc */ s32 mPartyPokemonIds[7];
    /* 23f8 */ s32 mPartyIconNumbers[7];
    /* 2414 */ s32 mPartyFieldMoveKinds[7];
    /* 2430 */ s32 mPartyFieldMoveLevels[7];
    /* 244c */ BOOL mHasMarker[7];
    /* 2468 */ s32 mTargetParamIndex;
    /* 246c */ s32 mTargetIconNumber;
    /* 2470 */ s32 mTargetNameNumber;
    /* 2474 */ s32 mTargetFieldMoveKind;
    /* 2478 */ s32 mTargetFieldMoveLevel;
    /* 247c */ s32 mTargetPokemonCount;
};
