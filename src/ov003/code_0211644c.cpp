#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"

s32 Unkov003_0211644c::func_ov003_0211644c(CSkyContext *a1, Vec2 *a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    switch (mUnk_14) {
        case 1:
        case 2:
            v3 = ((a2->mY >> 0xc) + 0xcc0) * 0xc0;
            v4 = ((a2->mX >> 0xc) + 0x1100) * 0x100;
            v5 = v4 / 0x2200;
            v6 = v3 / 0x1980;
            v7 = 0;
            if (mUnk_260 == 0) {
                v8 = mUnk_00;
                v7 = v5 >= v8 && v5 < v8 + mUnk_08 && v6 >= mUnk_04 && v6 < mUnk_04 + mUnk_0c;
            } else {
                v10 = v6 - mUnk_04;
                v11 = v5 - mUnk_00;
                v12 = mUnk_08;
                if (v11 * v11 + v10 * v10 < v12 * v12) {
                    v7 = 1;
                }
            }
            if ((mUnk_258 & 1) != 0) {
                v7 = v7 == 0;
            }
            v13 = 0;
            if (v7 == 1) {
                if (mUnk_14 == 1) {
                    a1->mAreaMessage.func_ov003_021140b8(mUnk_20, mUnk_24);
                } else {
                    mUnk_2c.Init(mUnk_50, 0x80);
                    mUnk_2c.StartNamedFunction(a1->mScriptPlayer.mUnk_00.GetScriptBlock(), (void *) mUnk_254);
                    mUnk_14 = 3;
                    v13 = 1;
                }
            }
            if (!v13) {
                break;
            }
        case 3:
            v2 = mUnk_2c.ExecInstructions(0xfffff);
            mUnk_250 = v2;
            if (v2 == 2) {
                mUnk_14 = 2;
            }
            break;
    }
    return 0;
}

void Unkov003_0211644c::func_ov003_021165e8(s32 a1, RectS32 a2, s32 a3, s32 a4) {
    mUnk_10 = 1;
    mUnk_00 = a2.x;
    mUnk_04 = a2.y;
    mUnk_08 = a2.w;
    mUnk_0c = a2.h;
    mUnk_18 = a1;
    mUnk_254 = a4;
    mUnk_14 = 2;
    if (a3 != 0) {
        mUnk_258 = mUnk_258 | 1;
    }
    mUnk_25c = 2;
    mUnk_260 = 0;
}

void Unkov003_0211644c::func_ov003_02116654(s32 a1, Vec3 a2, s32 a3, s32 a4) {
    mUnk_10 = 1;
    mUnk_00 = a2.x;
    mUnk_04 = a2.y;
    mUnk_08 = a2.z;
    mUnk_18 = a1;
    mUnk_254 = a4;
    mUnk_14 = 2;
    if (a3 != 0) {
        mUnk_258 = mUnk_258 | 1;
    }
    mUnk_25c = 2;
    mUnk_260 = 1;
}

void Unkov003_0211644c::func_ov003_021166b8(s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210beb8 *v1;

    mUnk_10 = 1;
    mUnk_18 = a1;
    mUnk_1c = a2;
    v1 = func_ov003_0210beb8(&data_ov003_02126308, a2);
    mUnk_00 = v1->mUnk_02;
    mUnk_04 = v1->mUnk_04;
    mUnk_08 = v1->mUnk_06;
    mUnk_20 = v1->mUnk_00;
    mUnk_24 = a3;
    mUnk_25c = 1;
    mUnk_14 = 1;
    mUnk_260 = 1;
}

void Unkov003_02126550::func_ov003_0211671c() {
    s32 i;

    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 1;
    mUnk_0c = 0;
    mUnk_10 = 0x255e;
    MI_CpuFill8(mUnk_14, 0, sizeof(mUnk_14));
    for (i = 0; i < 10; i++) {
        mUnk_14[i].mUnk_04 = -1;
    }
}

void Unkov003_02126550::func_ov003_02116774(s32 a1, s32 a2, s32 a3, s32 a4, Vec2 a5) {
    if (a4 >= 10) {
        return;
    }
    if (mUnk_04 < a4 + 1) {
        mUnk_04 = a4 + 1;
    }
    struct Unkov003_02126564 *b = &mUnk_14[a4];

    if (b->mUnk_00 >= 8) {
        return;
    }
    struct ActorAnim *c = &b->mUnk_08[b->mUnk_00++];

    c->mId = a2;
    c->mDirectionKind = a1;
    c->mLoops = a3;
    c->mCellBankIndex = a5.mX;
    c->mCommands = a5.mY;
}

void CSkyCapturePlayer::Load(s32 a1) {
    AddAssist(CAPTURE_POKE_ASSIST_MAELSTROM, 0);
    LoadActors();
}

s32 CSkyCapturePlayer::AddAssist(s32 a1, s32 a2) {
    s32 v1;

    if (mPokeAssist.AddAssist(a1, 1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CSkyCapturePlayer::CheckGaugeButtons() {
    CSkyCaptureContext *v1;
    CPlayerGauge *v2;
    s32 v3;
    CPlayerGauge *v4;
    s32 v5;

    if (mKind == 1 && mTouchPointCount != 0) {
        v1 = gCurrentSkyContext->mCaptureContext;
        if (IsTouching() == FALSE) {
            if (mTouchStateFrames >= 0xa) {
                v4 = mGauge;
                v5 = v4->mState;
                if (v5 == PLAYER_GAUGE_STATE_SMALL) {
                    if (v5 == PLAYER_GAUGE_STATE_SMALL) {
                        v4->mStateFrames = 0;
                        v4->SetState(PLAYER_GAUGE_STATE_SHOWING);
                    }
                } else if (v5 == PLAYER_GAUGE_STATE_HIDDEN) {
                    v4->mStateFrames = 0;
                    v4->SetState(PLAYER_GAUGE_STATE_SHOWING);
                }
            }
            v1->mUnk_388.func_ov003_0211784c();
        } else if (IsTouchPressed() != FALSE) {
            if (CheckAssistButton() != 0) {
                return 1;
            }
            if (CheckRunawayButton() != 0) {
                return 1;
            }
            v2 = mGauge;
            v3 = v2->mState;
            if (v3 != PLAYER_GAUGE_STATE_SMALL && v3 != PLAYER_GAUGE_STATE_HIDDEN &&
                mContext->mState == CAPTURE_STATE_NORMAL && v2->IsValueEffectPlaying() == 0) {
                v2->mStateFrames = 0;
                v2->SetState(PLAYER_GAUGE_STATE_HIDING);
                v2->mSwapsWithSmall = TRUE;
            }
            if (mContext->mState == CAPTURE_STATE_NORMAL) {
                v1->mUnk_388.func_ov003_021178d4();
            }
        }
    }
    return 0;
}

s32 CSkyCapturePlayer::CheckAssistButton() {
    CCaptureCommandManage *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    struct CaptureCommand sp0;

    v1 = gCaptureCommandManage;
    if (gCapturePokemonManage->HasPokemonLeft() == FALSE) {
        return 0;
    }
    v2 = gCurrentSkyContext->mCaptureContext;
    if (mPokeAssist.mActiveAssist == 0 && v2->mUnk_388.func_ov003_02117930() == 1) {
        v2->mUnk_388.mUnk_1d4 = v2->mUnk_388.mUnk_1d4 & ~8;
        v2->mUnk_388.func_ov003_021178d4();
        v3 = mPlayerIndex;
        sp0.mCommand = 0x85;
        sp0.mArgs.mUnk_00_3[0] = 0;
        sp0.mArgs.mUnk_00_3[1] = 0;
        sp0.mArgs.mUnk_00_3[2] = 0;
        sp0.mTarget = v3;
        v1->StoreCommand(&sp0, 1);
        return 1;
    }
    return 0;
}

void CSkyCapturePlayer::EndPokeAssist() {
    mPokeAssist.EndAssist();
    if (gScreenFaders.GetBrightness(0) == 0) {
        return;
    }
    gScreenFaders.StartFadeIn(0, 1, 0);
}

#include "ov003/code_020ef41c.h"

static inline s32 Mul12_(s32 a) {
    return ((a << 12) + 0x800) >> 12;
}
