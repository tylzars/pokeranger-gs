#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02013730.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"

class CMapPlacementDataLayerActor;
struct SpotOffset;
struct RunawaySpots;
class CMapPlacementDataLayerRunawayPoint;

struct Vec2;
struct RunawaySpots {
    /* 00 */ BOOL mIsTaken[9];
};

struct SpotOffset {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
    /* 8 */ s32 pad_08[2];
};

class CMapPlacementDataLayerObject : public CMapPlacementDataLayerActor {
public:
    virtual s32 GetLayerKind();
    virtual BOOL LoadData(u8 *data);
};

class CMapPlacementDataLayerStartPoint : public CMapPlacementDataLayerObject {
public:
    virtual s32 GetLayerKind();
};

class CMapPlacementDataLayerWallAttribute : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerWallAttribute() {
        mEntryCount = 0;
        mWidth = 0;
        mHeight = 0;
        mTileSize = 0;
    }
    virtual s32 GetLayerKind() {
        return MAP_LAYER_WALL_ATTRIBUTE;
    }

    virtual ~CMapPlacementDataLayerWallAttribute() {
        Release();
    }
    virtual BOOL LoadData(u8 *data);
    virtual void Release();
    BOOL ComputeTilePosition(struct Vec2 *position, struct PointS16 *tile);
    s32 GetTileIndex(struct PointS16 *tile);
    s32 GetTile(s32 index);
    s32 GetTileIndexAtPosition(struct Vec2 *position);
    BOOL IsSquareBlocked(Vec2 position, s32 halfSize, s32 mask);

    /* 08 */ s32 mWidth;
    /* 0c */ s32 mHeight;
    /* 10 */ s32 mTileSize;
    /* 14 */ u16 *mTiles;
};

class CMapPlacementDataLayerShadow : public CMapPlacementDataLayerWallAttribute {
public:
    virtual s32 GetLayerKind();
};

class CMapPlacementDataLayerNpc : public CMapPlacementDataLayerActor {
public:
    virtual s32 GetLayerKind();
    virtual BOOL LoadData(u8 *data);
};

class CMapPlacementDataLayerEnemy : public CMapPlacementDataLayerActor {
public:
    virtual s32 GetLayerKind();
    virtual BOOL LoadData(u8 *data);
};

class CMapPlacementDataLayerRunawayPoint : public CMapPlacementDataLayerObject {
public:
    CMapPlacementDataLayerRunawayPoint();
    void ClearSpotsByIndex(s32 index);
    virtual s32 GetLayerKind();
    virtual ~CMapPlacementDataLayerRunawayPoint();
    virtual BOOL LoadData(u8 *data);
    s32 FindEntryIndex(s32 pointId);
    s32 AllocSpot(s32 pointId);
    void ClearSpots(s32 pointId);
    void FreeSpot(s32 pointId, s32 spot);
    void FreeSpotByIndex(s32 index, s32 spot);

    /* 0c */ struct RunawaySpots *mSpots;
};

extern const struct PlacementColumn gNpcEntryColumns[12];
extern const struct PlacementColumn gEnemyEntryColumns[14];
extern const struct PlacementColumn gObjectEntryColumns[11];
extern u8 data_020a4954[];
extern u8 data_020a4958[];
extern u8 data_020a495c[];

struct MapActorPlacement *FindPlacementEntry(class CMapPlacementDataLayerActor *layer, s32 pointId);
struct MapActorPlacement *FindPlacementEntryTwin(class CMapPlacementDataLayerActor *layer, s32 pointId);
void GetRunawaySpotPosition(CMapPlacementDataLayerActor *layer, s32 pointId, s32 spot, s16 *outX, s16 *outY);
