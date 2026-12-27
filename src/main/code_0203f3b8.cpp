#include "unk_plain_types.h"
#include "main/code_0203ed84.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "main/code_02003ca0.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"

CFieldMapDataManage::CFieldMapDataManage() : mRows(0), mRowCount(0) {}

CFieldMapDataManage::~CFieldMapDataManage() {
    mRows = 0;
    mRowCount = 0;
}

void CFieldMapDataManage::Load() {
    gBinaryFileLoadManage->Load(&mFile, 0x9b2, NULL, 0);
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
    data->mUnk_68 = record->mUnk_0e;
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
    screenFileId = screenNo != 0xffff ? screenNo + 0x234e : 0x234e;
    data->mUpperScreenFileId = screenFileId;
    data->mStartPointNumber = startPointNo;
    data->mMapDataRow = record;
}

CFieldMapDataManage gFieldMapDataManage;
