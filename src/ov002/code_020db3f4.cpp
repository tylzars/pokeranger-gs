#include "ov002/code_020da1d0.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e9be0.h"

CFieldNormalStateBase::CFieldNormalStateBase() {}

void CFieldNormalStateBase::Enter(CFieldContext *context) {
    CFieldContext *fieldContext;
    CFieldPlayerControl *control;
    CFieldPlayer *player;

    fieldContext = context;
    if (mPlayerControl) {
        player = fieldContext->func_v11(-1);
        control = mPlayerControl;
        control->mUnk_24.mUnk_10 = 0;
        control->mUnk_40 = 0;
        control->mUnk_08 = player;
        control->mUnk_0c = &fieldContext->mUnk_b0;
        control->mUnk_70 = 0;
    }
    gSoundManager.func_02022028();
    fieldContext->mUnk_2184->func_ov002_02116a40_inline();
    fieldContext->mUnk_b0.mUnk_5c = 0;
}

void CFieldNormalStateBase::UpdateBeforeProc(CFieldContext *context, s32 a2) {
    CFieldPlayerControl *control;

    control = mPlayerControl;
    if (control == NULL) {
        return;
    }
    control->func_ov002_02101680();
    mPlayerControl->func_ov002_02101b8c(context);
}

void CFieldNormalStateBase::Proc(CFieldContext *context, s32 a2) {
    CFieldPlayerControl *control;
    CFieldContext *fieldContext;
    CFieldPlayer *player;
    s32 v4;
    s32 v5;
    s32 v6;
    CFieldPokemon *wildPokemon;
    CPlayerGauge *gauge;
    s32 gaugeState;

    control = mPlayerControl;
    if (control) {
        control->func_v9(context);
    }
    fieldContext = data_ov002_021260e0;
    player = fieldContext->func_v11(-1);
    v4 = player->mUnk_848 != 0;
    if (v4 == 0 && ((v5 = player->mUnk_83c) != 2 || player->mUnk_840 == 0)) {
        if (v5 != -1 || (v6 = player->mUnk_7f4) != 6) {
            wildPokemon = (CFieldPokemon *) fieldContext->func_v15();
            if (wildPokemon != NULL) {
                fieldContext->func_ov002_020d5d8c(wildPokemon);
            }
        }
    }
    context->mUnk_b0.mUnk_14 = context->func_v11(-1);
    context->mUnk_b0.mUnk_34 = 0;
    gauge = context->mUnk_2184;
    gaugeState = gauge->mState;
    if (gaugeState == PLAYER_GAUGE_STATE_SHOWN) {
        return;
    }
    if (gaugeState != PLAYER_GAUGE_STATE_HIDDEN) {
        return;
    }
    gauge->mStateFrames = 0;
    gauge->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CFieldNormalStateBase::Leave(CFieldContext *context) {
    if (context->mUnk_1f18 != 0x11) {
        context->mUnk_2184->func_ov002_020d4140_inline2();
    }
    context->mUnk_b0.mUnk_5c = 0;
    context->func_ov002_020da430();
}

CFieldNormalState::CFieldNormalState() {
    mPlayerControl = &mOwnPlayerControl;
}

void CFieldNormalState::Enter(CFieldContext *context) {
    CFieldNormalStateBase::Enter(context);
    context->mUnk_1f64 = 0xffefcfff;
    context->mUnk_21bc = 2;
    gTouchInput.mDirect.Reset(8);
    gEnvEffectManage.mEmitsParticles = TRUE;
}

void CFieldNormalState::Proc(CFieldContext *context, s32 a2) {
    CFieldNormalStateBase::Proc(context, a2);
}

void CFieldNormalState::Leave(CFieldContext *context) {
    BOOL isBitClear __attribute__((aligned(4)));
    CFieldPokemon *pokemon;

    isBitClear = (context->mUnk_1f24 & 2) ? FALSE : TRUE;
    if (isBitClear == FALSE && context->mUnk_1f18 != 0x16) {
        mOwnPlayerControl.func_ov002_021048f4();
    }
    CFieldNormalStateBase::Leave(context);
    gEnvEffectManage.mEmitsParticles = FALSE;
    pokemon = context->mUnk_12c;
    if (!pokemon) {
        return;
    }
    if (pokemon->mEnabled && pokemon->mUnk_85c != 0x6b && pokemon->mUnk_804 != NULL) {
        ((CFieldPartnerPokemonState *) pokemon->mUnk_804)->func_ov002_020ea140();
    }
}

void CFieldNormalState::UpdateAfterField(CFieldContext *context, s32 a2) {
    s32 otherStateArg;
    s32 stateArg;

    if (context->mUnk_1f18 == 0) {
        if (context->func_v22(-1) != 0) {
            if (context->func_v11(-1)->mUnk_7f4 != 0) {
                if (context->func_v11(-1)->mUnk_7f4 == 1) {
                    goto l29;
                }
            } else {
            l29:;
                if (context->mUnk_2334.mUnk_00_1) {
                    context->mUnk_1f18 = 0xd;
                    context->mUnk_1f1c = 0;
                } else if (context->mUnk_2334.mUnk_00_3) {
                    context->mUnk_1f18 = 8;
                    context->mUnk_1f1c = 0;
                } else if (context->mUnk_2334.mUnk_00_2) {
                    context->mUnk_1f18 = 6;
                    context->mUnk_1f1c = 0;
                } else if (context->mUnk_2334.mUnk_00_4) {
                    stateArg = context->mUnk_2338;
                    context->mUnk_1f18 = 0x11;
                    context->mUnk_1f1c = stateArg;
                } else if (context->mUnk_2334.mUnk_00_5) {
                    otherStateArg = context->mUnk_233c;
                    context->mUnk_1f18 = 0x12;
                    context->mUnk_1f1c = otherStateArg;
                } else if (context->mUnk_2334.mUnk_00_6) {
                    context->func_ov002_020d8568("sRideMukuhalk", 0, 1);
                    context->mUnk_1f18 = 7;
                    context->mUnk_1f1c = 0;
                    context->mUnk_22fc.mUnk_34 = context->mUnk_2340;
                } else if (context->mUnk_2334.mUnk_00_7) {
                    context->mUnk_1f20 = context->mUnk_2344;
                    context->mUnk_1f18 = 2;
                    context->mUnk_1f1c = 0;
                } else if (context->mUnk_2334.mUnk_00_0 && gSaveData.GetSaveValue_inline()->mUnk_00_9 == 0 &&
                           data_ov002_0212981c.mActorCount != 0) {
                    context->mUnk_1f18 = 0x15;
                    context->mUnk_1f1c = 0;
                }
            }
        }
    }
    context->mUnk_2334.mUnk_00_0 = 0;
    context->mUnk_2334.mUnk_00_1 = 0;
    context->mUnk_2334.mUnk_00_2 = 0;
    context->mUnk_2334.mUnk_00_3 = 0;
    context->mUnk_2334.mUnk_00_4 = 0;
    context->mUnk_2338 = 0;
    context->mUnk_2334.mUnk_00_5 = 0;
    context->mUnk_233c = 0;
    context->mUnk_2334.mUnk_00_6 = 0;
    context->mUnk_2340 = 0;
    context->mUnk_2334.mUnk_00_7 = 0;
    context->mUnk_2344 = NULL;
}

void CFieldNormalStateBase::DrawState() {}

CFieldNormalState gFieldNormalState;
