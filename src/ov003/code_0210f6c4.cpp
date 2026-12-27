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

void CSkyEnemyObjectManage::func_ov003_0210f6e0(SkyCamera *a1) {
    s32 v1;
    u32 v2;
    CSkyEnemyObject *v3;

    if (mActors == 0) {
        return;
    }
    v1 = 7;
    v2 = 0;
    for (; v2 < mCapacity; v2++) {
        v3 = (CSkyEnemyObject *) AddActor(0, 1);
        v3->func_ov003_0210fc8c(a1);
        v3->mUsesFixedSortKey = 1;
        v3->mFixedSortKey = 0xb00;
        v3->mDrawImp.mPolygonId = v1;
        v1++;
        if (v1 >= 0x20) {
            v1 = 7;
        }
        v3->mFlags |= SKY_ACTOR_CAMERA_ROLL;
        v3->Disable();
        v3->mUnk_08 = v2 | 0x10000000;
    }
}

void CSkyEnemyObjectManage::UpdateActors(s32 a1) {
    u32 v1;
    CActor *v2;
    CActor *v3;

    if (mActors) {
        for (v1 = 0; v1 < mCapacity; v1++) {
            v2 = mActors[v1];
            if (v2 && v2->mEnabled) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = mActors[v1];
                v3->Update(1);
            }
        }
    }
    mUnk_14 = -1;
}

static inline void func_ov003_0210f810_inline_b(CSkyEnemyObject *a0, struct UnkS32x3 a1) {
    a0->mWorldPosition.x = a1.mUnk_00;
    a0->mWorldPosition.y = a1.mUnk_04;
    a0->mWorldPosition.z = a1.mUnk_08;
}

CSkyEnemyObject *CSkyEnemyObjectManage::func_ov003_0210f810(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    CSkyEnemyObject *v1;
    CSkyContext *v2;
    s32 v3;
    struct UnkS32x3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct UnkS32x3 sp10;
    struct UnkS32x3 sp4;

    v1 = (CSkyEnemyObject *) GetActor(a1);
    if (v1) {
        v2 = gCurrentSkyContext;
        v1->RequestData(&v2->mActorDataManage, a2, a7, 5);
        v1->mFlags = 0;
        v1->mFlags = v1->mFlags | (SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_HAS_SHADOW) | 0x2000000;
        v1->SetAnim(1, 0);
        v1->Disable();
        v1->mUnk_76c = 0;
        v1->mUnk_a00 = 0xb00;
        if (v2->mMode == SKY_MODE_SKY) {
            v3 = (a5 >> 0xc) * 0x1980;
            sp10.mUnk_00 = a3 / 0x100 * 0x2200 - 0x1100000;
            sp10.mUnk_04 = a4;
            sp10.mUnk_08 = v3 / 0xc0 - 0xcc0 << 0xc;
        } else {
            v1->mUnk_a30.mFlags = v1->mUnk_a30.mFlags | 0x80000000;
            v1->mFlags = v1->mFlags | SKY_ACTOR_DEPTH_FROM_Z;
            sp10.mUnk_00 = a3 - 0x80000;
            sp10.mUnk_04 = 0x60000 - a4;
            sp10.mUnk_08 = -a5;
        }
        v1->mUnk_740.x = sp10.mUnk_00;
        v1->mUnk_740.y = sp10.mUnk_04;
        v1->mUnk_740.z = sp10.mUnk_08;
        func_ov003_0210f810_inline_b(v1, sp10);
        v1->mViewDepth = v1->mCamera->GetViewDepth((Vec3 *) &sp10);
        switch (a6) {
            case 0:
                v1->mFlags = v1->mFlags | SKY_ACTOR_IN_WORLD;
                v1->mState = 8;
                break;
            case 1:
                v1->mUnk_a00 = 0xc00;
                v1->mFlags = v1->mFlags | SKY_ACTOR_IN_WORLD;
                v1->mState = 9;
                v1->mFlags = (v1->mFlags & ~SKY_ACTOR_HAS_SHADOW) | 4;
                v1->mHitRadius = 0x10000;
                break;
            case 2:
                v1->SetPositionXY(a3, a4);
                if (a5 != 0) {
                    v5 = a5 + (0xa646e000 >> 0xc);
                    v6 = v1->mBaseScale;
                    v7 = (0xa646e000 / (s64) v5);
                    v8 = FX_Mul(v6, v7);
                    v1->mScale = v8;
                    v1->mDrawImp.mScaleX = v8;
                    v1->mDrawImp.mScaleY = v8;
                }
                v1->mState = 1;
                break;
            case 3:
                v1->SetPositionXY(a3, a4);
                if (a5 != 0) {
                    v9 = a5 + (0xa646e000 >> 0xc);
                    v10 = v1->mBaseScale;
                    v11 = (0xa646e000 / (s64) v9);
                    v12 = FX_Mul(v10, v11);
                    v1->mScale = v12;
                    v1->mDrawImp.mScaleX = v12;
                    v1->mDrawImp.mScaleY = v12;
                }
                v1->mFlags = v1->mFlags | 0x40000000;
                v1->mState = 0xb;
                break;
            case 4:
                v1->mFlags = v1->mFlags | SKY_ACTOR_IN_WORLD;
                v1->mState = 0;
                break;
            case 5:
                v1->Enable();
                v1->SetAnim(1, 0);
                v1->mUnk_a00 = 0xc00;
                v1->mFlags = 0;
                v1->mFlags = v1->mFlags | (SKY_ACTOR_CAMERA_ROLL | SKY_ACTOR_HAS_SHADOW) | 0x43000000;
                v1->mState = 0xd;
                break;
            case 6:
                v1->mFlags = v1->mFlags | SKY_ACTOR_IN_WORLD | 0x8000;
                v1->mState = 0;
                break;
        }
    }
    return v1;
}

void func_ov003_0210fb5c(CSkyEnemyObjectManage *a0) {
    u32 v1 __attribute__((aligned(4)));
    CSkyEnemyObject *v2;

    v1 = 0;
    if (v1 >= a0->mCapacity) {
        return;
    }
    do {
        v2 = (CSkyEnemyObject *) a0->mActors[v1];
        if ((*(u32 *) &v2->mFlags & 0x8000000) != 0) {
            v2->mFlags = (v2->mFlags | SKY_ACTOR_IN_WORLD | 0x42000000) & 0xc79fffff;
            v2->mState = 0xd;
            v2->mAlpha = 0x1f;
            v2->Enable();
        }
        if ((v2->mFlags & 0x4000) != 0) {
            gEnvEffectManage.SetEffectAlpha(0xfb, 0, 0);
            gEnvEffectManage.SetEffectAlpha(0xfc, 0, 0);
            gEnvEffectManage.SetEffectAlpha(0xfa, 0, 0);
        }
        v1++;
    } while (v1 < a0->mCapacity);
}

CSkyEnemyObjectManage data_ov003_021263fc;
