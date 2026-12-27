#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"

class CSkyEnvEffectManage;

class CActorDataManage;

#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov003/code_020feb94.h"
#include "main/code_02012fcc.h"

class IDrawableListener;
struct SkyCamera;
struct ActorData;
class CActorDLCell;
class CSkyEnvEffectManage;
class CSkyEnvEffect;
// CSkyEnvEffect.mFlags: outside the sideways view, not drawn
#define SKY_ENV_EFFECT_OUT_OF_VIEW 0x80000000

// Actor placed by CSkyEnvEffectManage; moves along z by the speed of the manager and fades with view depth
class CSkyEnvEffect : public CActor {
public:
    class CDrawPers : public CDrawable {
    public:
        CDrawPers(CActor *actor) : mActor(actor) {}
        void UpdateDrawParams(s32 x, s32 y, s32 scale, s32 sortKey, class CActorDLCell *cell, s32 unused);
        virtual s32 SetupDraw(s32 z, struct Vec2 *unused);
        virtual void SubmitDraw(IDrawableListener *listener);

        /* 0c */ CActor *mActor;
        /* 10 */ s32 mX;
        /* 14 */ s32 mY;
        /* 18 */ class CActorDLCell *mCell;
        /* 1c */ s32 mScale;
    };

    CSkyEnvEffect() : mCamera(NULL), mFlags(0), mDrawPers(this) {}
    virtual ~CSkyEnvEffect() {}
    virtual void Update(s32 frames);
    virtual void Draw();
    void SetAlphaToMin();
    void UpdatePositionAndAlpha();
    s32 GetPerspectiveScale(struct Vec3 *position);

// mSpawnPosX and mSpawnPosZ are never read
    /* 1d4 */ s32 mSpawnPosX;
    /* 1d8 */ s32 mSpawnPosY;
    /* 1dc */ s32 mSpawnPosZ;
    /* 1e0 */ struct SkyCamera *mCamera;
    /* 1e4 */ struct Vec3 mWorldPosition;
    /* 1f0 */ s32 mFlags;
    /* 1f4 */ CDrawPers mDrawPers;
    /* 214 */ u8 pad_214[0x4];
};
// CSkyEnemyObjectManage::SpawnEnemy addPattern: flies along z
#define SKY_ENEMY_ADD_FLY_DEPTH 0
// SpawnEnemy addPattern: flies along z and can hit the player
#define SKY_ENEMY_ADD_FLY_DEPTH_HIT 1
// SpawnEnemy addPattern: placed at a screen position
#define SKY_ENEMY_ADD_ON_SCREEN 2
// SpawnEnemy addPattern: hidden, with the appear effect
#define SKY_ENEMY_ADD_APPEAR 3
// SpawnEnemy addPattern: waits at its world position
#define SKY_ENEMY_ADD_STILL 4
// SpawnEnemy addPattern: waits at its world position, with effects
#define SKY_ENEMY_ADD_STILL_WITH_EFFECTS 6
// SpawnEnemy addPattern: a PokePort enemy, shows once it is out of the camera view
#define SKY_ENEMY_ADD_POKE_PORT 5

// The CSkyEnemyObject actors; UpdateActors runs only the enabled ones
class CSkyEnemyObjectManage : public CActorManage {
public:
    CSkyEnemyObjectManage() : mUpdatingEnemyId(-1) {}
    virtual ~CSkyEnemyObjectManage() {}
    virtual void UpdateActors(s32 frames);
    virtual CActor *CreateActor();
    void InitEnemies(struct SkyCamera *camera);
    class CSkyEnemyObject *SpawnEnemy(s32 enemyId, s32 dataFileId, s32 x, s32 y, s32 z, s32 addPattern,
                                      s32 dataKindMask);

// Object id (low half) of the enemy being updated, -1 outside UpdateActors
    /* 14 */ s32 mUpdatingEnemyId;
};

extern CSkyEnvEffectManage gSkyEnvEffectManage;
