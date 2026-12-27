#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02009e6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"

struct Unk01ff8050B;
class CMapPlacementDataLayerWallAttribute;
class CMapPlacementDataLayerFloorAttribute;
struct Unk020031ac;
class CFieldUpperMap;

class CMapPlacementDataLayerEventRect : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerEventRect() {
        mEntryCount = 0;
        mEntries = 0;
    }
    virtual s32 GetLayerKind() {
        return MAP_LAYER_EVENT_RECT;
    }

    virtual ~CMapPlacementDataLayerEventRect() {
        Release();
    }
    virtual BOOL LoadData(u8 *a1);
    virtual void Release();

    /* 8 */ struct Unk020d6408I *mEntries;
};

class CMapPlacementDataLayerFloorAttribute : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerFloorAttribute() {
        mEntryCount = 0;
        mWidth = 0;
        mHeight = 0;
        mTileSize = 0;
    }
    virtual s32 GetLayerKind() {
        return MAP_LAYER_FLOOR_ATTRIBUTE;
    }

    virtual ~CMapPlacementDataLayerFloorAttribute() {
        Release();
    }
    virtual BOOL LoadData(u8 *a1);
    virtual void Release();
    BOOL ComputeTilePosition(struct Unk020031ac *a1, struct UnkS16x2 *a2);
    s32 GetTileIndex(struct UnkS16x2 *a1);
    s32 GetTile(s32 a1);
    s32 GetTileIndexAtPosition(struct Unk020031ac *a1);

    /* 08 */ s32 mWidth;
    /* 0c */ s32 mHeight;
    /* 10 */ s32 mTileSize;
    /* 14 */ u16 *mTiles;
    /* 18 */ s32 mUnk_18;
};

class CFieldUpperMap {
public:
    void CopyTileRect(s32 a1, s32 a2, s32 a3, s32 a4);
    void GetTileRect(s32 *a1, s32 *a2, s32 *a3, s32 *a4);
    void SetScroll(s32 a1, s32 a2);
    void SetupView(s32 a1, s32 a2);
    void *GetVramScreenMap();
    CFieldUpperMap();
    virtual ~CFieldUpperMap();
    virtual void Reset();
    virtual BOOL Load(s32 a1, s32 a2, s32 a3);
    virtual void Release();
    virtual void InitShownArea(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual void ScrollAndCopyView(s32 a1, s32 a2);
    virtual void ScrollAndCopyNewTiles(s32 a1, s32 a2);
    virtual void LoadScreenFile(s32 a1);
    virtual BOOL TryLocateScreen();
    u16 *GetBufferEntryPtr(u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
    u16 *GetScreenEntryPtr(u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void SetViewBgOffsetWrapper();
    void SetViewBgOffset();

    /* 0004 */ struct BgFiles mBgFiles;
    /* 005c */ u16 *mScreenData;
    /* 0060 */ void *mVramScreenMap;
    /* 0064 */ u8 pad_64[0x8];
    /* 006c */ s32 mScreenMapWidth;
    /* 0070 */ s32 mScreenMapHeight;
    /* 0074 */ u8 pad_74[0x8];
    /* 007c */ s32 mVramWidth;
    /* 0080 */ s32 mVramHeight;
    /* 0084 */ s32 mViewWidth;
    /* 0088 */ s32 mViewHeight;
    /* 008c */ s32 mScrollX;
    /* 0090 */ s32 mScrollY;
    /* 0094 */ u16 mPaletteNo;
    /* 0096 */ u8 pad_96[0x2];
    /* 0098 */ BOOL mIsViewCopied;
    /* 009c */ u16 *mBuffer;
    /* 00a0 */ s32 mScreenFileId;
    /* 00a4 */ s32 mLoadStep;
    /* 00a8 */ s32 mShownWidth;
    /* 00ac */ s32 mShownHeight;
    /* 00b0 */ s32 mShownX;
    /* 00b4 */ s32 mShownY;
    /* 00b8 */ s32 mShownHalfWidth;
    /* 00bc */ s32 mShownHalfHeight;
    /* 00c0 */ s32 mBufferColumns;
    /* 00c4 */ s32 mBufferRows;
    /* 00c8 */ s32 mBufferEntryCount;
    /* 00cc */ u8 mScreenFileBuffer[0x4];
    /* 00d0 */ u8 pad_d0[0x27fc];
};
