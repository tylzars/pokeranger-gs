#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"

CFieldToFreeSkyState gFieldToFreeSkyState;

CFieldToFreeSkyState::CFieldToFreeSkyState() {}

void CFieldToFreeSkyState::Enter(CFieldContext *context) {}

void CFieldToFreeSkyState::Leave(CFieldContext *context) {}

void CFieldToFreeSkyState::Proc(CFieldContext *context, s32 frameStep) {
    s32 skyPlayerKind;
    struct FieldMapDataRow *mapRow;
    s32 skyY;
    s32 skyX;
    BOOL removesPokemon;

    skyPlayerKind = gSkyStartParams.mPlayerKind;
    mapRow = gFieldMapDataManage.GetRow(context->mMapId);
    skyY = mapRow->mSkyStartY;
    skyX = mapRow->mSkyStartX;
    gSkyStartParams.mScriptIndex = 0;
    gSkyStartParams.mPlayerKind = skyPlayerKind;
    gSkyStartParams.mStartX = skyX;
    gSkyStartParams.mStartY = skyY;
    gSkyStartParams.mRunsStartFunction = 1;
    removesPokemon = skyPlayerKind & 1;
    if (context->mNextSceneId < 0) {
        context->mNextSceneId = SCENE_ID_SKY;
    }
    if (removesPokemon != TRUE) {
        return;
    }
    gSaveData.RemovePartyPokemon(context->mEffectManage.mRideObjectId);
}

void CFieldToFreeSkyState::DrawState() {}
