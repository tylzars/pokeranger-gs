#include "ov002/code_020da1d0.h"
#include "ov002/code_02104334.h"
#include "ov002/code_020e9be0.h"

CFieldNormalStateBase::CFieldNormalStateBase() {}

void CFieldNormalStateBase::func_v0(CFieldContext *a1) {
    CFieldContext *v1;
    CFieldPlayerControl *v2;
    CFieldPlayer *v3;

    v1 = a1;
    if (mPlayerControl) {
        v3 = v1->func_v11(-1);
        v2 = mPlayerControl;
        v2->mUnk_24.mUnk_10 = 0;
        v2->mUnk_40 = 0;
        v2->mUnk_08 = v3;
        v2->mUnk_0c = &v1->mUnk_b0;
        v2->mUnk_70 = 0;
    }
    gSoundManager.func_02022028();
    v1->mUnk_2184->func_ov002_02116a40_inline();
    v1->mUnk_b0.mUnk_5c = 0;
}

void CFieldNormalStateBase::UpdateBeforeProc(CFieldContext *a1, s32 a2) {
    CFieldPlayerControl *v1;

    v1 = mPlayerControl;
    if (v1 == 0) {
        return;
    }
    v1->func_ov002_02101680();
    mPlayerControl->func_ov002_02101b8c(a1);
}

void CFieldNormalStateBase::Proc(CFieldContext *a1, s32 a2) {
    CFieldPlayerControl *v1;
    CFieldContext *v2;
    CFieldPlayer *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    CFieldPokemon *v7;
    CPlayerGauge *v8;
    s32 v9;

    v1 = mPlayerControl;
    if (v1) {
        v1->func_v9(a1);
    }
    v2 = data_ov002_021260e0;
    v3 = v2->func_v11(-1);
    v4 = v3->mUnk_848 != 0;
    if (v4 == 0 && ((v5 = v3->mUnk_83c) != 2 || v3->mUnk_840 == 0)) {
        if (v5 != -1 || (v6 = v3->mUnk_7f4) != 6) {
            v7 = (CFieldPokemon *) v2->func_v15();
            if (v7 != 0) {
                v2->func_ov002_020d5d8c(v7);
            }
        }
    }
    a1->mUnk_b0.mUnk_14 = a1->func_v11(-1);
    a1->mUnk_b0.mUnk_34 = 0;
    v8 = a1->mUnk_2184;
    v9 = v8->mState;
    if (v9 == PLAYER_GAUGE_STATE_SHOWN) {
        return;
    }
    if (v9 != PLAYER_GAUGE_STATE_HIDDEN) {
        return;
    }
    v8->mStateFrames = 0;
    v8->SetState(PLAYER_GAUGE_STATE_SHOWING);
}

void CFieldNormalStateBase::Leave(CFieldContext *a1) {
    if (a1->mUnk_1f18 != 0x11) {
        a1->mUnk_2184->func_ov002_020d4140_inline2();
    }
    a1->mUnk_b0.mUnk_5c = 0;
    a1->func_ov002_020da430();
}

CFieldNormalState::CFieldNormalState() {
    mPlayerControl = &mOwnPlayerControl;
}

void CFieldNormalState::func_v0(CFieldContext *a1) {
    CFieldNormalStateBase::func_v0(a1);
    a1->mUnk_1f64 = 0xffefcfff;
    a1->mUnk_21bc = 2;
    gTouchInput.mDirect.Reset(8);
    gEnvEffectManage.mEmitsParticles = TRUE;
}

void CFieldNormalState::Proc(CFieldContext *a1, s32 a2) {
    CFieldNormalStateBase::Proc(a1, a2);
}

void CFieldNormalState::Leave(CFieldContext *a1) {
    s32 v1 __attribute__((aligned(4)));
    CFieldPokemon *v2;

    v1 = (a1->mUnk_1f24 & 2) ? 0 : 1;
    if (v1 == 0 && a1->mUnk_1f18 != 0x16) {
        mOwnPlayerControl.func_ov002_021048f4();
    }
    CFieldNormalStateBase::Leave(a1);
    gEnvEffectManage.mEmitsParticles = FALSE;
    v2 = a1->mUnk_12c;
    if (!v2) {
        return;
    }
    if (v2->mEnabled && v2->mUnk_85c != 0x6b && v2->mUnk_804 != 0) {
        ((CFieldPartnerPokemonState *) v2->mUnk_804)->func_ov002_020ea140();
    }
}

void CFieldNormalState::UpdateAfterField(CFieldContext *a1, s32 a2) {
    s32 v8;
    s32 v10;

    if (a1->mUnk_1f18 == 0) {
        if (a1->func_v22(-1) != 0) {
            if (a1->func_v11(-1)->mUnk_7f4 != 0) {
                if (a1->func_v11(-1)->mUnk_7f4 == 1) {
                    goto l29;
                }
            } else {
            l29:;
                if (a1->mUnk_2334.mUnk_00_1) {
                    a1->mUnk_1f18 = 0xd;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_3) {
                    a1->mUnk_1f18 = 8;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_2) {
                    a1->mUnk_1f18 = 6;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_4) {
                    v10 = a1->mUnk_2338;
                    a1->mUnk_1f18 = 0x11;
                    a1->mUnk_1f1c = v10;
                } else if (a1->mUnk_2334.mUnk_00_5) {
                    v8 = a1->mUnk_233c;
                    a1->mUnk_1f18 = 0x12;
                    a1->mUnk_1f1c = v8;
                } else if (a1->mUnk_2334.mUnk_00_6) {
                    a1->func_ov002_020d8568("sRideMukuhalk", 0, 1);
                    a1->mUnk_1f18 = 7;
                    a1->mUnk_1f1c = 0;
                    a1->mUnk_22fc.mUnk_34 = a1->mUnk_2340;
                } else if (a1->mUnk_2334.mUnk_00_7) {
                    a1->mUnk_1f20 = a1->mUnk_2344;
                    a1->mUnk_1f18 = 2;
                    a1->mUnk_1f1c = 0;
                } else if (a1->mUnk_2334.mUnk_00_0 && gSaveData.GetSaveValue_inline()->mUnk_00_9 == 0 &&
                           data_ov002_0212981c.mActorCount != 0) {
                    a1->mUnk_1f18 = 0x15;
                    a1->mUnk_1f1c = 0;
                }
            }
        }
    }
    a1->mUnk_2334.mUnk_00_0 = 0;
    a1->mUnk_2334.mUnk_00_1 = 0;
    a1->mUnk_2334.mUnk_00_2 = 0;
    a1->mUnk_2334.mUnk_00_3 = 0;
    a1->mUnk_2334.mUnk_00_4 = 0;
    a1->mUnk_2338 = 0;
    a1->mUnk_2334.mUnk_00_5 = 0;
    a1->mUnk_233c = 0;
    a1->mUnk_2334.mUnk_00_6 = 0;
    a1->mUnk_2340 = 0;
    a1->mUnk_2334.mUnk_00_7 = 0;
    a1->mUnk_2344 = 0;
}

void CFieldNormalStateBase::DrawState() {}

CFieldNormalState data_ov002_02126158;
