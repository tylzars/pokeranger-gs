#pragma once

#include "Script/script_player.h"
#include "Script/TutorialSyscalls.h"
#include "Scene/Scene.h"
#include "Demo/State/DemoState.h"
#include "Demo/DemoLargeBmpMapLayers.h"
#include "Commu/Capture/CommuCapture.h"
#include "Demo/DemoColorFilter.h"
#include "Demo/DemoTextureDataManage.h"
#include "Demo/DemoScenery.h"
#include "Scene/scene_ids.h"
#include "System/unk_plain_types.h"
#include "System/geometry.h"
#include "System/types.h"
#include "Script/script_args.h"

class IDrawableListener;
class CDemoScene;
class CDemoColorFilter;
struct DemoLargeBmpMapHeader;
struct DemoLargeBmpMapBuffer;

struct DemoScriptPlayer : public TScriptPlayerData<0x100> {
    DemoScriptPlayer();
    ~DemoScriptPlayer();
    void Load(s32 fileId);
    void Unload();
    void Init();
    void StartFunction(s8 *name);
    void RunFunction(s8 *name);
    void StartFunctionNoReset(s8 *name);
    s32 Update();
};
#define DEMO_CAMERA_ON 1

struct DemoCamera {
    DemoCamera() : mFlags(0), mUnused18(0) {}
    void UpdateMatrices();
    void Init(s32 pitch, struct Vec3 *target);
    void Update(s32 frames);

    /* 000 */ s32 mFlags;
    /* 004 */ struct Camera mView;
    /* 018 */ s32 mUnused18;
    /* 01c */ s32 mPitchFrames;
    /* 020 */ s32 mPitchFrameCount;
    /* 024 */ struct Vec3 mPosition;
    /* 030 */ struct Vec3 mDefaultTarget;
    /* 03c */ struct Vec3 mUp;
    /* 048 */ struct Vec3 mToTarget;
    /* 054 */ s32 mDistance;
    /* 058 */ s32 mPitch;
    /* 05c */ s32 mYaw;
    /* 060 */ s32 mRoll;
    /* 064 */ MtxFx44 mProjectionMtx;
    /* 0a4 */ MtxFx43 mViewMtx;
    /* 0d4 */ MtxFx43 mInverseViewMtx;
    /* 104 */ struct Vec3 *mTarget;
    /* 108 */ Vec3 mViewDirection;
    /* 114 */ s32 mStartPitch;
    /* 118 */ s32 mGoalPitch;
};
#define DEMO_STATE_NONE 0
#define DEMO_STATE_LOGO 1
#define DEMO_STATE_SIGN 2
#define DEMO_STATE_WATER 3
#define DEMO_STATE_SKY 4
#define DEMO_STATE_TITLE 5
#define DEMO_STATE_MENU 6
#define DEMO_STATE_GAME_TITLE 7
#define DEMO_STATE_CONTINUE 8
#define DEMO_STATE_ERROR 9
#define DEMO_ENABLE_OBJECT_UPDATE 1
#define DEMO_ENABLE_OBJECT_DRAW 2
#define DEMO_ENABLE_SCENERY_UPDATE 4
#define DEMO_ENABLE_SCENERY_DRAW 8
#define DEMO_ENABLE_BG_UPDATE 0x10
#define DEMO_ENABLE_BG_VBLANK 0x20
#define DEMO_ENABLE_OBJECTS 3
#define DEMO_ENABLE_ALL 0x3f
#define DEMO_FLAG_DUAL_CAPTURE 4
#define DEMO_FLAG_BACKUP_PENDING 8
#define DEMO_FLAG_STREAM 0x10
#define DEMO_FLAG_LOOP_SOUND 0x20
#define DEMO_FLAG_KEEP_STREAM 0x40
#define DEMO_SAVE_EMPTY 0
#define DEMO_SAVE_SECOND_EMPTY 1
#define DEMO_SAVE_SECOND_LOADED 2
#define DEMO_SAVE_LOADED 4
#define DEMO_SAVE_SECOND_ERROR 5
#define DEMO_SAVE_ERROR 6

class CDemoContext {
public:
    CDemoContext()
        : mState(DEMO_STATE_NONE), mNextState(DEMO_STATE_NONE), mFlags(3), mUnusedFlags(0),
          mNextSceneId(SCENE_ID_UNSET), mExitSceneId(SCENE_ID_UNSET), mObjectManage(NULL), mMessageFileCount(0),
          mShowsLowerHalf(FALSE) {}
    virtual CDemoState *GetState(s32 stateId);
    void Init();
    void LoadResources();
    void Term();
    void Update(s32 frames, s32 unused);
    void Draw();
    CDemoContext *UpdateAfterDraw();
    void UpdateAfterVBlank();
    BOOL LoadMessageFile(s32 fileId);
    void StartBackup(s32 tableIndex, BOOL isErase, BOOL isAsync);
    void UpdateBackup();
    void UpdateLoopSounds();
    BOOL UpdateNoInputFrames();
    void SetUnusedString(void *string);
    void ClearUnusedString();

    /* 004 */ struct DemoCamera mCamera;
    /* 120 */ class CDemoColorFilter mColorFilter;
    /* 168 */ struct DemoBackground mBackground;
    /* 16c */ struct DemoBlinkingMessage mBlinkingMessage;
    /* 178 */ class DemoScenery *mScenery;
    /* 17c */ CActorDataManage mActorDataManage;
    /* 1b4 */ CDemoTextureDataManage mTextureDataManage;
    /* 1c0 */ s32 mState;
    /* 1c4 */ s32 mNextState;
    /* 1c8 */ s32 mFlags;
    /* 1cc */ s32 mUnusedFlags;
    /* 1d0 */ s32 mNextSceneId;
    /* 1d4 */ s32 mExitSceneId;
    /* 1d8 */ class CDemoObjectManage *mObjectManage;
    /* 1dc */ s32 mEnableFlags;
    /* 1e0 */ struct DemoScriptPlayer mScriptPlayer;
    /* 638 */ s32 mMessageFileIds[8];
    /* 658 */ s32 mMessageFileCount;
    /* 65c */ BOOL mShowsLowerHalf;
    /* 660 */ s32 mSaveState;
    /* 664 */ s32 mBackupError;
    /* 668 */ s32 mNoInputFrames;
    /* 66c */ BOOL mIsErase;
    /* 670 */ BOOL mIsReadError;
    /* 674 */ u8 mUnusedString[0x20];
};

extern CDemoContext gDemoContextObject;

struct DemoLargeBmpMapBlock {
    /* 00 */ u32 mFlags;
    /* 04 */ u8 mTilePlttIndices[0x4];
    /* 08 */ u8 mObjectPlttIndices[0x4];
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u8 mPixels[1];
};

struct DemoLargeBmpMapBuffer {
    /* 0 */ struct DemoLargeBmpMapBlock *mBlock;
};

// The large bitmap map of the water scene, the demo twin of CLargeBmpMapBase
class CDemoLargeBmpMap : public CDrawable {
public:
    CDemoLargeBmpMap();
    void ReleaseData();
    void SetupLayers(s32 polygonId, s32 alpha);
    void LoadBlock(s32 column, s32 row, struct DemoLargeBmpMapBuffer *buffer, BOOL isDirect);
    void SetSortKeys(s32 planeSortKey, s32 sortKey0, s32 sortKey1, s32 sortKey2, s32 sortKey3);
    virtual ~CDemoLargeBmpMap();
    virtual s32 SetupDraw(s32 depth, struct Vec2 *view);
    virtual void SubmitDraw(IDrawableListener *listener);
    void LoadBlockRow(s32 column, s32 row, BOOL isDirect);
    void AddDrawablesAt(struct Vec2 *center);
    void LoadFile(void *name);
    void LoadMapData(void *archive);
    void InitMap(void *header);
    void LoadMap(s32 letterIndex, s32 mapNumber, s32 subNumber, s32 x, s32 y);
    void ReleaseDataWrapper();
    void LoadView(s32 x, s32 y);
    void ScrollTo(s32 x, s32 y);
    void ScrollToCenter(s32 frames, s32 x, s32 y);
    void AddDrawables(s32 x, s32 y, s32 unused);
    BOOL ReadEntry(s32 index, void *dest);
    s32 GetEntrySize(s32 index);
    void NopDemoLargeBmpMap();

    /* 000c */ CBinaryFile mPaletteFile;
    /* 0024 */ CBinaryFile mUnusedFile;
    /* 003c */ struct DemoLargeBmpMapHeader *mHeader;
    /* 0040 */ struct DemoLargeBmpMapBuffer mRowColumnBuffers[26];
    /* 00a8 */ CDemoLargeBmpMapLayerPlane mPlane;
    /* d208 */ CDemoLargeBmpMapLayerObjects mObjectLayers[4];
    /* d298 */ struct DemoLargeBmpMapObject mObjects[160];
    /* e198 */ void *mBlockBuffer;
    /* e19c */ u32 mObjectUsedBits[5];
    /* e1b0 */ s32 mWidthInTiles;
    /* e1b4 */ s32 mHeightInTiles;
    /* e1b8 */ s32 mWidthInBlocks;
    /* e1bc */ s32 mHeightInBlocks;
    /* e1c0 */ s32 mScrollX;
    /* e1c4 */ s32 mScrollY;
    /* e1c8 */ s32 mLoadedX;
    /* e1cc */ s32 mLoadedY;
    /* e1d0 */ s32 mScrollFrames;
    /* e1d4 */ s32 mTileRowSize;
    /* e1d8 */ s32 mMapRowSize;
    /* e1dc */ s32 mViewRowSize;
    /* e1e0 */ s32 mTexAddress;
    /* e1e4 */ s32 mPlttAddress;
    /* e1e8 */ s32 mTexSize;
    /* e1ec */ s32 mPlttSize;
    /* e1f0 */ s32 mDepthCount;
    /* e1f4 */ s32 mEndDepth;
    /* e1f8 */ s32 mTexVramKey;
    /* e1fc */ s32 mPlttVramKey;
    /* e200 */ s32 mMapLetterIndex;
    /* e204 */ s32 mMapNumber;
    /* e208 */ s32 mMapSubNumber;
    /* e20c */ void *mArchive;
    /* e210 */ void *mHeaderBuffer;
    /* e214 */ BOOL mHasLoaded;
};
#define DEMO_WATER_STATE_SCRIPT 0
#define DEMO_WATER_STATE_FADE_OUT 2

class CDemoWaterState : public CDemoState {
public:
    CDemoWaterState();
    ~CDemoWaterState() {}
    virtual void Enter(CDemoContext *context);
    virtual void Proc(CDemoContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(CDemoContext *context);

    /* 0004 */ s32 mState;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ CDemoLargeBmpMap mMap;
};

extern s32 (**gSceneHeapCallbackPtr)(s32, void **, void **);
extern CDemoContext *gCurrentDemoContext;
extern class CDemoObjectManage gDemoObjectManage;
extern class CDemoLogoState gDemoLogoState;
extern class CDemoSignState gDemoSignState;
extern CDemoWaterState gDemoWaterState;
extern class CDemoSkyState gDemoSkyState;
extern class CDemoTitleState gDemoTitleState;
extern class CDemoMenuState gDemoMenuState;
extern class CDemoGameTitleState gDemoGameTitleState;
extern class CDemoContinueState gDemoContinueState;
extern class CDemoErrorState gDemoErrorState;
extern class DemoScenery gDemoScenery;

s32 RunAndInvertTwin(s32 (*func)());
void ClearSceneHeapCallback(void);
void RestoreSceneHeapCallback(s32 unused, s32 (*callback)(s32, void **, void **));
void SetupCaptureOams(void);

struct DemoBlinkingMessage;
struct DemoMenuSprite;
struct DemoMenu;
struct DemoMenuItem;

struct DemoMenuItem {
    /* 0 */ BOOL mIsShown;
    /* 4 */ const struct RectS16 *mRect;
};

extern const struct RectS16 gDemoMenuRects[];
extern const struct RectS16 gDemoSaveMenuRects[];

struct CBGText;

// One line of the menu text: x (0 centers it), y, message id (-1 is the player name, or Prologue in some languages in
// chapter 2), color
struct DemoMenuLine {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ s16 mMessageId;
    /* 06 */ s16 mColor;
};

extern ScriptSyscallFunc gDemoSyscalls[66];

s32 PrintDemoMenuLines(DemoMenu *menu, CBGText *text, const DemoMenuLine *lines, s32 lineCount, s32 charOffset);
