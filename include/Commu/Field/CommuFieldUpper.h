#pragma once

#include "System/unk_plain_types.h"
#include "Graphics/BgFiles.h"
#include "Commu/CommuDataManager.h"

class CActorDataManage;
class MenuManager;
struct CommuAreaObjectEntry;
class CommuMessageBar;
class CCommuDataManager;
class CCommuFieldUpperNormal;
class CCommuFieldUpperMap;

// CCommuFieldUpperNormal.mLoadStep
#define COMMU_UPPER_STEP_START 0
#define COMMU_UPPER_STEP_LOAD_MESSAGES 1
#define COMMU_UPPER_STEP_WAIT_MESSAGES 2
#define COMMU_UPPER_STEP_WAIT_MENU 3
#define COMMU_UPPER_STEP_WAIT_MAP 4
#define COMMU_UPPER_STEP_WAIT_MAP_SCREEN 5
#define COMMU_UPPER_STEP_DONE 6
#define COMMU_UPPER_STEP_WAIT_TARGET_ICON 501
#define COMMU_UPPER_STEP_WAIT_PLAYER_ICONS 511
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
    virtual void Update(s32 elapsedFrames);
    void Init(class CActorDataManage *manager);
    void SetPosition(s32 x, s32 y);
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
    virtual void OnDrawFinished();
    virtual void UpdateAfterVBlank();
    void ScrollMapTo(s32 x, s32 y);
    void ReloadMapScreen();
    void ClearMarkers();
    struct CommuMapMarker *GetExitMarker(s32 index);
    void SetExitMarkerCount(s32 count);
    struct CommuMapMarker *GetObjectMarker(s32 index);
    void SetObjectMarkerCount(s32 count);
    void SetupWindows();

    /* 4 */ class CCommuFieldUpperNormal *mNormalScreen;
    /* 8 */ BOOL mIsLoaded;
};
// CommuMapMarker.mKind of an exit marker, also CCommuWarpPoint.mKind; -1 also marks an unused object marker
#define COMMU_MARKER_KIND_NONE -1
#define COMMU_MARKER_KIND_EXIT 0
#define COMMU_MARKER_KIND_LOCKED 1
#define COMMU_MARKER_KIND_START 2
#define COMMU_MARKER_KIND_GOAL 3

struct CommuMapMarker {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
    /* 4 */ s16 mKind;
};

// CCommuFieldUpperNormal.mShownSlotAids: no aid is equal to it, so the slot is drawn again
#define SHOWN_SLOT_AID_NOT_SET (-2)
class CCommuFieldUpperNormal {
public:
    CCommuFieldUpperNormal();
    s32 UpdatePlayers();
    void SetupPlayerSlot(s32 slot, s32 aid);
    void UpdatePlayerSlots();
    void UpdateExitMarkers(CCommuDataManager *manager);
    void UpdateLinkLevelIcon();
    BOOL TryFinishIconLoads();
    void SetSlotIcons(s32 slot, s32 aid);
    void LoadTargetPokemonIcon();
    BOOL TryShowTargetIcon();
    void LoadPlayerIcons(s32 aid);
    void SetMapPosition(s32 x, s32 y, s32 scale);
    void AssignSlotAids();
    void ShowPlayerLevel(s32 aid, s32 componentId, s32 animationBase);
    void PlacePlayerValueMarks(s32 aid, s32 componentId);
    void UpdateObjectMarkers(CCommuDataManager *manager);
    void UpdateSharedCaptureMarks(CCommuDataManager *manager);
    virtual void UpdatePlayerSlot(s32 slot, s32 aid, s32 area, s32 originX, s32 originY);
    virtual void InitDisplay();
    virtual ~CCommuFieldUpperNormal();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopCommuFieldUpperNormal();
    virtual void UpdateAfterVBlank();
    virtual void SetupWindows();
    virtual void ScrollMap(s32 x, s32 y);
    virtual void LoadMapScreenFile(s32 fileId);
    void ChangePlayerSlot(s32 slot, s32 aid, s32 area, s32 originX, s32 originY);
    void LoadMapScreen(s32 fileId);
    s32 GetMapScale();
    void ClearMarkers();
    s32 GetSlotAid(s32 slot);
    void UpdateGauge(s32 slot, s32 value, s32 maxValue);
    void UpdateStateIcon(s32 slot, s32 state, s32 sex);
    void UpdatePlayerMapIcon(s32 slot, s32 state, s32 aid, s32 x, s32 y, s32 originX, s32 originY, s32 area,
                             void *manager);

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
    /* 284 */ u8 mUnused284[4][6];
    /* 29c */ class MenuManager *mMenuManager;
    /* 2a0 */ struct BgFiles mUnusedBgFiles;
    /* 2f8 */ CCommuFieldUpperMap *mMap;
    /* 2fc */ s32 mMapX;
    /* 300 */ s32 mMapY;
    /* 304 */ s32 mLoadStep;
    /* 308 */ u8 pad_308[0x4];
    /* 30c */ s32 mUnused30C;
    /* 310 */ s32 mUnused310;
    /* 314 */ u8 pad_314[0x8];
};

void DrawCommuIcons(CCommuIcon *icon);
