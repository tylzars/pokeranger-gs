#include "unk_plain_types.h"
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
#include "ov002/code_020e457c.h"
#include "ov002/code_020f99b4.h"
#include "main/code_0205aab0.h"

CFieldChargeState::CFieldChargeState() {}

void CFieldChargeState::Enter(CFieldContext *param_1) {
    CFieldContext *a1 = param_1;
    CFieldPokemon *v1;
    CFieldPokemon *v2;
    s32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    CPlayerGauge *v9;

    class MessageWindow *d;

    d = &gMessageWindow;
    mUnk_0c = 0;
    a1->mActiveFlags = 0xcbaff;
    v1 = (CFieldPokemon *) a1->mNextStateArg;
    mUnk_64 = v1;
    v1->func_ov002_020f7764(0x7fca, -1);
    v2 = mUnk_64;
    v3 = v2 ? v2->mPokeParam->mFieldMoveLevel : 1;
    mUnk_08 = v3;
    d->SetMessageParam(0, ((CFieldPokemon *) a1->mNextStateArg)->mPokeParam->mBrowserNumber);
    v4 = a1->GetGauge(-1);
    v5 = a1->GetPlayerGaugeMax(-1);
    v6 = 1;
    if (v4 >= v5) {
        d->StartMessage(0x100010e, 0x18, 0, v6, 0, 1, 1, 0);
        v7 = 0;
    } else {
        d->StartMessage(0x100010e, 0x17, 0, v6, 0, 1, 1, 0);
        v7 = 1;
    }
    mUnk_04 = v7;
    gSaveData.SetSceneArg(0, (s16) mUnk_64->mPokemonId);
    gSaveData.SetSceneArg(1, 0);
    a1->mUpper->mUsesFade = TRUE;
    a1->mUpper->ChangeScreen(3, 0, 1, 0);
    v9 = a1->mPlayerGauge;
    if (v9->mState != PLAYER_GAUGE_STATE_SMALL) {
        return;
    }
    v9->mStateFrames = 0;
    v9->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CFieldChargeState::Leave(CFieldContext *param_1) {
    struct Unkov002_020ea54cB_4 *v1;
    s32 v2;
    s32 v3;

    if (mUnk_64 && mUnk_0c != 0) {
        ActorData *v3 = mUnk_64->mData;
        param_1->GetCompanions(-1)->RemoveFollower(mUnk_64);
        gSaveData.RemovePartyPokemon(mUnk_64->mUnk_08);
        CActorManage *manage = &data_ov002_0212981c;
        manage->func_v5(mUnk_64);
        param_1->mPartyDataManage.DeleteData(v3);
    }
    mUnk_64 = 0;
    gFieldEventActorManage.RemoveAllActors();
    param_1->mStateDataManage.DeleteAllData();
    param_1->mUpper->ChangeScreen(1, 0, 1, 0);
}

CFieldChargeState data_ov002_02129050;

static inline void func_ov002_020e3c00_inline(CFieldActor *a, struct Vec2 b) {
    a->mUnk_7cc = b;
}

static inline BOOL func_ov002_020e3c00_inline2(CFieldActor *a) {
    return a->mUnk_7e0 != 0;
}

static inline BOOL func_ov002_020e3c00_inline3(CFieldContext *a) {
    return a->mCamera.mMoveFrameCount == 0;
}

void CFieldChargeState::Proc(CFieldContext *a1, s32 a2) {
    MessageWindow *p = &gMessageWindow;

    switch (mUnk_04) {
        case 0:
            if (p->IsMessageActive() != 0) {
                return;
            }
            p->CloseMessageWindow();
            mUnk_04 = 13;
            mUnk_64->mDrawImp.ClearOutline();
            break;
        case 1:
            if (p->IsMessageActive() != 0) {
                return;
            }
            if (p->UpdateChoice() != 0) {
                return;
            }
            if (p->GetChoice() == MESSAGE_CHOICE_LEFT) {
                mUnk_04 = 2;
            } else {
                mUnk_04 = 13;
            }
            p->CloseMessageWindow();
            mUnk_64->mDrawImp.ClearOutline();
            break;
        case 2:
            func_ov002_020f6224(&mUnk_14);
            if (mUnk_14.func_ov002_020f6258(&a1->mStateDataManage, mUnk_64->mData->mFileId, 0x38, 5, 0, 0, 0, 0, 0,
                                            0) != 0) {
                mUnk_04 = 3;
            }
            break;
        case 3:
            if (mUnk_14.func_ov002_020f62f8() == 0) {
                return;
            }
            mUnk_58 = mUnk_14.mData;
            mUnk_04 = 4;
            break;
        case 4:
            mUnk_5c = gFieldEventActorManage.AddActor(NULL, 1);
            mUnk_5c->SetPosition(mUnk_64->GetPosition());
            mUnk_5c->mHeightMotion.mBaseHeight = mUnk_64->mHeightMotion.mBaseHeight + mUnk_64->mHeightMotion.mOffset;
            mUnk_5c->SetData(mUnk_58, 0);
            mUnk_5c->func_v5(1, 0);
            mUnk_5c->SetFacingAngle(0x6000);
            mUnk_5c->SetFacingMode(1, 0);
            if (a1->mMapKind == 1) {
                mUnk_5c->mUnk_5e0.Disable();
            } else {
                func_ov002_020e3c00_inline(mUnk_5c, mUnk_64->mUnk_7cc);
                mUnk_5c->func_ov002_020e71a8_inline(mUnk_64->mUnk_7c4);
            }
            a1->mCamera.mTargetActor = 0;
            a1->mCamera.mMoveFrameCount = 0;
            a1->mCamera.MoveTo(*mUnk_5c->GetPosition(), 30);
            mUnk_04 = 5;
            break;
        case 5:
            if (func_ov002_020e3c00_inline3(a1)) {
                mUnk_04 = 6;
            }
            break;
        case 6:
            mUnk_64->func_ov002_020fa110();
            mUnk_64->Disable();
            mUnk_5c->Enable();
            mUnk_5c->func_v5(8, 0);
            mUnk_60 = 0;
            mUnk_04 = 7;
            break;
        case 7:
            if (!mUnk_5c->mAnimPlayer.func_ov003_020efebc_inline()) {
                if (mUnk_5c->mAnimPlayer.mLoops == FALSE) {
                    return;
                }
                if (mUnk_60++ <= 40) {
                    return;
                }
            }
            mUnk_5c->func_v5(16, 0);
            mUnk_10 = a1->GetGauge(-1) + GetGaugeRecovery(mUnk_08);
            a1->mPlayerGauge->SetGaugeValueWithEffect(mUnk_08, mUnk_10);
            gSoundManager.StartSeqArc(27);
            mUnk_04 = 8;
            break;
        case 8:
            if (a1->mPlayerGauge->IsValueEffectPlaying() != 0) {
                return;
            }
            p->StartMessage(0x100010e, 0x19, 0, 1, 0, 1, 1, 0);
            a1->SetGauge((u8) (mUnk_10 > 0xff ? 0xff : mUnk_10), -1);
            mUnk_64->Enable();
            mUnk_5c->Disable();
            mUnk_64->func_v5(1, 0);
            gSoundManager.StopSeqArc(27, 0);
            mUnk_04 = 9;
            break;
        case 9:
            a1->mCamera.MoveTo(*a1->GetPlayer(-1)->GetPosition(), 30);
            mUnk_04 = 10;
            break;
        case 10:
            if (!func_ov002_020e3c00_inline3(a1)) {
                return;
            }
            a1->mCamera.mTargetActor = a1->GetPlayer(-1);
            a1->mCamera.mMoveFrameCount = 0;
            mUnk_04 = 11;
            break;
        case 11:
            if (p->IsMessageActive() != 0) {
                return;
            }
            p->CloseMessageWindow();
            if (mUnk_64 == NULL) {
                mUnk_04 = 13;
                return;
            }
            mUnk_5c->Disable();
            mUnk_64->Enable();
            mUnk_64->func_v22(a1->mCamera.mCenter);
            mUnk_04 = 12;
            break;
        case 12:
            if (func_ov002_020e3c00_inline2(mUnk_64)) {
                return;
            }
            mUnk_0c = 1;
            mUnk_04 = 13;
            break;
        case 13:
            a1->mNextStateId = 1;
            a1->mNextStateArg = 0;
            break;
    }
}

void CFieldChargeState::DrawState() {}
