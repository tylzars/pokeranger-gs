#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

BOOL CMapPlacementDataLayerObject::LoadData(u8 *data) {
    return LoadEntries(data, gObjectEntryColumns, 0xb);
}

struct MapActorPlacement *FindPlacementEntry(class CMapPlacementDataLayerActor *layer, s32 pointId) {
    s32 i;
    struct MapActorPlacement *entry;
    struct MapActorPlacement *entries;
    s32 count;

    count = layer->mEntryCount;
    i = 0;
    if (count > 0) {
        entries = layer->mEntries;
        entry = entries;
        do {
            if (pointId == entry->mId) {
                return &entries[i];
            }
            i++;
            entry++;
        } while (i < count);
    }
    return NULL;
}

struct MapActorPlacement *FindPlacementEntryTwin(class CMapPlacementDataLayerActor *layer, s32 pointId) {
    for (s32 i = 0; i < layer->mEntryCount; i++) {
        if (pointId == layer->mEntries[i].mId) {
            return &layer->mEntries[i];
        }
    }
    return NULL;
}

s32 CMapPlacementDataLayerRunawayPoint::FindEntryIndex(s32 pointId) {
    s32 i;
    struct MapActorPlacement *entry;
    s32 count;

    count = mEntryCount;
    i = 0;
    if (count > 0) {
        entry = mEntries;
        do {
            if (pointId == entry->mId) {
                return i;
            }
            i++;
            entry++;
        } while (i < count);
    }
    return -1;
}

BOOL CMapPlacementDataLayerRunawayPoint::LoadData(u8 *data) {
    s32 i;

    if (CMapPlacementDataLayerObject::LoadData(data) == FALSE) {
        return FALSE;
    }
    if (mSpots != NULL) {
        delete mSpots;
        mSpots = NULL;
    }
    mSpots = new struct RunawaySpots[mEntryCount];
    for (i = 0; i < mEntryCount; i++) {
        ClearSpotsByIndex(i);
    }
    return TRUE;
}

s32 CMapPlacementDataLayerRunawayPoint::AllocSpot(s32 pointId) {
    s32 index;
    struct RunawaySpots *spots;
    s32 spot;
    s32 i;
    struct RunawaySpots *pointSpots;

    index = FindEntryIndex(pointId);
    if (index < 0) {
        return -1;
    }
    spots = mSpots;
    if (spots[index].mIsTaken[0] == FALSE) {
        spot = 0;
    } else {
        spot = RandGlobal16(8);
        spots = mSpots;
        pointSpots = &mSpots[index];
        for (i = 0; i < 8; i++) {
            if (pointSpots->mIsTaken[spot + 1] == FALSE) {
                spot++;
                break;
            }
            spot = (spot + 1) % 8;
        }
        if (i >= 8) {
            spot = -1;
        }
    }
    if (spot >= 0) {
        spots[index].mIsTaken[spot] = TRUE;
        return spot;
    }
    return -1;
}

CMapPlacementDataLayerRunawayPoint::CMapPlacementDataLayerRunawayPoint() : mSpots(NULL) {}

CMapPlacementDataLayerRunawayPoint::~CMapPlacementDataLayerRunawayPoint() {
    if (mSpots != NULL) {
        delete mSpots;
        mSpots = NULL;
    }
}

void CMapPlacementDataLayerRunawayPoint::ClearSpots(s32 pointId) {
    if (!mSpots) {
        return;
    }
    ClearSpotsByIndex(FindEntryIndex(pointId));
}

void CMapPlacementDataLayerRunawayPoint::ClearSpotsByIndex(s32 index) {
    s32 i;

    if (mSpots == NULL) {
        return;
    }
    if (index < 0) {
        return;
    }
    for (i = 0; i < 9; i++) {
        mSpots[index].mIsTaken[i] = FALSE;
    }
}

void CMapPlacementDataLayerRunawayPoint::FreeSpot(s32 pointId, s32 spot) {
    if (!mSpots) {
        return;
    }
    FreeSpotByIndex(FindEntryIndex(pointId), spot);
}

void CMapPlacementDataLayerRunawayPoint::FreeSpotByIndex(s32 index, s32 spot) {
    struct RunawaySpots *spots;

    spots = mSpots;
    if (!spots) {
        return;
    }
    if (index < 0) {
        return;
    }
    spots[index].mIsTaken[spot] = FALSE;
}

void GetRunawaySpotPosition(CMapPlacementDataLayerActor *layer, s32 pointId, s32 spot, s16 *outX, s16 *outY) {
    struct MapActorPlacement *entry;
    s32 degrees;
    struct SpotOffset offset;

    entry = FindPlacementEntryTwin(layer, pointId);
    if (!entry) {
        return;
    }
    *outX = entry->mX;
    *outY = entry->mY;
    if (spot == 0) {
        return;
    }
    degrees = (spot - 1) * 0x2d + RandFromContext16(&gRandContext, 0x28);
    u16 angle = (degrees << 0x10) / 0x168;
    MTX_Rot22_(&offset, FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
    *outX += FX_Mul(offset.mX, 0x10000) >> 12;
    *outY += FX_Mul(offset.mY, 0x10000) >> 12;
}

s32 CMapPlacementDataLayerRunawayPoint::GetLayerKind() {
    return MAP_LAYER_RUNAWAY_POINT;
}

s32 CMapPlacementDataLayerObject::GetLayerKind() {
    return MAP_LAYER_OBJECT;
}

const struct PlacementColumn gObjectEntryColumns[11] = {{PLACEMENT_FIELD_X, 2},
                                                        {PLACEMENT_FIELD_Y, 2},
                                                        {PLACEMENT_FIELD_SCRIPT_INDEX, 2},
                                                        {PLACEMENT_FIELD_PARAM_INDEX, 2},
                                                        {PLACEMENT_FIELD_SCRIPT_NUMBER, 2},
                                                        {PLACEMENT_FIELD_TOUCH_SCRIPT_NUMBER, 2},
                                                        {PLACEMENT_FIELD_ID, 2},
                                                        {PLACEMENT_FIELD_FIRST_LINK_ID, 2},
                                                        {PLACEMENT_FIELD_SECOND_LINK_ID, 2},
                                                        {PLACEMENT_FIELD_THIRD_LINK_ID, 2},
                                                        {PLACEMENT_FIELD_FOURTH_LINK_ID, 2}};
