#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"
#include "Graphics/Drawable.h"
#include "System/types.h"
#include "mounted_archive_unmount.h"

class IDrawableListener;
struct MapPlacementData;
struct FieldMapDataRow;
struct FieldMapParams;
struct MapActorPlacement;
// PlacementColumn.mField: the MapActorPlacement member the column fills
#define PLACEMENT_FIELD_X 0
#define PLACEMENT_FIELD_Y 1
#define PLACEMENT_FIELD_FACING_QUARTER 2
#define PLACEMENT_FIELD_SCRIPT_INDEX 3
#define PLACEMENT_FIELD_PARAM_INDEX 4
#define PLACEMENT_FIELD_SCRIPT_NUMBER 5
#define PLACEMENT_FIELD_TOUCH_SCRIPT_NUMBER 6
#define PLACEMENT_FIELD_IS_POKEMON 7
#define PLACEMENT_FIELD_ID 8
#define PLACEMENT_FIELD_FIRST_LINK_ID 9
#define PLACEMENT_FIELD_SECOND_LINK_ID 0xa
#define PLACEMENT_FIELD_THIRD_LINK_ID 0xb
#define PLACEMENT_FIELD_FOURTH_LINK_ID 0xc
#define PLACEMENT_FIELD_FIRST_BEHAVIOR_WEIGHT 0xd
#define PLACEMENT_FIELD_SECOND_BEHAVIOR_WEIGHT 0xe
#define PLACEMENT_FIELD_THIRD_BEHAVIOR_WEIGHT 0xf

// One column of a placement file: which member it fills and its size in bytes.
struct PlacementColumn {
    /* 0 */ u8 mField;
    /* 1 */ u8 mSize;
};
// Placement link ids and the placement values used as links: no link
#define PLACEMENT_LINK_NONE 0xffff

struct MapActorPlacement {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ u8 mFacingQuarter;
    /* 05 */ u8 mScriptIndex;
    /* 06 */ u16 mParamIndex;
    /* 08 */ u16 mScriptNumber;
    /* 0a */ u16 mTouchScriptNumber;
    /* 0c */ u8 mIsPokemon;
    /* 0e */ u16 mId;
    /* 10 */ u16 mFirstLinkId;
    /* 12 */ u16 mSecondLinkId;
    /* 14 */ u16 mThirdLinkId;
    /* 16 */ u16 mFourthLinkId;
    /* 18 */ u16 mFirstBehaviorWeight;
    /* 1a */ u16 mSecondBehaviorWeight;
    /* 1c */ u16 mThirdBehaviorWeight;
};

// mMapKind of a field map. Kind 5 is tested but no map has it; 2 to 4 are caves, ruins, ships and boss rooms; only
// the teleport menu tests 2 and 3.
#define MAP_KIND_OUTDOORS 0
#define MAP_KIND_UNDERSEA 1
#define MAP_KIND_HOUSE 6
// a map with the saved party list 2; MAP_KIND_UNDERSEA has list 1, MAP_KIND_LOBBY list 3
#define MAP_KIND_PARTY_2 7
#define MAP_KIND_LOBBY 10
#define MAP_KIND_SLOW_WALK 11
// CFieldContext.mMapKind before the first map is entered
#define MAP_KIND_NONE 0xffff
// FieldMapParams.mStartPointNumber: a number below this names a start point of the map
#define FIELD_START_POINT_COUNT 9
// Rows of the field map table the code names itself: the places of the region map, and the lobby before and after
// quest 23.
#define MAP_ID_COCONA_VILLAGE 12
#define MAP_ID_TILT_VILLAGE 78
#define MAP_ID_OLD_MANSION 99
#define MAP_ID_UNDERSEA_CAVERN 166
#define MAP_ID_FALDERA_VOLCANO 178
#define MAP_ID_AQUA_RESORT 207
#define MAP_ID_MOUNT_LAYUDA 287
#define MAP_ID_RAINBOW_DAIS 299
#define MAP_ID_TILIKULE_MONUMENT 300
#define MAP_ID_SKY_FORTRESS 301
#define MAP_ID_LOBBY 353
#define MAP_ID_LOBBY_AFTER_ARCEUS 357
// mWeather of a field map or a capture. The snow values differ in how hard and how slanted it falls; the slanted
// ones and the two _FILTER volcano values also put a filter over the screen.
#define WEATHER_NONE 0
#define WEATHER_DARK 1
#define WEATHER_SNOW 2
#define WEATHER_SNOW_SLANTED_HEAVIEST 3
#define WEATHER_RAIN 4
#define WEATHER_VOLCANO 5
#define WEATHER_UNDERSEA 6
// does the same as WEATHER_UNDERSEA
#define WEATHER_UNDERSEA_2 7
#define WEATHER_RECOLLECTION 8
// no map has it
#define WEATHER_VOLCANO_ALT 9
#define WEATHER_SNOW_SLANTED_MEDIUM 0xa
#define WEATHER_SNOW_SLANTED_HEAVY 0xb
#define WEATHER_VOLCANO_STRONG_FILTER 0xc
#define WEATHER_VOLCANO_FILTER 0xd
#define WEATHER_SNOW_SPARSE 0xe
#define WEATHER_SNOW_SLANTED_LIGHT 0xf

struct FieldMapDataRow {
    s32 GetParty() {
        switch (mMapKind) {
            case MAP_KIND_UNDERSEA:
                return 1;
            case MAP_KIND_PARTY_2:
                return 2;
            case MAP_KIND_LOBBY:
                return 3;
        }
        return 0;
    }

    /* 00 */ u8 mMapLetterIndex;
    /* 01 */ u8 mMapNumber;
    /* 02 */ u8 mMapSubNumber;
    /* 03 */ u8 mHasDoubleMapScale;
    /* 04 */ u8 mFlags;
    /* 05 */ u8 mMapKind;
    /* 06 */ u16 mWeather;
    /* 08 */ u16 mDataFileNumber;
    /* 0a */ u16 mMapScriptNumber;
    /* 0c */ u16 mEventRectScriptNumber;
    /* 0e */ u16 mNpcTalkScriptNumber;
    /* 10 */ u16 mEventScriptNumber;
    /* 12 */ u16 mUpperScreenFileNumber;
    /* 14 */ u16 mNpcScriptNumber;
    /* 16 */ u16 mMessageFileNumber;
    /* 18 */ u16 mTargetObjectScriptNumber;
    /* 1a */ u16 mRegionNumber;
    /* 1c */ u16 mAreaNumber;
    /* 1e */ s16 mSkyStartX;
    /* 20 */ s16 mSkyStartY;
    /* 22 */ s16 mSeqNumber;
    /* 24 */ s16 mSoundGroup;
    /* 26 */ s16 mSeqArcNumber;
    /* 28 */ s16 mStepSeqArcs[17];
    /* 4a */ s16 mStepEffectNumbers[17];
    /* 6c */ u8 mCaptureBgIndices[14];
    /* 7a */ u8 mOtherCaptureBgIndex;
    /* 7b */ u8 mSecondCaptureBgIndex;
    /* 7c */ u8 mThirdCaptureBgIndex;
};

struct MapEnterPlayer {
    /* 00 */ u8 mIsSet;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mPokemonId;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct Vec2 mPosition;
};
// The file numbers of MapEnterParams and CFieldContext.mMapMessageFileId: no such file for the map
#define FIELD_MAP_FILE_NONE 0xffff

// Which map to enter and how.
struct MapEnterParams {
    /* 00 */ union {
        struct {
            /* 00 */ u8 mIsSet;
            /* 01 */ u8 pad_01[0x7];
            /* 08 */ struct Vec2 mPosition;
        };
        struct MapEnterPlayer mPlayers[4];
    };
    /* 40 */ struct FieldPokemonPlacement *mPokemonPlacements;
    /* 44 */ s32 mPokemonPlacementCount;
    /* 48 */ s32 mFirstObjectId;
    /* 4c */ s32 mFirstNpcId;
    /* 50 */ s32 mUpperScreenFileId;
    /* 54 */ u16 mMapId;
    /* 56 */ u8 mMapLetterIndex;
    /* 57 */ u8 mMapNumber;
    /* 58 */ u8 mMapSubNumber;
    /* 59 */ s8 mStartPointNumber;
    /* 5a */ s16 mStartX;
    /* 5c */ s16 mStartY;
    /* 5e */ u16 mFacingAngle;
    /* 60 */ u16 mCollisionFileNumber;
    /* 62 */ u16 mPlacementFileNumber;
    /* 64 */ u16 mMapScriptNumber;
    /* 66 */ u16 mEventRectScriptNumber;
    /* 68 */ u16 mNpcTalkScriptNumber;
    /* 6a */ u16 mEventScriptNumber;
    /* 6c */ u16 mNpcScriptNumber;
    /* 6e */ u16 mTargetObjectScriptNumber;
    /* 70 */ u16 mMessageFileNumber;
    /* 72 */ u16 mMapKind;
    /* 74 */ u16 mWeather;
    /* 76 */ u16 mRegionNumber;
    /* 78 */ u16 mAreaNumber;
    /* 7a */ u8 mHasDoubleMapScale;
    /* 7b */ u8 mIsTallMap;
    /* 7c */ class CCommuDataManager *mCommuDataManager;
    /* 80 */ u8 mAid;
};

// What CFieldMapDataManage makes of it, kept by the field context.
struct FieldMapParams : public MapEnterParams {
    /* 84 */ u8 pad_84[0x20];
    /* a4 */ struct FieldMapDataRow *mMapDataRow;
    /* a8 */ s32 mRideFileId;
};

struct MapEventRectPlacement {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ s16 mWidth;
    /* 06 */ s16 mHeight;
    /* 08 */ u16 mScriptNumber;
};

// CMapPlacementDataLayerBase::GetLayerKind
#define MAP_LAYER_ENEMY 1
#define MAP_LAYER_NPC 2
#define MAP_LAYER_OBJECT 3
#define MAP_LAYER_EVENT_RECT 4
#define MAP_LAYER_START_POINT 5
#define MAP_LAYER_RUNAWAY_POINT 6
#define MAP_LAYER_FLOOR_ATTRIBUTE 8
#define MAP_LAYER_WALL_ATTRIBUTE 9
#define MAP_LAYER_SHADOW 0xa
class CMapPlacementDataLayerBase {
public:
    virtual s32 GetLayerKind() = 0;
    virtual ~CMapPlacementDataLayerBase() {}
    virtual BOOL LoadData(u8 *data) = 0;
    virtual void Release() = 0;

    /* 4 */ s32 mEntryCount;
};

class CMapPlacementDataLayerActor : public CMapPlacementDataLayerBase {
public:
    CMapPlacementDataLayerActor() {
        mEntryCount = 0;
        mEntries = 0;
    }
    virtual s32 GetLayerKind() = 0;
    virtual ~CMapPlacementDataLayerActor() {
        Release();
    }
    virtual BOOL LoadData(u8 *data) = 0;
    virtual void Release();
    BOOL LoadEntries(u8 *data, const struct PlacementColumn *columns, s32 columnCount);

    /* 8 */ struct MapActorPlacement *mEntries;
};

class CFieldTargetLine : public CDrawable {
public:
    CFieldTargetLine() : mUnused0C(0) {
        mColor = COLOR15_WHITE;
        mDrawSortKey = 0x7fffffff;
    }
    virtual s32 SetupDraw(s32 depth, struct Vec2 *position);
    virtual void SubmitDraw(IDrawableListener *listener);

    /* 0c */ s32 mUnused0C;
    /* 10 */ s32 mStartX;
    /* 14 */ s32 mStartY;
    /* 18 */ s32 mEndX;
    /* 1c */ s32 mEndY;
    /* 20 */ u16 mColor;
};

class CMapPlacementDataLayerWallAttribute;
BOOL IsLowRangeSolidTile(s32 tile);
BOOL IsHighRangeSolidTile(s32 tile);
BOOL IsSolidTile(s32 tile);
BOOL IsHighRangeSolidOrExtraTile(s32 tile);
