#include "unk_plain_types.h"
#include "ov003/code_0210eac0.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "ov003/code_0210eac0_types.h"

CSkyEnvEffectManage gSkyEnvEffectManage;

CActor *CSkyEnvEffectManage::CreateActor() {
    return new CSkyEnvEffect;
}

void CSkyEnvEffectManage::InitEffects(CActorDataManage *dataManage) {
    struct ActorData *data;
    u32 index;
    CSkyEnvEffect *effect;

    mSpeed = 0;
    mNextSpawnDistance = 0x200000;
    mAngle = 0;
    mSpawnY = -0x80000;
    mSecondSpawnY = 0x80000;
    mOffsetY = 0;
    mFlags = 0;
    mSpeedFrameCount = 0;
    mOffsetYFrameCount = 0;
    if (!mActors) {
        return;
    }
    data = dataManage->FindOrLoadData(0x2534, -1, 7, 0, 0, 0, 0, 0, 0);
    mPaletteFade.InitFromTexturePalette((TexturePaletteView *) data->mPalette.mPalette, 0);
    index = 0;
    for (; index < mCapacity; index++) {
        AddActor(NULL, TRUE);
        effect = (CSkyEnvEffect *) mActors[index];
        effect->SetData(data, NULL);
        effect->mUsesFixedSortKey = TRUE;
        effect->SetAnim(1, 0);
        effect->mDrawImp.mPolygonId = 3;
        effect->Disable();
        effect->mUnk_08 = index | 0x30000000;
        effect->mCamera = &gSkyCameras[1];
        effect->mDrawImp.mScaleX = 0x2000;
        effect->mDrawImp.mScaleY = 0x2000;
    }
}

void CSkyEnvEffectManage::UpdateActors(s32 frames) {
    s32 distance;
    s32 nextDistance;

    UpdateSpawnSpacing();
    UpdateSpeedChange();
    UpdateOffsetYMove();
    distance = mNextSpawnDistance - mSpeed;
    mNextSpawnDistance = distance;
    if (distance < 0x200000) {
        do {
            SpawnEffects();
            nextDistance = mNextSpawnDistance + (mSpawnSpacing << 0xc);
            mNextSpawnDistance = nextDistance;
        } while (nextDistance < 0x200000);
    }
    CActorManage::UpdateActors(frames);
    mAngle = 0;
    mPaletteFade.Update(frames);
}

void CSkyEnvEffectManage::UpdateSpeedChange() {
    s32 frames;
    s32 frameCount;
    s32 startSpeed;

    if (mSpeedFrameCount == 0) {
        return;
    }
    frames = mSpeedFrames + 1;
    mSpeedFrames = frames;
    frameCount = mSpeedFrameCount;
    if (frames >= frameCount) {
        mSpeedFrameCount = 0;
        mSpeed = mGoalSpeed;
        return;
    }
    startSpeed = mStartSpeed;
    mSpeed = startSpeed + frames * (mGoalSpeed - startSpeed) / frameCount;
}

void CSkyEnvEffectManage::UpdateOffsetYMove() {
    s32 frames;
    s32 frameCount;
    s32 startOffsetY;

    if (mOffsetYFrameCount == 0) {
        return;
    }
    frames = mOffsetYFrames + 1;
    mOffsetYFrames = frames;
    frameCount = mOffsetYFrameCount;
    if (frames >= frameCount) {
        mOffsetYFrameCount = 0;
        mOffsetY = mGoalOffsetY;
        return;
    }
    startOffsetY = mStartOffsetY;
    mOffsetY = startOffsetY + frames * (mGoalOffsetY - startOffsetY) / frameCount;
}

CSkyEnvEffect *CSkyEnvEffectManage::FindFreeEffect() {
    u32 index;

    for (index = 0; index < mCapacity; index++) {
        if (mActors[index]->mEnabled == 0) {
            return (((CSkyEnvEffect **) mActors)[index]);
        }
    }
    return NULL;
}

static inline void func_ov003_0210ef20_inline_a(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mWorldPosition.x = a1.mUnk_00;
    a0->mWorldPosition.y = a1.mUnk_04;
    a0->mWorldPosition.z = a1.mUnk_08;
}
static inline void func_ov003_0210ef20_inline_b(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mSpawnPosX = a1.mUnk_00;
    a0->mSpawnPosY = a1.mUnk_04;
    a0->mSpawnPosZ = a1.mUnk_08;
}

void CSkyEnvEffectManage::SpawnEffects() {
    CSkyContext *context = gCurrentSkyContext;
    CSkyEnvEffect *effect = FindFreeEffect();
    s32 randomX = data_020c20bc_inline(0x41) - 0x20;
    struct UnkS32x3 pos;
    s32 y = mSpawnY;
    s32 z = -mNextSpawnDistance;

    pos.mUnk_00 = mSpawnX + (randomX << 0xc);
    pos.mUnk_04 = y;
    pos.mUnk_08 = z;
    if (effect) {
        func_ov003_0210ef20_inline_a(effect, pos);
        func_ov003_0210ef20_inline_b(effect, pos);
        effect->Enable();
        effect->SetAlphaToMin();
    }
    if (mFlags & SKY_ENV_SECOND_SPAWN) {
        CSkyEnvEffect *secondEffect = FindFreeEffect();
        if (secondEffect) {
            s32 secondRandomX = data_020c20bc_inline(0x41) - 0x20;
            s32 secondY = mSecondSpawnY;
            s32 secondZ = -mNextSpawnDistance;

            pos.mUnk_00 = mSpawnX + (secondRandomX << 0xc);
            pos.mUnk_04 = secondY;
            pos.mUnk_08 = secondZ;
            func_ov003_0210ef20_inline_a(secondEffect, pos);
            func_ov003_0210ef20_inline_b(secondEffect, pos);
            secondEffect->Enable();
            secondEffect->SetAlphaToMin();
        }
    }
    mSpawnX += mSpawnXPerSpawn;
    if (context->mMode == SKY_MODE_GAME) {
        if (mSpawnX >= 0x100000) {
            mSpawnXPerSpawn = -0x80000;
        } else if (mSpawnX <= -0x100000) {
            mSpawnXPerSpawn = 0x80000;
        }
    } else {
        if (mSpawnX >= 0x180000) {
            mSpawnXPerSpawn = -0x80000;
        } else if (mSpawnX <= -0x180000) {
            mSpawnXPerSpawn = 0x80000;
        }
    }
}

void CSkyEnvEffectManage::FillEffects() {
    s32 distance;

    UpdateSpawnSpacing();
    for (distance = mNextSpawnDistance = -0x60000; distance < 0x200000;
         distance = mNextSpawnDistance += mSpawnSpacing << 0xc) {
        SpawnEffects();
    }
}

void CSkyEnvEffectManage::StartSpeedChange(s32 startSpeed, s32 goalSpeed, s32 frameCount) {
    if (frameCount != 0) {
        mStartSpeed = startSpeed;
        mGoalSpeed = goalSpeed;
        mSpeedFrameCount = frameCount;
        mSpeedFrames = 0;
    } else {
        mSpeedFrameCount = 0;
        mSpeed = goalSpeed;
    }
}

void CSkyEnvEffectManage::UpdateSpawnSpacing() {
    s32 spacing;

    spacing = gCurrentSkyContext->mMode == SKY_MODE_GAME ? 0xf : 0xa;
    mSpawnSpacing = spacing;
}
