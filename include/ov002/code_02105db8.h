#pragma once

#include "upper_screen_base.h"
#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02013b3c.h"

struct ObjFiles;
struct ObjFiles;
class CFieldUpper;

class CUpperScreenBaseReload : public CUpperScreenBase {
public:
    CUpperScreenBaseReload() {
        mUnk_04 = 1;
    }
    virtual ~CUpperScreenBaseReload() {}
};

struct UnkStruct_02106cc4B {
    /* 00 */ struct BgFiles mUnk_00[2];
    /* b0 */ struct CG2DCell mUnk_b0[7];
};

class CFieldUpperNormal : public CUpperScreenBaseReload {
public:
    CFieldUpperNormal();
    void SetMapPosition(s32 a1, s32 a2, s32 a3);
    void LoadIconFiles();
    void SetupPartyRow(s32 a1, s32 a2, s32 a3);
    void QueueScreenCopies();
    void QueueAreaScreenCopy(s32 a1);
    void UpdateQuestMarkers();
    virtual ~CFieldUpperNormal();
    virtual void OnLoaded();
    virtual void InitDisplay();
    virtual void InitScreen();
    virtual s32 LoadScreen();
    virtual void ReleaseScreen();
    virtual s32 UpdateScreen();
    virtual void DrawScreen();
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();
    virtual void func_v11();
    virtual void StartReload();
    virtual s32 TryFinishScreenLoad();
    virtual void InitSubScreen();
    virtual void SetupWindows();
    virtual void PlacePlayerIcon();
    virtual void ScrollMap(s32 a1, s32 a2);
    virtual void LoadMapScreenFile(s32 a1);
    virtual s32 TryLocateMapScreen();
    BOOL TryFinishIconLoads();
    void LoadPartyIconFiles();
    void ShowAreaNamesAndMarker();
    void PlaceAreaMarker();
    s32 GetMapScale();
    void SetPlayerIconVisible(s32 b);

    /* 0008 */ MenuManager mMenuManager;
    /* 2390 */ struct BgFiles mUnk_2390;
    /* 23e8 */ class CFieldUpperMap *mMap;
    /* 23ec */ s32 mMapX;
    /* 23f0 */ s32 mMapY;
    /* 23f4 */ s32 mLoadStep;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ class CMenu *mMenu;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ BOOL mFollowsPlayer;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ struct UnkStruct_02106cc4B mUnk_2410;
    /* 2878 */ struct ObjFiles *mPlayerIconFiles;
    /* 287c */ void *mPartyIconFiles[7];
    /* 2898 */ void *mFieldMoveIconFiles[7];
};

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
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();
    void func_ov002_0210aa74(s32 a1, s32 a2, u16 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8);
    void func_ov002_0210a808();
    s32 func_ov002_0210aa40(struct MultiPartnerParam *a1, s32 a2);

    /* 0008 */ MenuManager mUnk_08;
    /* 2390 */ struct ScreenCopy mUnk_2390;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ struct ObjFiles *mUnk_23a8;
    /* 23ac */ struct ObjFiles *mUnk_23ac;
    /* 23b0 */ struct ObjFiles *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

class CFieldUpperNormal;

extern struct Vec2 gPlayerIconPosition;

class CFieldUpperNormal;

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
    virtual void func_v9();
    virtual void UpdateBeforeVBlank();

    /* 0008 */ MenuManager mUnk_08;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};
