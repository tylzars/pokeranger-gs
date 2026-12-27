#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02010668.h"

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
