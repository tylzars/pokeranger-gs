#include "unk_plain_types.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f230.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "ov003/code_0210eac0_types.h"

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
        enemy->mUnk_08 = index | 0x10000000;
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
                mUpdatingEnemyId = (u16) actor->mUnk_08;
                updatedActor = mActors[index];
                updatedActor->Update(1);
            }
        }
    }
    mUpdatingEnemyId = -1;
}

static inline void func_ov003_0210f810_inline_b(CSkyEnemyObject *a0, struct UnkS32x3 a1) {
    a0->mWorldPosition.x = a1.mUnk_00;
    a0->mWorldPosition.y = a1.mUnk_04;
    a0->mWorldPosition.z = a1.mUnk_08;
}

CSkyEnemyObject *CSkyEnemyObjectManage::SpawnEnemy(s32 enemyId, s32 dataFileId, s32 x, s32 y, s32 z, s32 addPattern,
                                                   s32 dataKindMask) {
    CSkyEnemyObject *enemy;
    CSkyContext *context;
    s32 scaledZ;
    struct UnkS32x3 *unused;
    s32 viewDepth;
    s32 baseScale;
    s32 perspectiveScale;
    s32 scale;
    s32 appearViewDepth;
    s32 appearBaseScale;
    s32 appearPerspectiveScale;
    s32 appearScale;
    struct UnkS32x3 position;
    struct UnkS32x3 unusedPosition;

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
            position.mUnk_00 = x / 0x100 * 0x2200 - 0x1100000;
            position.mUnk_04 = y;
            position.mUnk_08 = scaledZ / 0xc0 - 0xcc0 << 0xc;
        } else {
            enemy->mShadow.mFlags = enemy->mShadow.mFlags | SKY_SHADOW_FROM_SCREEN;
            enemy->mFlags = enemy->mFlags | SKY_ACTOR_DEPTH_FROM_Z;
            position.mUnk_00 = x - 0x80000;
            position.mUnk_04 = 0x60000 - y;
            position.mUnk_08 = -z;
        }
        enemy->mHomePos.x = position.mUnk_00;
        enemy->mHomePos.y = position.mUnk_04;
        enemy->mHomePos.z = position.mUnk_08;
        func_ov003_0210f810_inline_b(enemy, position);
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
