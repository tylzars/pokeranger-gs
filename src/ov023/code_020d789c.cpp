#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_0200ce30.h"
#include "main/code_02013b3c.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02023f64.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"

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
    data = dataManage->FindOrLoadData(0x24e9, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    for (index = 0; index < mCapacity; index++) {
        AddActor(NULL, TRUE);
        mActors[index]->SetData(data, NULL);
        mActors[index]->mUsesFixedSortKey = TRUE;
        mActors[index]->mFixedSortKey = 0x300;
        mActors[index]->SetAnim(1, 0);
        effect = mActors[index];
        effect->SetDrawRotation(0xc000);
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
