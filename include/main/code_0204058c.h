#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_02009e6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"

class CMapPlacementDataLayerWallAttribute;
class CMapPlacementDataLayerFloorAttribute;
struct Vec2;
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
    virtual BOOL LoadData(u8 *data);
    virtual void Release();

    /* 8 */ struct MapEventRectPlacement *mEntries;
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
    virtual BOOL LoadData(u8 *data);
    virtual void Release();
    BOOL ComputeTilePosition(struct Vec2 *position, struct PointS16 *tile);
    s32 GetTileIndex(struct PointS16 *tile);
    s32 GetTile(s32 index);
    s32 GetTileIndexAtPosition(struct Vec2 *position);

    /* 08 */ s32 mWidth;
    /* 0c */ s32 mHeight;
    /* 10 */ s32 mTileSize;
    /* 14 */ u16 *mTiles;
    /* 18 */ s32 mUnk_18;
};
// CFieldUpperMap.mLoadStep
#define FIELD_UPPER_MAP_STEP_START 0
#define FIELD_UPPER_MAP_STEP_WAIT_CHARS 1
#define FIELD_UPPER_MAP_STEP_WAIT_PALETTE 2
#define FIELD_UPPER_MAP_STEP_DONE 3

class CFieldUpperMap {
public:
    void CopyTileRect(s32 tileX, s32 tileY, s32 columns, s32 rows);
    void GetTileRect(s32 *x, s32 *y, s32 *columns, s32 *rows);
    void SetScroll(s32 x, s32 y);
    void SetupView(s32 viewWidth, s32 viewHeight);
    void *GetVramScreenMap();
    CFieldUpperMap();
    virtual ~CFieldUpperMap();
    virtual void Reset();
    virtual BOOL Load(s32 screen, s32 bgNo, s32 paletteNo);
    virtual void Release();
    virtual void InitShownArea(s32 screenX, s32 screenY, s32 width, s32 height);
    virtual void ScrollAndCopyView(s32 centerX, s32 centerY);
    virtual void ScrollAndCopyNewTiles(s32 centerX, s32 centerY);
    virtual void LoadScreenFile(s32 fileId);
    virtual BOOL TryLocateScreen();
    u16 *GetBufferEntryPtr(u16 *buffer, s32 column, s32 row, s32 columns, s32 rows);
    u16 *GetScreenEntryPtr(u16 *entries, s32 column, s32 row, s32 columns, s32 rows);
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
