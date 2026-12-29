#include "Field/State/FieldToSceneStates.h"
#include "main/code_0205c43c.h"
#include "Field/Script/FieldSyscalls.h"
#include "Scene/scene_ids.h"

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
    gSkyStartParams.mStartPosition.mX = skyX;
    gSkyStartParams.mStartPosition.mY = skyY;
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
