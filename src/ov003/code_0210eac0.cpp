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

CSkyEnvEffectManage data_ov003_02126334;

CActor *CSkyEnvEffectManage::CreateActor() {
    return new CSkyEnvEffect;
}

void CSkyEnvEffectManage::func_ov003_0210ec64(CActorDataManage *a1) {
    struct ActorData *v1;
    u32 v2;
    CSkyEnvEffect *v3;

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
    v1 = a1->FindOrLoadData(0x2534, -1, 7, 0, 0, 0, 0, 0, 0);
    mPaletteFade.func_ov003_02102218((Unkov003_02102218B *) v1->mPalette.mPalette, 0);
    v2 = 0;
    for (; v2 < mCapacity; v2++) {
        AddActor(0, 1);
        v3 = (CSkyEnvEffect *) mActors[v2];
        v3->SetData(v1, 0);
        v3->mUsesFixedSortKey = 1;
        v3->SetAnim(1, 0);
        v3->mDrawImp.mPolygonId = 3;
        v3->Disable();
        v3->mUnk_08 = v2 | 0x30000000;
        v3->mUnk_1e0 = &data_ov003_02122cd8[1];
        v3->mDrawImp.mScaleX = 0x2000;
        v3->mDrawImp.mScaleY = 0x2000;
    }
}

void CSkyEnvEffectManage::UpdateActors(s32 a1) {
    s32 v1;
    s32 v2;

    func_ov003_0210f1c0();
    func_ov003_0210ee24();
    func_ov003_0210ee84();
    v1 = mNextSpawnDistance - mSpeed;
    mNextSpawnDistance = v1;
    if (v1 < 0x200000) {
        do {
            func_ov003_0210ef20();
            v2 = mNextSpawnDistance + (mSpawnSpacing << 0xc);
            mNextSpawnDistance = v2;
        } while (v2 < 0x200000);
    }
    CActorManage::UpdateActors(a1);
    mAngle = 0;
    mPaletteFade.func_ov003_02102004(a1);
}

void CSkyEnvEffectManage::func_ov003_0210ee24() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mSpeedFrameCount == 0) {
        return;
    }
    v1 = mSpeedFrames + 1;
    mSpeedFrames = v1;
    v2 = mSpeedFrameCount;
    if (v1 >= v2) {
        mSpeedFrameCount = 0;
        mSpeed = mGoalSpeed;
        return;
    }
    v3 = mStartSpeed;
    mSpeed = v3 + v1 * (mGoalSpeed - v3) / v2;
}

void CSkyEnvEffectManage::func_ov003_0210ee84() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mOffsetYFrameCount == 0) {
        return;
    }
    v1 = mOffsetYFrames + 1;
    mOffsetYFrames = v1;
    v2 = mOffsetYFrameCount;
    if (v1 >= v2) {
        mOffsetYFrameCount = 0;
        mOffsetY = mGoalOffsetY;
        return;
    }
    v3 = mStartOffsetY;
    mOffsetY = v3 + v1 * (mGoalOffsetY - v3) / v2;
}

CSkyEnvEffect *CSkyEnvEffectManage::func_ov003_0210eee4() {
    u32 v2;

    for (v2 = 0; v2 < mCapacity; v2++) {
        if (mActors[v2]->mEnabled == 0) {
            return (((CSkyEnvEffect **) mActors)[v2]);
        }
    }
    return 0;
}

static inline void func_ov003_0210ef20_inline_a(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mUnk_1e4.x = a1.mUnk_00;
    a0->mUnk_1e4.y = a1.mUnk_04;
    a0->mUnk_1e4.z = a1.mUnk_08;
}
static inline void func_ov003_0210ef20_inline_b(CSkyEnvEffect *a0, struct UnkS32x3 a1) {
    a0->mUnk_1d4 = a1.mUnk_00;
    a0->mUnk_1d8 = a1.mUnk_04;
    a0->mUnk_1dc = a1.mUnk_08;
}

void CSkyEnvEffectManage::func_ov003_0210ef20() {
    CSkyContext *v1 = data_ov003_02123148;
    CSkyEnvEffect *v2 = func_ov003_0210eee4();
    s32 x = data_020c20bc_inline(0x41) - 0x20;
    struct UnkS32x3 pos;
    s32 y = mSpawnY;
    s32 z = -mNextSpawnDistance;

    pos.mUnk_00 = mSpawnX + (x << 0xc);
    pos.mUnk_04 = y;
    pos.mUnk_08 = z;
    if (v2) {
        func_ov003_0210ef20_inline_a(v2, pos);
        func_ov003_0210ef20_inline_b(v2, pos);
        v2->Enable();
        v2->func_ov003_0210f230();
    }
    if (mFlags & SKY_ENV_SECOND_SPAWN) {
        CSkyEnvEffect *v12 = func_ov003_0210eee4();
        if (v12) {
            s32 x2 = data_020c20bc_inline(0x41) - 0x20;
            s32 y2 = mSecondSpawnY;
            s32 z2 = -mNextSpawnDistance;

            pos.mUnk_00 = mSpawnX + (x2 << 0xc);
            pos.mUnk_04 = y2;
            pos.mUnk_08 = z2;
            func_ov003_0210ef20_inline_a(v12, pos);
            func_ov003_0210ef20_inline_b(v12, pos);
            v12->Enable();
            v12->func_ov003_0210f230();
        }
    }
    mSpawnX += mSpawnXPerSpawn;
    if (v1->mUnk_2250 == 1) {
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

void CSkyEnvEffectManage::func_ov003_0210f150() {
    s32 v1;

    func_ov003_0210f1c0();
    for (v1 = mNextSpawnDistance = -0x60000; v1 < 0x200000; v1 = mNextSpawnDistance += mSpawnSpacing << 0xc) {
        func_ov003_0210ef20();
    }
}

void CSkyEnvEffectManage::func_ov003_0210f194(s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
        mStartSpeed = a1;
        mGoalSpeed = a2;
        mSpeedFrameCount = a3;
        mSpeedFrames = 0;
    } else {
        mSpeedFrameCount = 0;
        mSpeed = a2;
    }
}

void CSkyEnvEffectManage::func_ov003_0210f1c0() {
    s32 v1;

    v1 = data_ov003_02123148->mUnk_2250 == 1 ? 0xf : 0xa;
    mSpawnSpacing = v1;
}
