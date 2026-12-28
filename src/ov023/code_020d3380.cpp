#include "ov023/code_020d26bc.h"
#include "ov023/code_020d0d98.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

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
        enemy->SetData(gWaterContextObject.mActorDataManage.FindOrLoadData(
                           dataFileId, 0xff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
                       NULL);
        enemy->Enable();
        enemy->SetAnim(WATER_ENEMY_ANIM_MOVE, 0);
        enemy->mState = WATER_ACTOR_STATE_IDLE;
        enemy->mFlags = 0;
        enemy->mFlags |= 2;
        enemy->mUsesFixedSortKey = FALSE;
        if (enemyId != 0) {
            enemy->mFlags = enemy->mFlags | WATER_ENEMY_HITS_PLAYER;
        }
        enemy->SetFacingMode(ACTOR_FACING_FIXED, NULL);
    }
    return enemy;
}

CWaterEnemyObjectManage gWaterEnemyObjectManage;
