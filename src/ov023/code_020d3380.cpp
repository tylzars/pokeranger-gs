#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "unk_plain_types.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_020646d4.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "main/code_02003060.h"
#include "main/code_02053fac.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "main/code_02010668.h"

CActor *CWaterEnemyObjectManage::CreateActor() {
    return new CWaterEnemyObject;
}

void CWaterEnemyObjectManage::InitEnemies() {
    s32 polygonId;
    u32 i;
    CActor *actor;

    if (mActors == NULL) {
        return;
    }
    polygonId = 4;
    i = 0;
    while (i < mCapacity) {
        actor = AddActor(NULL, TRUE);
        actor->Disable();
        actor->mObjectId = i | 0x10000000;
        actor->mDrawImp.mPolygonId = polygonId;
        polygonId++;
        i++;
        if (polygonId >= 0x20) {
            polygonId = 4;
        }
    }
}

void CWaterEnemyObjectManage::UpdateActors(s32 frames) {
    u32 i;
    CActor *actor;
    CActor *updatedActor;

    if (mActors) {
        for (i = 0; i < mCapacity; i++) {
            actor = mActors[i];
            if (actor && actor->mEnabled != 0) {
                mUpdatingEnemyId = (u16) actor->mObjectId;
                updatedActor = mActors[i];
                updatedActor->Update(1);
            }
        }
    }
    mUpdatingEnemyId = -1;
}

CWaterEnemyObject *CWaterEnemyObjectManage::SpawnEnemy(s32 enemyId, s32 dataFileId) {
    CWaterEnemyObject *enemy;

    enemy = (CWaterEnemyObject *) GetActor(enemyId);
    if (enemy) {
        enemy->SetData(gWaterContextObject.mActorDataManage.FindOrLoadData(dataFileId, 0xff, 5, 0, 0, 0, 0, 0, 0),
                       NULL);
        enemy->Enable();
        enemy->SetAnim(2, 0);
        enemy->mState = WATER_ACTOR_STATE_IDLE;
        enemy->mFlags = 0;
        enemy->mFlags |= 2;
        enemy->mUsesFixedSortKey = FALSE;
        if (enemyId != 0) {
            enemy->mFlags = enemy->mFlags | WATER_ENEMY_HITS_PLAYER;
        }
        enemy->SetFacingMode(0, NULL);
    }
    return enemy;
}

CWaterEnemyObjectManage gWaterEnemyObjectManage;
