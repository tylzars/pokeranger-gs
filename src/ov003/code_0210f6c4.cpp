#include "unk_plain_types.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210eac0.h"
#include "main/code_02029ac4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02103d64.h"
#include "main/code_02023108.h"
#include "fx_mtx44.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02025fc4.h"
#include "main/code_0202f9c8.h"
#include "main/code_0205f000.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

CActor *CSkyEnemyObjectManage::CreateActor() {
    return new CSkyEnemyObject;
}

void CSkyEnemyObjectManage::InitEnemies(SkyCamera *camera) {
    s32 polygonId;
    u32 index;
    CSkyEnemyObject *enemy;

    if (mActors == NULL) {
        return;
    }
    polygonId = 7;
    index = 0;
    for (; index < mCapacity; index++) {
        enemy = (CSkyEnemyObject *) AddActor(NULL, TRUE);
        enemy->Init(camera);
        enemy->mUsesFixedSortKey = TRUE;
        enemy->mFixedSortKey = 0xb00;
        enemy->mDrawImp.mPolygonId = polygonId;
        polygonId++;
        if (polygonId >= 0x20) {
            polygonId = 7;
        }
        enemy->mFlags |= SKY_ACTOR_CAMERA_ROLL;
        enemy->Disable();
        enemy->mObjectId = index | 0x10000000;
    }
}

void CSkyEnemyObjectManage::UpdateActors(s32 frames) {
    u32 index;
    CActor *actor;
    CActor *updatedActor;

    if (mActors) {
        for (index = 0; index < mCapacity; index++) {
            actor = mActors[index];
            if (actor && actor->mEnabled) {
                mUpdatingEnemyId = (u16) actor->mObjectId;
                updatedActor = mActors[index];
                updatedActor->Update(1);
            }
        }
    }
    mUpdatingEnemyId = -1;
}

static inline void SetEnemyPositionWords(CSkyEnemyObject *enemy, struct Vec3 position) {
    enemy->mWorldPosition.x = position.x;
    enemy->mWorldPosition.y = position.y;
    enemy->mWorldPosition.z = position.z;
}

CSkyEnemyObject *CSkyEnemyObjectManage::SpawnEnemy(s32 enemyId, s32 dataFileId, s32 x, s32 y, s32 z, s32 addPattern,
                                                   s32 dataKindMask) {
    CSkyEnemyObject *enemy;
    CSkyContext *context;
    s32 scaledZ;
    struct Vec3 *unused;
    s32 viewDepth;
    s32 baseScale;
    s32 perspectiveScale;
    s32 scale;
    s32 appearViewDepth;
    s32 appearBaseScale;
    s32 appearPerspectiveScale;
    s32 appearScale;
    struct Vec3 position;
    struct Vec3 unusedPosition;

    enemy = (CSkyEnemyObject *) GetActor(enemyId);
    if (enemy) {
        context = gCurrentSkyContext;
        enemy->RequestData(&context->mActorDataManage, dataFileId, dataKindMask, 5);
        enemy->mFlags = 0;
        enemy->mFlags = enemy->mFlags | (SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_HAS_SHADOW) | SKY_ENEMY_DEPTH_DISPLAY;
        enemy->SetAnim(1, 0);
        enemy->Disable();
        enemy->mDepthSpeed = 0;
        enemy->mUnusedA00 = 0xb00;
        if (context->mMode == SKY_MODE_SKY) {
            scaledZ = (z >> 0xc) * 0x1980;
            position.x = x / 0x100 * 0x2200 - 0x1100000;
            position.y = y;
            position.z = scaledZ / 0xc0 - 0xcc0 << 0xc;
        } else {
            enemy->mShadow.mFlags = enemy->mShadow.mFlags | SKY_SHADOW_FROM_SCREEN;
            enemy->mFlags = enemy->mFlags | SKY_ACTOR_DEPTH_FROM_Z;
            position.x = x - 0x80000;
            position.y = 0x60000 - y;
            position.z = -z;
        }
        enemy->mHomePos.x = position.x;
        enemy->mHomePos.y = position.y;
        enemy->mHomePos.z = position.z;
        SetEnemyPositionWords(enemy, position);
        enemy->mViewDepth = enemy->mCamera->GetViewDepth((Vec3 *) &position);
        switch (addPattern) {
            case SKY_ENEMY_ADD_FLY_DEPTH:
                enemy->mFlags = enemy->mFlags | SKY_ACTOR_IN_WORLD;
                enemy->mState = SKY_ENEMY_STATE_FLY_DEPTH;
                break;
            case SKY_ENEMY_ADD_FLY_DEPTH_HIT:
                enemy->mUnusedA00 = 0xc00;
                enemy->mFlags = enemy->mFlags | SKY_ACTOR_IN_WORLD;
                enemy->mState = SKY_ENEMY_STATE_FLY_DEPTH_HIT;
                enemy->mFlags = (enemy->mFlags & ~SKY_ACTOR_HAS_SHADOW) | 4;
                enemy->mHitRadius = 0x10000;
                break;
            case SKY_ENEMY_ADD_ON_SCREEN:
                enemy->SetPositionXY(x, y);
                if (z != 0) {
                    viewDepth = z + (0xa646e000 >> 0xc);
                    baseScale = enemy->mBaseScale;
                    perspectiveScale = (0xa646e000 / (s64) viewDepth);
                    scale = FX_Mul(baseScale, perspectiveScale);
                    enemy->mScale = scale;
                    enemy->mDrawImp.mScaleX = scale;
                    enemy->mDrawImp.mScaleY = scale;
                }
                enemy->mState = SKY_ENEMY_STATE_IDLE;
                break;
            case SKY_ENEMY_ADD_APPEAR:
                enemy->SetPositionXY(x, y);
                if (z != 0) {
                    appearViewDepth = z + (0xa646e000 >> 0xc);
                    appearBaseScale = enemy->mBaseScale;
                    appearPerspectiveScale = (0xa646e000 / (s64) appearViewDepth);
                    appearScale = FX_Mul(appearBaseScale, appearPerspectiveScale);
                    enemy->mScale = appearScale;
                    enemy->mDrawImp.mScaleX = appearScale;
                    enemy->mDrawImp.mScaleY = appearScale;
                }
                enemy->mFlags = enemy->mFlags | SKY_ENEMY_HIDDEN;
                enemy->mState = SKY_ENEMY_STATE_APPEAR_ON_ADD;
                break;
            case SKY_ENEMY_ADD_STILL:
                enemy->mFlags = enemy->mFlags | SKY_ACTOR_IN_WORLD;
                enemy->mState = 0;
                break;
            case SKY_ENEMY_ADD_POKE_PORT:
                enemy->Enable();
                enemy->SetAnim(1, 0);
                enemy->mUnusedA00 = 0xc00;
                enemy->mFlags = 0;
                enemy->mFlags = enemy->mFlags | (SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_HAS_SHADOW) |
                                (SKY_ENEMY_HIDDEN | SKY_ENEMY_DEPTH_DISPLAY | SKY_ENEMY_HAS_PLAYER_CHECKS);
                enemy->mState = SKY_ENEMY_STATE_REAPPEAR;
                break;
            case SKY_ENEMY_ADD_STILL_WITH_EFFECTS:
                enemy->mFlags = enemy->mFlags | SKY_ACTOR_IN_WORLD | SKY_ENEMY_ADDED_WITH_EFFECTS;
                enemy->mState = 0;
                break;
        }
    }
    return enemy;
}

void RestoreCapturedSkyEnemies(CSkyEnemyObjectManage *manage) {
    u32 index __attribute__((aligned(4)));
    CSkyEnemyObject *enemy;

    index = 0;
    if (index >= manage->mCapacity) {
        return;
    }
    do {
        enemy = (CSkyEnemyObject *) manage->mActors[index];
        if ((*(u32 *) &enemy->mFlags & SKY_ENEMY_BEING_CAPTURED) != 0) {
            enemy->mFlags = (enemy->mFlags | SKY_ACTOR_IN_WORLD | SKY_ENEMY_HIDDEN | SKY_ENEMY_DEPTH_DISPLAY) &
                            (~(SKY_ENEMY_PLAYER_CHECKS_ON | SKY_ENEMY_SCRIPT_RUNNING | SKY_ENEMY_BEING_CAPTURED |
                               SKY_ENEMY_LEFT_MAP | SKY_ENEMY_TARGETED));
            enemy->mState = SKY_ENEMY_STATE_REAPPEAR;
            enemy->mAlpha = 0x1f;
            enemy->Enable();
        }
        if ((enemy->mFlags & SKY_ENEMY_EFFECTS_ATTACHED) != 0) {
            gEnvEffectManage.SetEffectAlpha(0xfb, 0, 0);
            gEnvEffectManage.SetEffectAlpha(0xfc, 0, 0);
            gEnvEffectManage.SetEffectAlpha(0xfa, 0, 0);
        }
        index++;
    } while (index < manage->mCapacity);
}

CSkyEnemyObjectManage gSkyEnemyObjectManage;
