#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_020422a4.h"

class CActorDataManage;
class MenuManager;
struct Unk01ff8050B;
struct CommuAreaObjectEntry;
class CommuMessageBar;
class CCommuDataManager;
class CCommuFieldUpperNormal;
class CCommuFieldUpperMap;

// first value of a CommuAreaLayout exit when it is not the destination area
#define COMMU_EXIT_NONE -1
#define COMMU_EXIT_START -2
#define COMMU_EXIT_GOAL -3
#define COMMU_EXIT_LOCKED -4
// CommuMapMarker.mKind of an object mark drawn without asking the actor state
#define COMMU_MARKER_ALWAYS_SHOWN 0x1000
// The four found icons of the multiplayer field and capture screens.
class CCommuIcon {
public:
    CCommuIcon();
    ~CCommuIcon();
    virtual void Update(s32 a1);
    void Init(class CActorDataManage *a);
    void SetPosition(s32 a, s32 b);
    void UpdateActorPositions();
    void RestoreShownIcons();
    void CreateActors();

    /* 04 */ CActorDataManage *mActorDataManage;
    /* 08 */ class CActor *mActors[4];
    /* 18 */ BOOL mIsShown[4];
    /* 28 */ s32 mX;
    /* 2c */ s32 mY;
};

struct CommuAreaObjectEntry {
    /* 0 */ u16 mPickChance;
    /* 2 */ u16 mSortKeyRange;
    /* 4 */ u16 mWeights[3];
    /* a */ s16 mPokemonIds[1];
};

// Upper screen of the multiplayer field and capture screens.
class CCommuFieldUpper {
public:
    CCommuFieldUpper();
    virtual ~CCommuFieldUpper();
    virtual void Init();
    virtual s32 Load();
    virtual void Release();
    virtual s32 Update();
    virtual void Draw();
    virtual void func_v7();
    virtual void UpdateAfterVBlank();
    void ScrollMapTo(s32 a1, s32 a2);
    void ReloadMapScreen();
    void ClearMarkers();
    struct CommuMapMarker *GetExitMarker(s32 a1);
    void SetExitMarkerCount(s32 a1);
    struct CommuMapMarker *GetObjectMarker(s32 a1);
    void SetObjectMarkerCount(s32 a1);
    void SetupWindows();

    /* 4 */ class CCommuFieldUpperNormal *mNormalScreen;
    /* 8 */ BOOL mIsLoaded;
};

struct CommuMapMarker {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
    /* 4 */ s16 mKind;
};

class CCommuFieldUpperNormal {
public:
    CCommuFieldUpperNormal();
    s32 UpdatePlayers();
    void SetupPlayerSlot(s32 a1, s32 a2);
    void UpdatePlayerSlots();
    void UpdateExitMarkers(CCommuDataManager *a1);
    void UpdateLinkLevelIcon();
    BOOL TryFinishIconLoads();
    void SetSlotIcons(s32 a1, s32 a2);
    void LoadTargetPokemonIcon();
    BOOL TryShowTargetIcon();
    void LoadPlayerIcons(s32 a1);
    void SetMapPosition(s32 a1, s32 a2, s32 a3);
    void AssignSlotAids();
    void ShowPlayerLevel(s32 a1, s32 a2, s32 a3);
    void PlacePlayerValueMarks(s32 a1, s32 a2);
    void UpdateObjectMarkers(CCommuDataManager *a1);
    void UpdateSharedCaptureMarks(CCommuDataManager *a1);
    virtual void UpdatePlayerSlot(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5);
    virtual void InitDisplay();
    virtual ~CCommuFieldUpperNormal();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateAfterVBlank();
    virtual void SetupWindows();
    virtual void ScrollMap(s32 a1, s32 a2);
    virtual void LoadMapScreenFile(s32 a1);
    void ChangePlayerSlot(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void LoadMapScreen(s32 a1);
    s32 GetMapScale();
    void ClearMarkers();
    s32 GetSlotAid(s32 a1);
    void UpdateGauge(s32 a1, s32 a2, s32 a3);
    void UpdateStateIcon(s32 a1, s32 a2, s32 a3);
    void UpdatePlayerMapIcon(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, void *a9);

    /* 004 */ CCommuDataManager *mCommuDataManager;
    /* 008 */ class CMenuButton *mLinkLevelButton;
    /* 00c */ class CMenuButton *mStateButtons[4];
    /* 01c */ class CMenuButton *mGaugeButtons[4];
    /* 02c */ class CMenuButton *mGaugeEndButtons[4];
    /* 03c */ class CMenuButton *mMapButtons[13];
    /* 070 */ struct CommuMapMarker mExitMarkers[9];
    /* 0a6 */ struct CommuMapMarker mObjectMarkers[8];
    /* 0d6 */ u8 pad_d6[0x2];
    /* 0d8 */ s32 mExitMarkerCount;
    /* 0dc */ s32 mObjectMarkerCount;
    /* 0e0 */ struct ObjFiles *mPokemonIconFiles[4];
    /* 0f0 */ struct ObjFiles *mIconFiles[10];
    /* 118 */ s32 mPokemonIconNumbers[4];
    /* 128 */ s32 mKindIconNumbers[7];
    /* 144 */ s32 mLoadedConnectedMask;
    /* 148 */ u8 mPendingIconMask;
    /* 149 */ u8 mLoadedIconMask;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ s32 mSlotAids[4];
    /* 15c */ s32 mShownSlotAids[4];
    /* 16c */ class CommuMessageBar *mMessageBar;
    /* 170 */ s32 mShownPlayerSexes[4];
    /* 180 */ struct ObjFiles *mPaletteFiles;
    /* 184 */ u8 mStateIconPalettes[0x100];
    /* 284 */ u8 mUnk_284[4][6];
    /* 29c */ class MenuManager *mMenuManager;
    /* 2a0 */ struct BgFiles mUnk_2a0;
    /* 2f8 */ CCommuFieldUpperMap *mMap;
    /* 2fc */ s32 mMapX;
    /* 300 */ s32 mMapY;
    /* 304 */ s32 mLoadStep;
    /* 308 */ u8 pad_308[0x4];
    /* 30c */ s32 mUnk_30c;
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x8];
};

void DrawCommuIcons(CCommuIcon *icon);
