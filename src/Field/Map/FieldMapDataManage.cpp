#include "EnvEffect/EnvEffectManage.h"
#include "game_files.h"

CFieldMapDataManage::CFieldMapDataManage() : mRows(0), mRowCount(0) {}

CFieldMapDataManage::~CFieldMapDataManage() {
    mRows = 0;
    mRowCount = 0;
}

void CFieldMapDataManage::Load() {
    gBinaryFileLoadManage->Load(&mFile, FILE_FIELD_MAP_DATA_TABLE, NULL, 0);
    mRows = mFile.GetRows();
    mRowCount = mFile.GetRowCount();
}

struct FieldMapDataRow *CFieldMapDataManage::GetRow(s32 mapId) {
    if (mRows != 0 && mapId < mRowCount) {
        return (struct FieldMapDataRow *) mFile.GetRow(mapId);
    }
    return NULL;
}

void CFieldMapDataManage::ReadMapData(s32 mapId, s32 startPointNo, struct FieldMapParams *data) {
    struct FieldMapDataRow *record;
    BOOL isFlagSet;
    s32 screenNo;
    s32 screenFileId;

    record = GetRow(mapId);
    data->mMapId = mapId;
    data->mMapLetterIndex = record->mMapLetterIndex;
    data->mMapNumber = record->mMapNumber;
    data->mMapSubNumber = record->mMapSubNumber;
    data->mCollisionFileNumber = record->mDataFileNumber;
    data->mPlacementFileNumber = record->mDataFileNumber;
    data->mMapScriptNumber = record->mMapScriptNumber;
    data->mEventRectScriptNumber = record->mEventRectScriptNumber;
    data->mNpcTalkScriptNumber = record->mNpcTalkScriptNumber;
    data->mEventScriptNumber = record->mEventScriptNumber;
    data->mNpcScriptNumber = record->mNpcScriptNumber;
    data->mTargetObjectScriptNumber = record->mTargetObjectScriptNumber;
    data->mMessageFileNumber = record->mMessageFileNumber;
    data->mMapKind = record->mMapKind;
    data->mWeather = record->mWeather;
    data->mRegionNumber = record->mRegionNumber;
    data->mAreaNumber = record->mAreaNumber;
    data->mHasDoubleMapScale = record->mHasDoubleMapScale;
    isFlagSet = (record->mFlags & 1) != 0;
    data->mIsTallMap = isFlagSet;
    screenNo = record->mUpperScreenFileNumber;
    screenFileId =
        screenNo != 0xffff ? screenNo + FILE_FIELD_UPPER_MAP_SCREEN_FIRST : FILE_FIELD_UPPER_MAP_SCREEN_FIRST;
    data->mUpperScreenFileId = screenFileId;
    data->mStartPointNumber = startPointNo;
    data->mMapDataRow = record;
}

CFieldMapDataManage gFieldMapDataManage;
