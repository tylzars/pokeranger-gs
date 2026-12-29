#pragma once

#include "Graphics/upper_screen_base.h"
#include "Graphics/ObjFiles.h"
#include "Menu/ScreenCopy.h"
#include "Graphics/LargeBmpMap.h"
#include "Field/FieldGlobals.h"
#include "System/types.h"
#include "Field/FieldContext.h"

struct ObjFiles;
class CUpperScreenBaseReload : public CUpperScreenBase {
public:
    CUpperScreenBaseReload() {
        mCanReload = TRUE;
    }
    virtual ~CUpperScreenBaseReload() {}
};

struct FieldUpperUnusedGraphics {
    /* 00 */ struct BgFiles mUnusedBgFiles[2];
    /* b0 */ struct CG2DCell mUnusedCells[7];
};
// CFieldUpperNormal::mLoadStep
#define NORMAL_SCREEN_LOAD_START 0
#define NORMAL_SCREEN_LOAD_MENU 1
#define NORMAL_SCREEN_LOAD_ICONS 0x65
#define NORMAL_SCREEN_LOAD_AREA_NAMES 0x66
#define NORMAL_SCREEN_LOAD_MAP 2
#define NORMAL_SCREEN_LOAD_MAP_SCREEN 3
#define NORMAL_SCREEN_LOAD_DONE 4

class CFieldUpperNormal : public CUpperScreenBaseReload {
public:
    CFieldUpperNormal();
    void SetMapPosition(s32 x, s32 y, s32 scale);
    void LoadIconFiles();
    void SetupPartyRow(s32 row, s32 moveLevel, BOOL hasMarker);
    void QueueScreenCopies();
    void QueueAreaScreenCopy(s32 nameIndex);
    void UpdateQuestMarkers();
    virtual ~CFieldUpperNormal();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    virtual void NopScreenTwin();
    virtual void StartReload();
    virtual s32 TryFinishScreenLoad();
    virtual void InitSubScreen();
    virtual void SetupWindows();
    virtual void PlacePlayerIcon();
    virtual void ScrollMap(s32 x, s32 y);
    virtual void LoadMapScreenFile(s32 fileId);
    virtual s32 TryLocateMapScreen();
    BOOL TryFinishIconLoads();
    void LoadPartyIconFiles();
    void ShowAreaNamesAndMarker();
    void PlaceAreaMarker();
    s32 GetMapScale();
    void SetPlayerIconVisible(BOOL isVisible);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ struct BgFiles mUnusedBgFiles;
    /* 23e8 */ class CFieldUpperMap *mMap;
    /* 23ec */ s32 mMapX;
    /* 23f0 */ s32 mMapY;
    /* 23f4 */ s32 mLoadStep;
    /* 23f8 */ s32 mUnused23F8;
    /* 23fc */ class CMenu *mMenu;
    /* 2400 */ s32 mUnused2400;
    /* 2404 */ BOOL mFollowsPlayer;
    /* 2408 */ s32 mUnused2408;
    /* 240c */ s32 mUnused240C;
    /* 2410 */ struct FieldUpperUnusedGraphics mUnusedGraphics;
    /* 2878 */ struct ObjFiles *mPlayerIconFiles;
    /* 287c */ void *mPartyIconFiles[7];
    /* 2898 */ void *mFieldMoveIconFiles[7];
};

// CFieldUpperLobby::mLoadStep
#define LOBBY_SCREEN_LOAD_START 0
#define LOBBY_SCREEN_LOAD_MENU 1
#define LOBBY_SCREEN_LOAD_OBJECTS 2
#define LOBBY_SCREEN_LOAD_DONE 3
struct MultiPartnerParam;
class CFieldUpperLobby : public CUpperScreenBase {
public:
    CFieldUpperLobby();
    virtual ~CFieldUpperLobby();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();
    void QueueScreenCopy(s32 screen, s32 bgNumber, u16 srcX, u16 srcY, u16 width, u16 height, u16 destX, u16 destY);
    void ReadMultiPlayData();
    s32 GetSecondFramesTwin(struct MultiPartnerParam *partnerParam, s32 level);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ struct ScreenCopy mScreenCopy;
    /* 23a4 */ s32 mLoadStep;
    /* 23a8 */ struct ObjFiles *mPartnerImageFiles;
    /* 23ac */ struct ObjFiles *mAssistIconFiles;
    /* 23b0 */ struct ObjFiles *mFieldMoveIconFiles;
    /* 23b4 */ s32 mImageIndex;
    /* 23b8 */ s32 mAssistKind;
    /* 23bc */ s32 mFieldMoveKind;
    /* 23c0 */ s32 mBrowserNumber;
    /* 23c4 */ s32 mFirstLevel;
    /* 23c8 */ s32 mSecondLevel;
    /* 23cc */ s32 mThirdLevel;
    /* 23d0 */ s32 mThirdValue;
// The frames of the second upgrade as seconds times 100.
    /* 23d4 */ s32 mSecondValue;
    /* 23d8 */ s32 mMultiPlayLevel;
    /* 23dc */ s32 mGaugeMax;
    /* 23e0 */ s32 mPower;
    /* 23e4 */ s32 mLevelPointsNeeded;
    /* 23e8 */ s32 mLevelPoints;
    /* 23ec */ s32 mLevelPointsRemaining;
    /* 23f0 */ s32 mMultiPlayPoints;
};

extern struct Vec2 gPlayerIconPosition;

// CFieldUpperSingle::mLoadStep
#define SINGLE_SCREEN_LOAD_START 0
#define SINGLE_SCREEN_LOAD_MENU 1
#define SINGLE_SCREEN_LOAD_DONE 2

// CFieldUpperSingle.mMenuNumber: the menu that shows the chapter marks
#define FIELD_UPPER_SINGLE_MENU_CHAPTER 6
class CFieldUpperSingle : public CUpperScreenBase {
public:
    CFieldUpperSingle();
    virtual ~CFieldUpperSingle();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void NopScreen();
    virtual void UpdateAfterVBlank();

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ s32 mLoadStep;
    /* 2394 */ s32 mMenuNumber;
    /* 2398 */ s32 mNewButtonIndex;
// Stays 0 while the screen fades in; in menu 6 the new button gets animation 2 when it reaches 30.
    /* 239c */ s32 mNewButtonFrames;
    /* 23a0 */ s32 mMarkedButtonMask;
};

struct ActorDataAsyncLoad;
class CFieldActor;

void ResetActorDataLoader(struct ActorDataAsyncLoad *loader);

struct FieldMapScript;
struct CFieldActorManage;

extern u8 gProcFunctionName[];
