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

CWaterEnvEffectManage data_ov023_020db480;

CActor *CWaterEnvEffectManage::CreateActor() {
    return new CWaterEnvEffect;
}

void CWaterEnvEffectManage::func_ov023_020d7a78(CActorDataManage *a1) {
    ActorData *v1;
    u32 v2;
    CActor *v4;
    s32 v6;

    if (!mActors) {
        return;
    }
    v1 = a1->FindOrLoadData(0x24e9, 0xffff, 5, 0, 0, 0, 0, 0, 0);
    for (v2 = 0; v2 < mCapacity; v2++) {
        AddActor(0, 1);
        mActors[v2]->SetData(v1, 0);
        mActors[v2]->mUsesFixedSortKey = 1;
        mActors[v2]->mFixedSortKey = 0x300;
        mActors[v2]->SetAnim(1, 0);
        v4 = mActors[v2];
        v4->func_02053858_inline2(0xc000);
        mActors[v2]->mDrawImp.mPolygonId = 2;
        mActors[v2]->Disable();
        v6 = v2 | 0x30000000;
        mActors[v2]->mUnk_08 = v6;
    }
}

void CWaterEnvEffectManage::UpdateActors(s32 a1) {
    if (--mUnk_14 <= 0) {
        CWaterEnvEffect *v2 = 0;
        mUnk_14 = MATH_Rand16_i(&gRandContext, 8);
        for (u32 i = 0; i < mCapacity; i++) {
            if (!mActors[i]->mEnabled) {
                v2 = (CWaterEnvEffect *) mActors[i];
                break;
            }
        }
        if (v2) {
            s32 y = mUnk_18 > 0 ? -0x8000 : 0x108000;
            s32 x = (MATH_Rand16_i(&gRandContext, 0xb8) << 12) + 0x4000;
            v2->Enable();
            v2->SetPositionXY(x, y);
            v2->mUnk_1f0 = mUnk_18;
            v2->SetAnim(1 << MATH_Rand16_i(&gRandContext, 3), 0);
            v2->mUnk_1dc.mUnk_08 = 0x4000;
        }
    }
    CActorManage::UpdateActors(a1);
}
