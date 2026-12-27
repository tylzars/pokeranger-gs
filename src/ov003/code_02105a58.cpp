#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "unk_virtuals.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"
#include "main/code_020596a0.h"

CSkyCaptureState data_ov003_02125564;

CSkyCaptureState::CSkyCaptureState() {}

void CSkyCaptureState::Enter(CStaffrollContext *param_1) {
    CSkyCaptureState *a0 = this;
    CStaffrollContext *a1 = param_1;
    CPlayerGauge *v1 __attribute__((aligned(4)));
    CPlayerGauge *v2;

    if (a1->mMode == SKY_MODE_SKY) {
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
    }
    if ((gSkyStartParams.mPlayerKind & 1) == 0) {
        gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, TRUE);
    }
    v1 = gPlayerGauge;
    v1->mStateFrames = 0;
    v1->SetState(PLAYER_GAUGE_STATE_SHOWN);
    v1->SetSmall(FALSE);
    gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
    v2 = gPlayerGauge;
    if (v2->mState == PLAYER_GAUGE_STATE_HIDDEN) {
        v2->mStateFrames = 0;
        v2->SetState(PLAYER_GAUGE_STATE_SHOWING);
    }
    gPlayerGauge->SetButtonMask(PLAYER_GAUGE_SHOW_LEFT);
    gPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_RIGHT, FALSE);
    a1->mCaptureContext->mKeepsRunning = TRUE;
    if ((a1->mFlags & 0x800) != 0) {
        *(u32 *) &a1->mFlags &= ~0x400;
        a1->mFlags &= ~0x800;
        gTutorialManage.StartScriptFunction("main");
    }
    GetPokemonManage();
    a0->mUnk_0c = 1;
    a0->mUnk_14 = a0->mUnk_10 = 0;
    a0->mUnk_24 = 0x14;
    if ((a1->mFlags & 0x1000) != 0) {
        a0->mUnk_24 = a0->mUnk_24 - 3;
    }
    a0->mUnk_28 = a0->mUnk_24;
    a0->mUnk_30 = a0->mUnk_2c = 1;
    a0->mUnk_34 = 0;
    a0->mUnk_38 = a1->mPlayer.mUnk_2ac;
    a0->mUnk_18 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_00;
    a0->mUnk_20 = data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_04;
    a1->mFlags = a1->mFlags | 0x2000;
    a0->mUnk_04 = a0->mUnk_08 = 0;
}

static inline CCapturePlayer *func_ov003_02105c30_inline() {
    s32 i;

    for (i = 0; i < 4; i++) {
        CCapturePlayer *p = gCapturePlayerManage->mPlayers[i];
        if (p != 0 && p->mKind == 1) {
            return p;
        }
    }
    return 0;
}

void CSkyCaptureState::Proc(CSkyContext *a1, s32 a2) {
    CCaptureContext *v1;

    switch (mUnk_04) {
        case 0:
            a1->mEnableFlags = 0x1fc03c0;
            a1->mCaptureContext->mState = CAPTURE_STATE_NORMAL;
            a1->mCaptureContext->mNextState = CAPTURE_STATE_NONE;
            v1 = gCurrentCaptureContext;
            if (v1 != 0) {
                v1->mIsPlayStarted = TRUE;
                v1->mIsInputEnabled = TRUE;
            }
            mUnk_04 = 1;
        case 1:
            v1 = a1->mCaptureContext;
            if (v1->IsTimeCounted() != 0 && v1->mCaptureFrames < CAPTURE_FRAMES_MAX) {
                v1->mCaptureFrames++;
            }
            func_ov003_021065f4(a1);
            if (func_ov003_021062b0(a1) == 0) {
                a1->mFlags &= ~0x2000;
                gCapturePokemonSkillManage->StopSkills();
                mUnk_08 = 4;
            } else if (IsAnyGaugeEmpty(GetPlayerManage()->mPlayers) != FALSE) {
                mUnk_1c = 0;
                a1->mCaptureContext->mState = CAPTURE_STATE_LOSE;
                mUnk_08 = 5;
            } else {
                if (((CCaptureContext *) *(s32 *) &a1->mCaptureContext)->mNextState == CAPTURE_STATE_RUNAWAY) {
                    a1->mCaptureContext->mState = CAPTURE_STATE_RUNAWAY;
                    mUnk_08 = 6;
                }
            }
            break;
        case 4:
            if (gScreenFaders.GetBrightness(0) != 0) {
                gScreenFaders.StartFadeIn(0, 1, 0);
            }
            func_ov003_02105c30_inline()->InitResultValues();
            gSoundManager.LoadSeqGroup(0x57);
            gSoundManager.StartSeq(0x56, 0);
            a1->mCaptureContext->mState = CAPTURE_STATE_WIN;
            mUnk_04 = 3;
            break;
        case 3:
            if (gSoundManager.IsSeqPlaying(0x56) == 0) {
                gCurrentCaptureContext->ResetCapture();
                gCapturePokemonSkillManage->StopSkills();
                a1->mCaptureContext->mResultBonus.ComputeBonus();
                a1->mUpper.func_ov003_02112b74(5);
                a1->mCaptureContext->mState = CAPTURE_STATE_RESULT;
                mUnk_1c = 0;
                a1->mColorFilter.StartFade(0, 8, 0x10, 0x2000);
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (a1->mUpper.mUnk_10 == 0) {
                if (mUnk_1c < 10) {
                    mUnk_1c++;
                } else {
                    CTouchPanel *v8 = gTouchInput.GetTouchPanel();
                    CPadKey *v7 = &gKeyInput.mPad;
                    if (v8->mPressed == 0 && (u16) (v7->mPressed & 1) == 0) {
                        break;
                    }
                    CCapturePlayer *v2 = func_ov003_02105c30_inline();
                    if (v2->mIsResultDone == FALSE) {
                        v2->mIsSkipRequested = TRUE;
                    } else {
                        s32 v5 = a1->mCaptureContext->mResultBonus.mImprovedPokemonCount;
                        if (v5 > 0) {
                            gSoundManager.StartSeqArc(0x16f);
                            a1->mCaptureContext->mResultBonus.mIsMenuReleaseRequested = TRUE;
                            gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                            mUnk_1c = 0;
                            mUnk_04 = 11;
                        } else {
                            mUnk_04 = 10;
                        }
                    }
                }
            }
            break;
        case 11:
            if (mUnk_1c < 2) {
                mUnk_1c++;
            } else {
                gMessageWindow.SetMessageParam(0, a1->mCaptureContext->mResultBonus.mImprovedPokemonCount);
                gMessageWindow.StartMessage(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                mUnk_04 = 12;
            }
            break;
        case 12:
            if (gMessageWindow.IsMessageActive() == 0) {
                gMessageWindow.CloseMessageWindow();
                mUnk_04 = 10;
            }
            break;
        case 10:
            a1->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_OFF);
            gSoundManager.StartSeqArc(0x16f);
            gCaptureData.mOutcome.mResult = 1;
            if (a1->mCaptureContext->mBrowserAddList.mUnk_20 == 0) {
                mUnk_04 = 8;
            } else {
                a1->mCaptureContext->mState = CAPTURE_STATE_ADD_BROWSER;
                a1->mNextState = SKY_STATE_CAPTURE_ADD_BROWSER;
            }
            break;
        case 8:
            a1->mColorFilter.StartFade(8, 0, 0x10, 0x2000);
            a1->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
        case 5:
            if (++mUnk_1c > 0xa0) {
                gCaptureData.mOutcome.mResult = 2;
                gScreenFaders.StartFadeOut(0, 0x3c, 2);
                gScreenFaders.StartFadeOut(1, 0x3c, 2);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == 0) {
                s32 v3 = (*(CBinaryFileLoadManage **) &gBinaryFileLoadManage)->mIsAsync;
                (*(CBinaryFileLoadManage **) &gBinaryFileLoadManage)
                    ->SetAsync(0, "SkyCaptureState.cpp", 0x13e, __FUNCTION__);
                CSkyUpper *v9 = &a1->mUpper;
                if (a1->mMode == SKY_MODE_SKY) {
                    v9->func_ov003_02112be4(1);
                } else if (a1->mMapFileId != 0) {
                    v9->func_ov003_02112be4(3);
                } else {
                    v9->func_ov003_02112be4(2);
                }
                (gBinaryFileLoadManage)->SetAsync(v3, "SkyCaptureState.cpp", 0x14f, __FUNCTION__);
                a1->mScriptPlayer.func_ov003_0210576c("gameover");
                a1->mNextState = SKY_STATE_CAPTURE_AFTER;
            }
            break;
        case 6:
            if (gScreenFaders.GetBrightness(0) != 0) {
                gScreenFaders.StartFadeIn(0, 1, 0);
            }
            gCaptureData.mOutcome.mResult = 3;
            a1->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
    }
    if (mUnk_08 != 0) {
        mUnk_04 = mUnk_08;
        mUnk_08 = 0;
        CSkyCaptureContext *v5 = a1->mCaptureContext;
        v5->mUnk_388.mUnk_1d4 &= ~8;
        v5->mUnk_388.func_ov003_021178d4();
        CCapturePlayer *v4 = GetPlayerManage()->mPlayers[0];
        ((CSkyCapturePlayer *) v4)->EndPokeAssist();
        ClearCaptureLine(v4);
    }
}

void CSkyCaptureState::Leave(CSkyContext *a1) {}

s32 CSkyCaptureState::func_ov003_021062b0(CSkyContext *a1) {
    s32 v1 = 1;
    s32 v3 = GetPokemonManage()->mActorCount;
    struct Unkov003_02126550 *const v2 = &data_ov003_02126550;

    if (mUnk_10 != 0) {
        mUnk_10--;
    }
    if (mUnk_0c < v2->mUnk_04) {
        if (mUnk_10 <= 0) {
            if (mUnk_20 < 0) {
                if (v3 == 0) {
                    mUnk_20 = 7;
                    func_ov003_02106360(a1);
                }
            } else if (v3 <= mUnk_20) {
                func_ov003_02106360(a1);
            }
        }
    } else {
        a1->mCaptureContext->mKeepsRunning = FALSE;
        if (v3 == 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unkov003_02106360_108;

struct V02106360 {
    s32 x, y;
};

static inline struct ActorAnim *func_ov003_02106360_entry(s32 a, s32 b) {
    return &data_ov003_02126550.mUnk_14[a].mUnk_08[b];
}

void CSkyCaptureState::func_ov003_02106360(CSkyContext *a1) {
    s32 v2;
    struct Unkov003_02126550 *v3;
    CCapturePokemonManage *v5;
    s32 v6;
    CActor *v7;
    struct ActorAnim *v1;
    s32 v9;
    CCapturePokemonState *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_02106360_108 *v15;
    s32 v16;
    u32 v17;
    struct Unkov003_02106360_108 *v18;
    u16 v19;
    s32 v20;
    u32 v21;
    u16 v22;
    const s16 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    class CCaptureUpperNormalScreen *v28;
    ActorIterator sp14;
    struct CapturePokemonEntry sp1c;

    mUnk_10 = 0x14;
    v1 = func_ov003_02106360_entry(mUnk_0c, mUnk_14);
    sp1c.mPokemonId = v1->mDirectionKind;
    sp1c.mGuardState = v1->mLoops;
    sp1c.mUnused08 = 0;
    v3 = &data_ov003_02126550;
    CSkyCapturePokemon *v4 = new CSkyCapturePokemon;
    v5 = GetPokemonManage();
    sp14.Init(v5);
    v6 = 0;
    v7 = sp14.Next();
    while (v7) {
        v6 |= 1 << v7->mUnk_08;
        v7 = sp14.Next();
    }
    for (v9 = 0; v9 < 8; v9++) {
        if ((v6 & (1 << v9)) == 0) {
            break;
        }
    }
    if (v9 >= 8) {
        return;
    }
    v10 = new CCapturePokemonNormalState;
    v5->AddPokemonActor(v9, mUnk_18, &sp1c, v10, v4);
    V02106360 pos = *(V02106360 *) &v1->mCellBankIndex;
    if (pos.x < 0) {
        pos.y >>= 0xc;
        v22 = data_020c20bc_inline(pos.y + 1);
        v24 = (u16) (0x7fff & data_020c20bc_inline(0));
        v23 = FX_SinCosTable_;
        pos.x = v22 * v23[v24 >> 4 << 1] + 0x80000;
        pos.y = v22 * v23[(v24 >> 4 << 1) + 1] + 0x60000;
    }
    v4->SetPositionXY(pos.x + 0x100000, pos.y);
    v4->mCaptureStatus = 1;
    v4->mUnk_4000 = v4->mUnk_4000 | 2;
    v26 = mUnk_14 + 1;
    mUnk_14 = v26;
    if (v26 >= mUnk_18) {
        mUnk_14 = 0;
        v27 = mUnk_0c + 1;
        mUnk_0c = v27;
        if (v27 < v3->mUnk_04) {
            mUnk_18 = v3->mUnk_14[v27].mUnk_00;
            mUnk_20 = v3->mUnk_14[mUnk_0c].mUnk_04;
        }
    }
    v28 = (CCaptureUpperNormalScreen *) a1->mUpper.mUnk_0c;
    v28->CollectPokemonRows();
    v28->PrintPokemonNames();
}

void CSkyCaptureState::func_ov003_021065f4(CSkyContext *a1) {
    CCapturePlayer *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = GetPlayerManage()->mPlayers[0];
    if ((gSkyStartParams.mPlayerKind & 1) != 0) {
        return;
    }
    if ((a1->mFlags & 0x400) == 0) {
        return;
    }
    v2 = a1->mCaptureContext;
    v3 = (v2->mUnk_388.mUnk_1d4 & 8) != 0;
    if (v3 != 0) {
        return;
    }
    v4 = v1->mPokeAssist.mActiveAssist != 0;
    if (v4 != 0) {
        return;
    }
    v5 = mUnk_34;
    if (v5 != 0) {
        mUnk_34 = v5 - 1;
        return;
    }
    mUnk_34 = 0xb4;
    if (data_020c20bc_inline(mUnk_28) >= mUnk_30) {
        return;
    }
    mUnk_28 = mUnk_24;
    mUnk_30 = mUnk_2c;
    v2->mUnk_388.mUnk_1d4 |= 8;
}

void CSkyCaptureState::Draw() {}
