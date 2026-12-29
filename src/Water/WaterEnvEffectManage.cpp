#include "Water/WaterGauge.h"
#include "EnvEffect/EnvEffectSetups.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

CWaterEnvEffectManage gWaterEnvEffectManage;

CActor *CWaterEnvEffectManage::CreateActor() {
    return new CWaterEnvEffect;
}

void CWaterEnvEffectManage::InitEffects(CActorDataManage *dataManage) {
    ActorData *data;
    u32 index;
    CActor *effect;
    s32 objectId;

    if (!mActors) {
        return;
    }
    data = dataManage->FindOrLoadData(FILE_WATER_ENV_EFFECT_ACTOR, 0xffff,
                                      ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    for (index = 0; index < mCapacity; index++) {
        AddActor(NULL, TRUE);
        mActors[index]->SetData(data, NULL);
        mActors[index]->mUsesFixedSortKey = TRUE;
        mActors[index]->mFixedSortKey = 0x300;
        mActors[index]->SetAnim(WATER_ENV_EFFECT_ANIM_VARIANT_0, 0);
        effect = mActors[index];
        effect->SetDrawRotation(ANGLE_MINUS_QUARTER_TURN);
        mActors[index]->mDrawImp.mPolygonId = 2;
        mActors[index]->Disable();
        objectId = index | 0x30000000;
        mActors[index]->mObjectId = objectId;
    }
}

void CWaterEnvEffectManage::UpdateActors(s32 frames) {
    if (--mSpawnTimer <= 0) {
        CWaterEnvEffect *effect = NULL;
        mSpawnTimer = RandFromContext16(&gRandContext, 8);
        for (u32 i = 0; i < mCapacity; i++) {
            if (!mActors[i]->mEnabled) {
                effect = (CWaterEnvEffect *) mActors[i];
                break;
            }
        }
        if (effect) {
            s32 y = mSpeed > 0 ? -0x8000 : 0x108000;
            s32 x = (RandFromContext16(&gRandContext, 0xb8) << 12) + 0x4000;
            effect->Enable();
            effect->SetPositionXY(x, y);
            effect->mSpeed = mSpeed;
            effect->SetAnim(1 << RandFromContext16(&gRandContext, 3), 0);
            effect->mHitCircle.mRadius = 0x4000;
        }
    }
    CActorManage::UpdateActors(frames);
}
