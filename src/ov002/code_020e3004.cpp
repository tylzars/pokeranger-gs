#include "ov002/code_020e2f54.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205dd9c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020f7514.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020e4200.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020e18b4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "main/scene_ids.h"

CFieldToSignState data_ov002_02128fc0;

CFieldToSignState::CFieldToSignState() {}

void CFieldToSignState::func_v0(CFieldContext *param_1) {
    CFieldUpper *v1;
    CFieldPlayer *v2;

    mUnk_04 = 0;
    mUnk_08 = 0;
    param_1->mUnk_1f64 = 0xcbaff;
    if (data_020bd32c.func_0205c3a4(0xf) != 0) {
        gScreenFaders.StartFadeOut(0, 0x1e, 2);
        gScreenFaders.StartFadeOut(1, 0x1e, 2);
        mUnk_04 = 5;
    }
    v1 = param_1->mUnk_1f48;
    v1->mUnk_1c = 0;
    v1->mUnk_14 = 0;
    v2 = param_1->func_v11(-1);
    v2->func_v35();
}

void CFieldToSignState::func_v4(CFieldContext *param_1) {
    gSignSceneData.SetCaptureBgIndex(param_1->func_v20());
}

void CFieldToSignState::Proc(CFieldContext *a1, s32 a2) {

    switch (mUnk_04) {
        case 0:
            a1->func_v11(-1)->SetFacingAngle(0x4000);
            if (!data_020bd32c.func_0205c3a4_inline2()) {
                mUnk_14.func_ov002_020f6258(&a1->mUnk_1ea4, 0x6ab, 0x6001, 5, 0, 0, 0, 0, 0, 0);
            } else {
                mUnk_14.func_ov002_020f6258(&a1->mUnk_1ea4, 0x6b6, 0x6001, 5, 0, 0, 0, 0, 0, 0);
            }
            mUnk_04 = 1;
            break;
        case 1:
            if (mUnk_14.func_ov002_020f62f8() == 0) {
                break;
            }
            mUnk_0c = mUnk_14.mUnk_24;
            mUnk_04 = 2;
            break;
        case 2: {
            mUnk_10 = data_ov002_02126138.AddActor(NULL, 1);

            struct Vec2 *p = a1->func_v11(-1)->GetPosition();

            mUnk_10->SetPositionXY(p->mX, a1->func_v11(-1)->GetPosition()->mY);
            mUnk_10->SetData(mUnk_0c, 0);
            mUnk_10->func_v5(1, 0);
            mUnk_10->SetFacingAngle(0x4000);
            mUnk_10->Enable();
            a1->func_v11(-1)->Disable();
            gSoundManager.LoadGroup(0xea);
            gSoundManager.StartSeqArc(0x23);
            mUnk_08 = !data_020bd32c.func_0205c3a4_inline2() ? 13 : 10;
            mUnk_04 = 3;
            break;
        }
        case 3:
            if (--mUnk_08 != 0) {
                break;
            }
            mUnk_10->func_v5(0x2000, 0);
            mUnk_10->mUnk_7dc |= 4;
            mUnk_04 = 4;
            break;
        case 4:
            if (!mUnk_10->mAnimPlayer.func_ov003_020efebc_inline()) {
                break;
            }
            mUnk_10->func_v5(0x4000, 0);
            mUnk_10->mHeightMotion.StartJump(0x100000, 90, 0);
            gSoundManager.LoadGroup(0xe9);
            gSoundManager.StartSeqArc(0x22);
            gScreenFaders.StartFadeOut(0, 15, 2);
            gScreenFaders.StartFadeOut(1, 15, 2);
            mUnk_04 = 5;
            break;
        case 5:
            if (gScreenFaders.IsFading(0) != 0) {
                break;
            }
            data_ov002_02126138.func_v5(mUnk_10);
            a1->mUnk_1ea4.DeleteAllData();
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = SCENE_ID_SIGN;
            }
            break;
    }
}

void CFieldToSignState::func_v3() {}
