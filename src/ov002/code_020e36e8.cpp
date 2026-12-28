#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "ov002/code_02105db8.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022580.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"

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
