#include "unk_plain_types.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_0211a6a8.h"
#include "code_0208d024.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02109db8.h"
#include "main/code_02012fe8.h"
#include "code_02070df0.h"
#include "ov003/code_0210cff4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "ov003/code_0210046c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02102428.h"
#include "code_02070dfc.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "main/code_0205167c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "registers.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"

CSkyShotObjectManage::CSkyShotObjectManage() {
    MIi_CpuClear32(0, mUnk_18, 0x100);
    mUnk_118 = 0;
}

CActor *CSkyShotObjectManage::CreateActor() {
    return new CSkyShotObject;
}

s32 CSkyShotObjectManage::func_ov003_02111d68() {
    s32 v1;
    u32 v2;
    u32 v3;
    CSkyShotObject *v4;
    u32 v5;

    v1 = (s32) mActors;
    if (v1 == 0) {
        return v1;
    }
    v2 = mCapacity;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = (CSkyShotObject *) AddActor(0, 1);
        v4->mUsesFixedSortKey = 1;
        v4->mFixedSortKey = 0xb80;
        v4->mDrawImp.mPolygonId = 2;
        v4->mFlags = v4->mFlags | 2;
        v4->Disable();
        v4->mUnk_08 = v3 | 0x20000000;
        v4->mCamera = &gSkyCameras[2];
        v5 = mCapacity;
        v3++;
    } while (v3 < v5);
    return v5;
}

void CSkyShotObjectManage::UpdateActors(s32 a1) {
    CActorManage::UpdateActors(a1);
}

CSkyShotObject *CSkyShotObjectManage::func_ov003_02111e08() {
    u32 v2;
    CSkyShotObject *v4;

    for (v2 = 0; v2 < mCapacity; v2++) {
        v4 = (CSkyShotObject *) mActors[v2];
        if (v4 && !v4->mEnabled) {
            return v4;
        }
    }
    return 0;
}

static inline void set1dc_(CSkyShotObject *o, Vec3 v) {
    o->mWorldPosition = v;
}
static inline void set264_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_264 = v;
}
static inline void set284_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_284 = v;
}
static inline void set278_(CSkyShotObject *o, Vec3 v) {
    o->mUnk_278 = v;
}
CSkyShotObject *CSkyShotObjectManage::func_ov003_02111e4c(Vec2 a1, Vec2 a2, s32 a3, s32 a4) {
    CSkyShotObject **v1;
    CSkyShotObject *v5;
    u32 v4;
    u32 v3;
    s32 v2;
    struct UnkS32x8 *v6;
    s32 v8;
    s32 v9;
    struct Vec2 *v10;
    struct Vec2 sp58;
    Vec3 p;
    Vec3 sp4c;
    u8 sp40[12];
    struct Vec2 sp34;
    struct Vec2 sp10;
    struct Vec2 sp4;

    v2 = a2.mY;
    if (mActors) {
        for (v4 = 0; v4 < mCapacity; v4++) {
            v5 = (CSkyShotObject *) mActors[v4];
            if (v5 && !v5->mEnabled) {
                v6 = &mUnk_18[a4];
                v5->RequestData(&gCurrentSkyContext->mActorDataManage, v6->mUnk_08, -1, 5);
                v5->SetAnim(1, 0);
                v5->func_ov003_021125a0();
                v5->mFlags = v5->mFlags | SKY_ACTOR_HAS_SHADOW;
                v5->mHitRadius = v6->mUnk_10;
                v5->mUnk_258 = v6->mUnk_14;
                v5->mUnk_274 = v6->mUnk_18;
                v5->mUnk_25c = v6->mUnk_1c;
                v5->SetPosition(&a1);
                v5->mState = 2;
                v5->Enable();
                gSkyCameras[2].ScreenToWorld(&a1, a3, &sp4c);
                v5->mViewDepth = a3;
                s32 v8 = 0x60000 - a2.mY;
                s32 v9 = a2.mX - 0x80000;
                set1dc_(v5, sp4c);
                set264_(v5, sp4c);
                p.x = v9;
                p.y = v8;
                p.z = 0;
                set284_(v5, p);
                Vec3 d;
                VEC_Subtract(&p, &sp4c, &d);
                Vec3 n;
                VEC_Normalize(&d, &n);
                set278_(v5, n);
                v5->mFixedSortKey = 0xb80;
                gSoundManager.StartSeqArc(0x53);
                return v5;
            }
        }
    }
    return 0;
}

void CSkyShotObjectManage::func_ov003_02112084(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    UnkS32x8 *v1;
    CSkyContext *v2;
    UnkS32x8 *v3;

    v1 = mUnk_18;
    v2 = gCurrentSkyContext;
    v3 = &v1[a1];
    v3->mUnk_08 = a2;
    v1[a1].mUnk_00 = 0;
    v2->AddActorDataId(a2);
    v3->mUnk_0c = a3;
    v3->mUnk_04 = 0;
    if (a3 >= 0) {
        v2->AddActorDataId(a3);
    }
    v3->mUnk_10 = a4;
    v3->mUnk_14 = a5;
    v3->mUnk_18 = a6;
    v3->mUnk_1c = a7;
}

void CSkyShotObjectManage::func_ov003_021120fc(struct Vec2 a1, s32 a2, s32 a3) {
    EnvEffectParams sp0;

    sp0.mEffectId = 0x23;
    sp0.mPosition.mX = a1.mX;
    sp0.mPosition.mY = a1.mY;
    sp0.mSortsByY = 0;
    sp0.mDrawOrder = a3;
    sp0.mDuration = a2;
    gEnvEffectManage.SpawnEffect((&sp0));
}

void CSkyShotObjectManage::func_ov003_02112160(s32 a1, struct Vec2 a2, struct Vec2 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    CSkyShotObject *v1;

    v1 = func_ov003_02111e08();
    if (!v1) {
        return;
    }
    v1->func_ov003_021125a0();
    v1->mState = 6;
    v1->SetPosition(&a3);
    v1->mUnk_294 = a7 + 0x3c;
    v1->mUnk_298 = a4 + a7;
    v1->mUnk_25c = a5;
    v1->mFlags = v1->mFlags | SKY_ACTOR_SKIPS_DATA_LOOKUP | 0xa0000000;
    v1->Enable();
    EnvEffectParams sp0;
    switch (a1) {
        case 0:
            sp0.mEffectId = 0x24;
            v1->mHitRadius = 0x60000;
            break;
        case 1:
            sp0.mEffectId = 0x25;
            v1->mHitRadius = 0x68000;
            break;
        case 2:
            sp0.mEffectId = 0x26;
            v1->mHitRadius = 0x70000;
            break;
    }
    sp0.mPosition = *(struct EnvEffectPoint *) &a2;
    sp0.mEndPosition = *(struct EnvEffectPoint *) &a3;
    sp0.mSortsByY = 0;
    sp0.mDrawOrder = a6;
    sp0.mDuration = a4;
    sp0.mStartDelay = a7;
    s32 v11 = gEnvEffectManage.SpawnEffect((&sp0));
    v1->mUnk_2a0 = sp0.mEffectId;
    v1->mUnk_29c = v11;
}

CSkyShotObjectManage data_ov003_02126420;
