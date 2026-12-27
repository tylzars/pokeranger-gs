#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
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
