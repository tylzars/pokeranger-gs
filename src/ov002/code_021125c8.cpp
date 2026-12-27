#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "main/code_02012fcc.h"
#include "code_02069b44.h"
#include "code_020697b0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02045bb4.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "mi_memory.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009000.h"
#include "code_0208cf44.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov002/code_021131dc.h"
#include "ov002/code_020dcee0.h"
#include "registers.h"

CCommuFieldAuthoringEventState data_ov002_0212cc78;

s32 data_ov002_0212cc64[2];

// Nothing reads this.
u32 data_ov002_0212ccf8[0x7f];

void CCommuFieldAuthoringEventState::Enter(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    struct CommuPlayerState *v2;

    mUnk_50 = a1->mUnk_21ac;
    mUnk_48 = 1;
    a1->mActiveFlags = 0xcb2cf;
    mUnk_58.Init(mUnk_7c, 0x80);
    a1->GetPlayer(-1)->SetFacingMode(1, 0);
    mUnk_54 = 0;
    v2 = &gCommuData.mPlayers[(u8) gCommuDataManager->GetAid()].mPlayerState;
    v2->mState &= 0x7f;
    v2->mState |= 0x80;
}

static inline BOOL func_ov002_02112670_inline(u8 a) {
    return (GetPlayerState(a)->mState & 0x80) ? TRUE : FALSE;
}

static inline void func_ov002_02112670_inline2(u8 a) {
    GetPlayerState(a)->mState &= 0x7f;
}

void CCommuFieldAuthoringEventState::Proc(CFieldContext *a1, s32 a2) {
    CCommuContext *b = (CCommuContext *) a1;

    b->GetPlayer(-1)->GetPosition();
    if (mUnk_48 >= 2 && mUnk_48 < 6 && mUnk_58.ExecInstructions(0xfffff) == 2) {
        if (mUnk_48 != 9) {
            mUnk_48 = 8;
        }
    }
    switch (mUnk_48) {
        case 0: {
            Vec2 c = *&b->mCamera.mOffset;
            if (c.mX != 0 || c.mY != 0) {
                Vec2 d;
                d.mX = 0;
                d.mY = 0;
                b->mCamera.SetGoalOffset(*&d, 0x4000);
                return;
            }
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mUnk_48 = 1;
            b->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            if (mUnk_50 == 0) {
                return;
            }
            b->mActiveFlags = 0xcb2cf;
            return;
        }
        case 4:
            if (!gScreenFaders.IsFading(0)) {
                mUnk_48 = 5;
            }
            return;
        case 1: {
            CCommuDataManager *c = gCommuDataManager;
            if (!c->IsIdle() && gCommuData.mQuestState != 2) {
                s32 d = c->GetAid();
                s32 i;
                for (i = 0; i < 4; i++) {
                    if (i != d && c->IsConnected(i) && !func_ov002_02112670_inline(i)) {
                        break;
                    }
                }
                if (i < 4) {
                    return;
                }
            }
            b->GetPlayer(-1)->mHeightMotion.mBaseHeight = 0;
            data_ov002_0212cc64[0] = 0;
            data_ov002_0212cc64[1] = 0;
            struct ScriptBlock *e = b->mQuestScript.GetScriptBlock();
            if ((e == NULL || !mUnk_58.StartNamedFunction(e, b->GetScriptFunction())) &&
                gScreenFaders.GetBrightness(0)) {
                gScreenFaders.StartFadeIn(0, 16, 1);
            }
            b->ClearScriptFunction();
            mUnk_48 = 5;
            return;
        }
        case 6:
            if (gScreenFaders.IsFading(0)) {
                return;
            }
            mUnk_48 = 7;
            gScreenFaders.StartFadeIn(0, 30, 1);
            b->mActiveFlags = 0xc8aff;
            return;
        case 7:
            if (!gScreenFaders.IsFading(0)) {
                mUnk_48 = 8;
            }
            return;
        case 8: {
            CCommuDataManager *c = gCommuDataManager;
            s32 d = c->GetAid();
            func_ov002_02112670_inline2(d);
            if (b->mNextStateId != 0) {
                return;
            }
            if (gCommuData.mQuestState != 2) {
                if (!c->IsIdle()) {
                    s32 i;
                    for (i = 0; i < 4; i++) {
                        if (i != d && c->IsConnected(i) && func_ov002_02112670_inline(i)) {
                            break;
                        }
                    }
                    if (i < 4) {
                        return;
                    }
                }
                b->mNextStateId = 1;
                b->mNextStateArg = 0;
            } else {
                s32 e = gCommuData.mOwnPokemonCount;
                for (s32 i = 0; i < e; i++) {
                    gCommuData.mPlayerPokemon[d].mPokemonIds[i] = gCommuData.mOwnPokemonIds[i];
                    gCommuData.mPlayerPokemon[d].mOwners[i] = d;
                }
                gCommuData.mPlayerPokemon[d].mCount = e;
                b->mNextStateId = 10;
                b->mNextStateArg = 0;
            }
            return;
        }
        case 9: {
            gSoundManager.LoadSeqGroup(0x55);
            gSoundManager.StartSeq(0x54, 0);
            struct ScriptBlock *e = b->mCommonScript.GetScriptBlock();
            if (e != NULL) {
                mUnk_58.StartNamedFunction(e, "sToCapture");
            }
            mUnk_50 = 0;
            mUnk_48 = 5;
            break;
        }
    }
}

void CCommuFieldAuthoringEventState::DrawState() {}

void CCommuFieldAuthoringEventState::Leave(CFieldContext *param_1) {
    gFieldEventActorManage.RemoveAllActors();
    param_1->mStateDataManage.DeleteAllData();
    (param_1->GetPlayer(-1))->SetFacingMode(0, 0);
}
