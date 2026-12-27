#include "unk_plain_types.h"
#include "main/code_0203f3b8.h"
#include "main/code_0203ed84.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_0202b3ec.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

void CMapPlacementDataLayerActor::Release() {
    void *entries;

    entries = mEntries;
    if (entries != NULL) {
        FreeMemory(entries);
        mEntries = NULL;
    }
    mEntryCount = 0;
}

BOOL CMapPlacementDataLayerActor::LoadEntries(u8 *data, const struct PlacementColumn *columns, s32 columnCount) {
    u8 *cursor = data;
    s32 i;
    s32 j;
    u16 *unused;
    s32 size;
    s32 field;
    u16 halfValue;
    s32 entryCount;
    s32 value;

    MI_CpuCopy8(cursor, &entryCount, 4);
    cursor += 4;
    mEntries = (struct MapActorPlacement *) AllocMemory(entryCount * sizeof(struct MapActorPlacement), 4);
    mEntryCount = entryCount;
    MIi_CpuClear16(0, mEntries, entryCount * sizeof(struct MapActorPlacement));
    for (i = 0; i < entryCount; i++) {
        for (j = 0; j < columnCount; j++) {
            value = 0;
            size = columns[j].mSize;
            switch (size) {
                case 1:
                    value = *cursor;
                    break;
                case 2:
                    MI_CpuCopy8(cursor, &halfValue, 2);
                    value = halfValue;
                    break;
                case 4:
                    MI_CpuCopy8(cursor, &value, 4);
                    break;
            }
            field = columns[j].mField;
            cursor = cursor + columns[j].mSize;
            switch (field) {
                case PLACEMENT_FIELD_X:
                    mEntries[i].mX = value;
                    break;
                case PLACEMENT_FIELD_Y:
                    mEntries[i].mY = value;
                    break;
                case PLACEMENT_FIELD_FACING_QUARTER:
                    mEntries[i].mFacingQuarter = value;
                    break;
                case PLACEMENT_FIELD_SCRIPT_INDEX:
                    mEntries[i].mScriptIndex = value;
                    break;
                case PLACEMENT_FIELD_PARAM_INDEX:
                    mEntries[i].mParamIndex = value;
                    break;
                case PLACEMENT_FIELD_SCRIPT_NUMBER:
                    mEntries[i].mScriptNumber = value;
                    break;
                case PLACEMENT_FIELD_TOUCH_SCRIPT_NUMBER:
                    mEntries[i].mTouchScriptNumber = value;
                    break;
                case PLACEMENT_FIELD_IS_POKEMON:
                    mEntries[i].mIsPokemon = value;
                    break;
                case PLACEMENT_FIELD_ID:
                    mEntries[i].mId = value;
                    break;
                case PLACEMENT_FIELD_FIRST_LINK_ID:
                    mEntries[i].mFirstLinkId = value;
                    break;
                case PLACEMENT_FIELD_SECOND_LINK_ID:
                    mEntries[i].mSecondLinkId = value;
                    break;
                case PLACEMENT_FIELD_THIRD_LINK_ID:
                    mEntries[i].mThirdLinkId = value;
                    break;
                case PLACEMENT_FIELD_FOURTH_LINK_ID:
                    mEntries[i].mFourthLinkId = value;
                    break;
                case PLACEMENT_FIELD_FIRST_BEHAVIOR_WEIGHT:
                    mEntries[i].mFirstBehaviorWeight = value;
                    break;
                case PLACEMENT_FIELD_SECOND_BEHAVIOR_WEIGHT:
                    mEntries[i].mSecondBehaviorWeight = value;
                    break;
                case PLACEMENT_FIELD_THIRD_BEHAVIOR_WEIGHT:
                    mEntries[i].mThirdBehaviorWeight = value;
                    break;
            }
        }
    }
    return TRUE;
}

MapPlacementData::MapPlacementData() {
    mIsCreated = FALSE;
    mLayers = NULL;
    mLayerCount = 0;
}

MapPlacementData::~MapPlacementData() {
    Release();
}

BOOL MapPlacementData::Load(s32 fileId) {
    Release();
    gBinaryFileLoadManage->Load(&mFile, fileId, NULL, 0);
    return TRUE;
}

BOOL MapPlacementData::CreateLayers() {
    BOOL isLoaded;
    s32 fileCount;
    void *layerData;
    s32 i;
    u8 *file;
    s32 layerCount;
    s32 j;
    NNSFndArchive mapArchive;
    NNSFndArchive layerArchive;
    NNSFndArchive groupArchive;
    s32 magic;

    if (mIsCreated == FALSE) {
        isLoaded = mFile.mFileLoadState == FILE_LOAD_LOADED;
        if (isLoaded != FALSE) {
            if (ArchiveLoadFromMemory(&mapArchive, "MPK", mFile.mData) != 0) {
                layerData = NULL;
                fileCount = mapArchive.mFatData->mNumFiles;
                for (i = 0; i < fileCount; i++) {
                    file = (u8 *) NNS_FndGetArchiveFileByIndex(&mapArchive, i);
                    if (file != NULL) {
                        MIi_CpuCopyFast(file, (&magic), 4);
                        if (magic == 0x52594c) {
                            layerData = file + 4;
                        }
                    }
                }
                if (layerData != NULL) {
                    if (ArchiveLoadFromMemory(&layerArchive, "MLY", layerData) != 0) {
                        if (ArchiveLoadFromMemory(&groupArchive, "MLG",
                                                  NNS_FndGetArchiveFileByIndex(&layerArchive, 0)) != 0) {
                            layerCount = groupArchive.mFatData->mNumFiles;
                            mLayerCount = layerCount;
                            mLayers = new class CMapPlacementDataLayerBase *[layerCount];
                            j = 0;
                            for (; j < mLayerCount; j++) {
                                mLayers[j] = CreateLayer((u8 *) NNS_FndGetArchiveFileByIndex(&groupArchive, j));
                            }
                            ArchiveUnload(&groupArchive.mFsArchive);
                        }
                        ArchiveUnload(&layerArchive.mFsArchive);
                    }
                    ArchiveUnload(&mapArchive.mFsArchive);
                }
            }
            mIsCreated = TRUE;
        }
    }
    return mIsCreated;
}

void MapPlacementData::Release() {
    s32 i;
    class CMapPlacementDataLayerBase *layer;
    class CMapPlacementDataLayerBase *deletedLayer;

    for (i = 0; i < mLayerCount; i++) {
        layer = mLayers[i];
        if (layer) {
            layer->Release();
            deletedLayer = mLayers[i];
            if (deletedLayer) {
                delete deletedLayer;
                mLayers[i] = NULL;
            }
        }
    }
    if (mLayers != NULL) {
        delete[] mLayers;
        mLayers = NULL;
    }
    mLayerCount = 0;
    mFile.Unload();
    mIsCreated = FALSE;
}

class CMapPlacementDataLayerBase *MapPlacementData::CreateLayer(u8 *data) {
    class CMapPlacementDataLayerBase *layer;
    s32 kind;
    class CMapPlacementDataLayerBase *npcLayer;
    class CMapPlacementDataLayerBase *enemyLayer;
    class CMapPlacementDataLayerBase *objectLayer;
    class CMapPlacementDataLayerBase *eventRectLayer;
    class CMapPlacementDataLayerBase *startPointLayer;
    class CMapPlacementDataLayerBase *runawayPointLayer;
    class CMapPlacementDataLayerBase *wallLayer;
    class CMapPlacementDataLayerBase *floorLayer;
    class CMapPlacementDataLayerBase *shadowLayer;
    s32 kindWord;

    layer = NULL;
    if (data != NULL) {
        MIi_CpuCopyFast(data, &kindWord, 4);
        kind = kindWord;
        switch (kind) {
            case MAP_LAYER_NPC:
                layer = new CMapPlacementDataLayerNpc;
                npcLayer = layer;
                npcLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_ENEMY:
                layer = new CMapPlacementDataLayerEnemy;
                enemyLayer = layer;
                enemyLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_OBJECT:
                layer = new CMapPlacementDataLayerObject;
                objectLayer = layer;
                objectLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_EVENT_RECT:
                layer = new CMapPlacementDataLayerEventRect;
                eventRectLayer = layer;
                eventRectLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_START_POINT:
                layer = new CMapPlacementDataLayerStartPoint;
                startPointLayer = layer;
                startPointLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_RUNAWAY_POINT:
                layer = new CMapPlacementDataLayerRunawayPoint;
                runawayPointLayer = layer;
                runawayPointLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_WALL_ATTRIBUTE:
                layer = new CMapPlacementDataLayerWallAttribute;
                wallLayer = layer;
                wallLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_FLOOR_ATTRIBUTE:
                layer = new CMapPlacementDataLayerFloorAttribute;
                floorLayer = layer;
                floorLayer->LoadData(data + 4);
                break;
            case MAP_LAYER_SHADOW:
                layer = new CMapPlacementDataLayerShadow;
                shadowLayer = layer;
                shadowLayer->LoadData(data + 4);
                break;
        }
    }
    return layer;
}

void *MapPlacementData::FindLayer(s32 kind) {
    void *found;
    s32 i;
    class CMapPlacementDataLayerBase *layer;

    found = NULL;
    if (mIsCreated != FALSE) {
        for (i = 0; i < mLayerCount; i++) {
            layer = mLayers[i];
            if (layer != NULL && kind == layer->GetLayerKind()) {
                found = mLayers[i];
                break;
            }
        }
    }
    return found;
}

s32 CMapPlacementDataLayerShadow::GetLayerKind() {
    return MAP_LAYER_SHADOW;
}

s32 CMapPlacementDataLayerStartPoint::GetLayerKind() {
    return MAP_LAYER_START_POINT;
}
