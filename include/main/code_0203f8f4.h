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
    virtual BOOL LoadData(u8 *a1);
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
    virtual BOOL LoadData(u8 *a1);
    virtual void Release();
    BOOL ComputeTilePosition(struct Vec2 *a1, struct PointS16 *a2);
    s32 GetTileIndex(struct PointS16 *a1);
    s32 GetTile(s32 a1);
    s32 GetTileIndexAtPosition(struct Vec2 *a1);
    BOOL IsSquareBlocked(Vec2 a1, s32 a2, s32 a3);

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
    virtual BOOL LoadData(u8 *a1);
};

class CMapPlacementDataLayerEnemy : public CMapPlacementDataLayerActor {
public:
    virtual s32 GetLayerKind();
    virtual BOOL LoadData(u8 *a1);
};

class CMapPlacementDataLayerRunawayPoint : public CMapPlacementDataLayerObject {
public:
    CMapPlacementDataLayerRunawayPoint();
    void ClearSpotsByIndex(s32 a1);
    virtual s32 GetLayerKind();
    virtual ~CMapPlacementDataLayerRunawayPoint();
    virtual BOOL LoadData(u8 *a1);
    s32 FindEntryIndex(s32 a1);
    s32 AllocSpot(s32 a1);
    void ClearSpots(s32 a1);
    void FreeSpot(s32 a1, s32 a2);
    void FreeSpotByIndex(s32 a1, s32 a2);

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
