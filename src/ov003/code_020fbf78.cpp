#include "unk_plain_types.h"
#include "ov003/code_020fb4a8.h"
#include "ov003/code_020d5974.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_02107b10.h"
#include "registers.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201f814.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020fcd54.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"
#include "main/code_020596a0.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_020dd640.h"

struct CapturePokemonParam;

CCaptureCheckReleaseState::CCaptureCheckReleaseState() {}

void CCaptureCheckReleaseState::Init(CCaptureContext *p1) {
    class CCaptureCheckReleaseState *a1 = (CCaptureCheckReleaseState *) p1;
    s32 v4;
    CActorDataManage *v6;
    ActorData *v7;
    s32 v3;
    struct CapturePokemonParam *v2;
    CActorManage *v1;

    mUnk_14 = gCaptureData.mPokemon[0].mPokemonId;
    gSaveData.SetSceneArg(0, mUnk_14);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, 3);
    p1->mUpper->ChangeScreen(CAPTURE_UPPER_SCREEN_PARTY);
    gCapturePokemonSkillManage->ClearSkillSets();
    gCaptureBeforeEventActorDataManage.Release();
    gCapturePokemonSkillActorDataManage.Release();
    v1 = &mUnk_1c;
    v1->InitActors(2);
    mUnk_30 = mUnk_1c.AddActor(0, 1);
    mUnk_38 = gCapturePokemonTable.GetEntry((u16) mUnk_14);
    mUnk_3c = gPokeParamTable.GetEntry((u16) mUnk_14);
    v2 = mUnk_38;
    v3 = 0x4c;
    for (v4 = 0; v4 < 4; v4++) {
        if (mUnk_38->mSkillKinds[v4] >= 0xf) {
            v3 = 0x6c;
            break;
        }
    }
    v6 = &gCaptureActorDataManage;
    v7 = v6->FindData(v2->mActorNumber + 0x6b7, -1, v3);
    if (v7 != 0) {
        v6->DeleteData(v7);
    }
    RequestActorData(v6, mUnk_38->mActorNumber + 0x6b7, 0xff, 0xc, 0, 0, 0, 0, 0, 0);
    mUnk_16 = 0;
    mUnk_10 = 0;
}

void CCaptureCheckReleaseState::Proc(CCaptureContext *p1, s32 p2) {
    CActorManage *v1;
    u8 sp4[12];

    ProcMain(p1, p2, gCaptureCommandManage, sp4);
    v1 = &mUnk_1c;
    v1->UpdateActors(p2);
}

CCaptureCheckReleaseState data_ov003_021227ac;

static inline CCapturePlayer *func_ov003_020fc174_inline() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *a = gCapturePlayerManage->mPlayers[i];

        if (a != NULL && a->mKind != 0 && a->mPlayerIndex == 0) {
            return a;
        }
    }
    return NULL;
}

s32 CCaptureCheckReleaseState::ProcMain(CCaptureContext *a1, s32 a2, CCaptureCommandManage *a3, u8 *a4) {
    CCapturePlayer *a;
    BOOL b;
    struct CaptureOutcome *c;

    gTouchInput.GetTouchPanel();
    a = func_ov003_020fc174_inline();
    switch (mUnk_16) {
        case 0:
            if (a1->mUpper->mSwitchState == CAPTURE_UPPER_SWITCH_NONE) {
                mUnk_30->SetData((gCaptureActorDataManage.FindData(mUnk_38->mActorNumber + 0x6b7, 0xff, 0xc)), 0);
                mUnk_30->SetAnim(1, 1);
                mUnk_30->SetPositionXY(0x80000, 0x60000);
                mUnk_30->Disable();
                gSoundManager.func_02021c8c();
                gSoundManager.LoadGroup(0x87);
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                gMessageWindow.ReleaseMessageWindow();
                gMessageWindow.Init(1, 0, 1);
                gMessageWindow.LoadReleaseButton();
                gBinaryFileLoadManage->SetAsync(1, "CaptureCheckReleaseState.cpp", 0xee, __FUNCTION__);
                mUnk_08 = gMessageFiles.FindOrLoad(0x10000e9);
                mUnk_0c = gMessageFiles.FindOrLoad(0x100010e);
                mUnk_10 = 0;
                mUnk_16 = 1;
            }
            break;
        case 1:
            if (mUnk_08->TryFinishLoad() != 0 && mUnk_0c->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(0x10000e9, 0x24, 0, 1, 0, 0, 1, 0);
                mUnk_30->Enable();
                mUnk_10 = 0;
                mUnk_16 = 2;
            }
            break;
        case 2:
            if (gMessageWindow.IsMessageActive() == 0 && gMessageWindow.UpdateChoice() == 0) {
                c = &gCaptureData.mOutcome;
                b = FALSE;
                if (gMessageWindow.GetChoice() == MESSAGE_CHOICE_LEFT) {
                    c->mUnk_04 = 1;
                } else {
                    c->mUnk_04 = 0;
                    if (mUnk_3c->mAssistKind == POKE_ASSIST_RECOVER) {
                        b = TRUE;
                    }
                }
                gMessageWindow.CloseMessageWindow();
                if (b && a->GetGaugeValue() < (u32) a->GetGaugeMax()) {
                    RequestActorData(&gCaptureActorDataManage, 0x1940, 1, 0x45, 0, 0, 0, 0, 0, 0);
                    mUnk_10 = 0;
                    mUnk_16 = 4;
                } else {
                    gScreenFaders.StartFadeOut(0, 30, 1);
                    gScreenFaders.StartFadeOut(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 4:
            if (++mUnk_10 == 10) {
                gMessageWindow.LoadYesNoButton();
            }
            if (mUnk_10 == 20) {
                gMessageWindow.StartMessage(0x10000e9, 0x25, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 0;
                mUnk_16 = 5;
            }
            break;
        case 5:
            if (gMessageWindow.IsMessageActive() == 0 && gMessageWindow.UpdateChoice() == 0) {
                gMessageWindow.CloseMessageWindow();
                if (gMessageWindow.GetChoice() == MESSAGE_CHOICE_LEFT) {
                    CPlayerGauge *b = gPlayerGauge;

                    if (b->mState == PLAYER_GAUGE_STATE_HIDDEN) {
                        b->mStateFrames = 0;
                        b->SetState(PLAYER_GAUGE_STATE_SHOWING);
                    }
                    mUnk_16 = 6;
                    mUnk_17 = 0;
                    mUnk_10 = 0;
                } else {
                    gScreenFaders.StartFadeOut(0, 30, 1);
                    gScreenFaders.StartFadeOut(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 6:
            func_ov003_020fc6b8(a1);
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == 0) {
                a4[1] = 200;
                a3->StoreCommand(a4, 1);
                return 1;
            }
            break;
    }
    if (gSoundManager.IsSeqPlaying(0x57) == 0 && gSoundManager.IsSeqPlaying(0x58) == 0) {
        gSoundManager.LoadSeqGroup(0x58);
        gSoundManager.StartSeq(0x57, 0);
    }
    return 0;
}

s32 CCaptureCheckReleaseState::func_ov003_020fc6b8(CCaptureContext *a1) {
    s32 v11;
    s32 v2;
    CCapturePlayer *v3;
    s32 v5;
    s32 v9;
    s32 v10;
    CCapturePlayer **v1;

    Vec2 *v17;
    s32 v21;
    CActor *v22;
    CActor *v23;
    CPlayerGauge *v24;

    v1 = gCapturePlayerManage->mPlayers;
    v2 = 0;
    while (TRUE) {
        v3 = v1[v2];
        if (!v3 || !v3->mKind || v3->mPlayerIndex != 0) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    v5 = mUnk_17;
    switch (v5) {
        case 0:
            mUnk_10++;
            if (mUnk_10 == 1) {
                mUnk_34 = mUnk_1c.AddActor(0, 1);
                mUnk_34->SetData(gCaptureActorDataManage.FindData(0x1940, 1, 0x45), 0);
            }
            if (mUnk_10 == 5) {
                v9 = v3->GetGaugeValue();
                v10 = v3->GetGaugeMax();
                v11 = v9 + GetGaugeRecovery(mUnk_3c->mFieldMoveLevel);
                if (v11 > v10) {
                    v11 = v10;
                }
                mUnk_30->SetAnim(0x10, 0);
                mUnk_34->SetAnim(1, 0);
                v17 = mUnk_30->GetPosition();
                mUnk_34->SetPositionXY(v17->mX, mUnk_30->GetPosition()->mY);
                mUnk_34->Enable();
                v3->SetGaugeValue(v11 & 0xff);
                gSaveData.SetGaugeValue(v11);
                gPlayerGauge->SetGaugeValueWithEffect(0, v11);
                gMessageWindow.SetMessageParam(0, mUnk_3c->mBrowserNumber);
                gSoundManager.StartSeqArc(0x11c);
                mUnk_17 = 1;
                mUnk_10 = 0;
            }
            break;
        case 1:
            if ((((*&gPlayerGauge)))->IsValueEffectPlaying() == 0) {
                v21 = mUnk_10 + 1;
                mUnk_10 = v21;
                if (v21 == 3) {
                    v22 = mUnk_30;
                    v22->SetAnim(1, 0);
                    v23 = mUnk_34;
                    v23->Disable();
                    gSoundManager.StopSeqArc(0x11c, 0);
                    v24 = (*&gPlayerGauge);
                    if (v24->IsValueEffectPlaying() == 0) {
                        v24->mStateFrames = 0;
                        v24->SetState(PLAYER_GAUGE_STATE_HIDING);
                        v24->mSwapsWithSmall = FALSE;
                    }
                }
                if (mUnk_10 == 0xa) {
                    mUnk_18 = 0;
                    gMessageWindow.StartMessage(0x100010e, 0x19, 0, 1, 0, 0, 1, 0);
                    mUnk_17 = 2;
                }
            }
            break;
        case 2:
            if (func_ov003_020fc9fc() == 0) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mUnk_10 = 0;
                mUnk_16 = 7;
                return 1;
            }
            break;
    }
    return 0;
}

s32 CCaptureCheckReleaseState::func_ov003_020fc9fc() {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    CActor *v8;
    Vec2 sp4;

    SoundManager *pD = &gSoundManager;

    v1 = mUnk_18;
    if (v1 == 0) {
        v2 = mUnk_30;
        v2->GetPosition();
        v3 = mUnk_30;
        sp4.mY = v3->GetPosition()->mY;
        sp4.mX = -0x40000;
        v4 = mUnk_30;
        v4->StartMoveBySpeed(&sp4, 0x3000);
        mUnk_30->SetFacingAngle(0x6000);
        v5 = mUnk_30;
        v5->SetAnim(2, 0);
        mUnk_30->mDrawImp.StartAfterimages(3, 8, 0x7fff, 0);
        pD->StartStreamTwin(mUnk_3c->mBrowserNumber, 0x40);
        mUnk_18 = 1;
    } else {
        switch (v1) {
            case 1:
                v6 = mUnk_30;
                if (AbsValue(v6->GetPosition()->mX - 0x80000) >= 0x60000) {
                    mUnk_30->mHeightMotion.StartJump(0x40000, 0x20, 0x40000);
                    mUnk_18 = 2;
                }
                break;
            case 2:
                v7 = mUnk_30;
                if (v7->IsMoving() == 0) {
                    mUnk_30->mDrawImp.StopAfterimages(1);
                    v8 = mUnk_30;
                    v8->mHeightMotion.mOffset = 0;
                    v8->mHeightMotion.mFlags = v8->mHeightMotion.mFlags & -0x80000001;
                    mUnk_30->mFixedSortKey = 0;
                    mUnk_30->mUsesFixedSortKey = 0;
                    mUnk_18 = 3;
                    return 0;
                }
                break;
            case 3:
                return 0;
        }
    }
    return 1;
}

void CCaptureCheckReleaseState::Leave(CCaptureContext *a1) {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->ReleaseActors();
}

void CCaptureCheckReleaseState::Draw() {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->Draw();
}
