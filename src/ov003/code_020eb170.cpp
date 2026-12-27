#include "unk_plain_types.h"
#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204e55c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f752c.h"
#include "main/code_02053858.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02011414.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02055f40.h"
#include "main/code_02012fe8.h"
#include "array_delete.h"
#include "unk_virtuals.h"
#include "main/code_02010668.h"

static inline CCaptureActor *CheckSkillHits_inline(s32 a0, s32 a1) {
    return ((CCapturePokemonManage *) a0)->func_ov003_020f3408(a1);
}

BOOL CapturePartyAssist::CheckSkillHits() {
    s32 v5;
    s32 v4;
    CCaptureCommandManage *v1 = gCaptureCommandManage;
    CCapturePokemonManage *v2 = gCapturePokemonManage;
    CPokemonSkill *v3 = mSkill;
    CActorEffectPokemonSkill *v6;
    s32 v7;

    if (v3 == 0) {
        return FALSE;
    }
    if (v3->mIsRunning != FALSE) {
        v4 = v3->mEffectCount;
        for (v5 = 0; v5 < v4; v5++) {
            v3 = mSkill;
            v6 = v5 < v3->mEffectCount ? &v3->mEffects[v5] : 0;
            s32 v8 = 0;
            if (v6->mEffectState != EFFECT_STATE_NONE && v6->mEffectState != EFFECT_STATE_DONE) {
                v8 = 1;
            }
            if (v8 == 0 || v6->IsHitActive(0) == 0) {
                continue;
            }
            if (v6->mMotionKind != EFFECT_MOTION_RAY) {
                Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v6->mHitX;
                v7 = v2->func_ov003_020f3c80(&pos);
                if (v7 == 0) {
                    continue;
                }
                if (mSkillParam->mUnk_09 != 0) {
                    v6->mHitTimer = mSkillParam->mUnk_09 + 1;
                } else {
                    v6->StopEffect(0);
                }
                for (s32 v9 = 0; v9 < 8; v9++) {
                    if (((u32) v7 & (1 << v9)) != 0) {
                        if (pos.mUnk_08 <= 0x8000) {
                            mPlayer->mAssistManage->func_ov003_020ec8dc(&pos);
                        } else {
                            CCaptureActor *v10 = CheckSkillHits_inline((s32) v2, v9);
                            if (v10 != 0) {
                                struct Vec2 b04 = v10->func_1d4_inline();
                                mPlayer->mAssistManage->func_ov003_020ec8dc(&b04);
                            }
                        }
                    }
                }
                if (mPlayer->mKind == 1) {
                    struct Unkov003_020eb170 b74;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b74.mUnk_00 = mPlayer->mPlayerIndex;
                    b74.mUnk_01 = 0x8d;
                    v12 = &b74.mUnk_04;
                    v13 = mSkillIndex;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = mPower;
                    if (gCurrentCaptureContext->IsSinglePlay()) {
                        v12->mUnk_04 = mIsPartnerAssist;
                    } else {
                        v12->mUnk_04 = (mPlayer->mBoostBits & 4) != 0;
                    }
                    v1->StoreCommand(&b74, 1);
                }
                return TRUE;
            } else {
                struct Unkov003_020eb170D b64;
                struct Vec2 b24[8];

                b64 = *(struct Unkov003_020eb170D *) &v6->mRayStart;
                v7 = v2->func_ov003_020f3d04(b24, &b64, v6->GetMainHitRadius());
                if (v7 == 0) {
                    continue;
                }
                if (mSkillParam->mUnk_09 != 0) {
                    v6->mHitTimer = mSkillParam->mUnk_09 + 1;
                } else {
                    v6->StopEffect(0);
                }
                for (s32 v11 = 0; v11 < 8; v11++) {
                    if ((v7 & (1 << v11)) != 0) {
                        mPlayer->mAssistManage->func_ov003_020ec8dc(b24);
                    }
                }
                if (mPlayer->mKind == 1) {
                    struct Unkov003_020eb170 b18;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b18.mUnk_00 = mPlayer->mPlayerIndex;
                    b18.mUnk_01 = 0x8d;
                    v12 = &b18.mUnk_04;
                    v13 = mSkillIndex;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = mPower;
                    if (gCurrentCaptureContext->IsSinglePlay()) {
                        v12->mUnk_04 = mIsPartnerAssist;
                    } else {
                        v12->mUnk_04 = (mPlayer->mBoostBits & 4) != 0;
                    }
                    v1->StoreCommand(&b18, 1);
                }
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline s32 dec_b4f4(CapturePartyAssist *a0) {
    if (a0->mHitsLeft != 0) {
        a0->mHitsLeft--;
    }
    return a0->mHitsLeft == 0;
}
struct V_b4f4 {
    s32 a, b;
};
struct Quad_b4f4 {
    struct V_b4f4 xy;
    struct V_b4f4 zw;
};
static inline void set_xy_b4f4(struct UnkS32x3 *d, s32 x, s32 y) {
    d->mUnk_04 = y;
    d->mUnk_00 = x;
}
BOOL CapturePartyAssist::CheckHitsTaken() {
    CCapturePokemonManage *v1;
    CCapturePokemon *v2;
    s32 v3;
    Unkov003_020f7d70 *v5;
    CPokemonSkill *v6;
    s32 v7;
    s32 v9;
    s32 v8;
    CActorEffectPokemonSkill *v11;
    s32 v13;
    s32 v14;
    CCaptureActor *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    ActorIterator sp8;

    if (mPlayer->mKind != 1) {
        return FALSE;
    }
    v1 = gCapturePokemonManage;
    if (mHitBlockTimer != 0) {
        return FALSE;
    }
    if (mActStep >= CAPTURE_PARTY_ASSIST_ACT_RISE_AWAY) {
        return FALSE;
    }
    sp8.Init(v1);
    for (v2 = CCapturePokemonManage::Next(&sp8); v2; v2 = CCapturePokemonManage::Next(&sp8)) {
        v3 = 0;
        do {
            v5 = v2->mUnk_2c38;
            if (!v5) {
                v6 = 0;
            } else {
                v6 = v5->mUnk_18[v3];
            }
            if (v6) {
                v7 = v6->mIsRunning;
                if (v7 != 0) {
                    v8 = v6->mEffectCount;
                    for (v9 = 0; v9 < v8; v9++) {
                        if (v9 < v6->mEffectCount) {
                            v11 = &v6->mEffects[v9];
                        } else {
                            v11 = 0;
                        }
                        if (v11->func_02053858_inline() && v11->IsHitActive(0) != 0) {
                            if (v11->mMotionKind != EFFECT_MOTION_RAY) {
                                Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v11->mHitX;
                                if (pos.mUnk_08 != 0) {
                                    v15 = &mActor;
                                    if (v15->func_v22(&pos) != 0) {
                                        mHitBlockTimer = 0x1e;
                                        return dec_b4f4(this);
                                    }
                                }
                            } else {
                                Quad_b4f4 sp1c;
                                struct UnkS32x3 sp10;
                                *&sp1c = *(struct Quad_b4f4 *) &v11->mRayStart;
                                v20 = v11->GetMainHitRadius();
                                set_xy_b4f4(&sp10, mActor.mUnk_1d4.mX, mActor.mUnk_1d4.mY);
                                sp10.mUnk_08 = mActor.mUnk_1d4.mUnk_08 + v20;
                                if (DoesCircleOverlapSegment(&sp1c, &sp10) != 0) {
                                    mHitBlockTimer = 0x1e;
                                    return dec_b4f4(this);
                                }
                            }
                        }
                    }
                }
            }
            v24 = v3 + 1;
            v3 = v24;
        } while (v24 < 6);
    }
    return FALSE;
}

void CapturePartyAssist::Cancel() {
    Hide();
    if (mLoadState != CAPTURE_PARTY_ASSIST_LOAD_NONE) {
        mSkill->Stop();
    }
    if (gCurrentCaptureContext->IsSinglePlay() != 0) {
        Dismiss();
        return;
    }
    mActStep = CAPTURE_PARTY_ASSIST_ACT_WAIT;
    mHitsLeft = 1;
}

u8 CapturePartyAssist::GetScriptValue(s32 a1) {
    switch (a1) {
        case 0:
            return mSkillParam->mUnk_06;
    }
    return 0;
}

Unkov003_020eb7c4::Unkov003_020eb7c4() {
    mUnk_eb4 = 0;
    mUnk_ec8 = 0;
    mUnk_ec4 = 0;
    mUnk_ecc = 0;
    mUnk_ed0 = 0;
    mUnk_ec0 = 0;
    mUnk_ed4 = 0;
    mUnk_ed5 = 0;
}

Unkov003_020eb7c4::~Unkov003_020eb7c4() {
    func_ov003_020ebad8();
}

void Unkov003_020eb7c4::func_ov003_020eb850(s32 a1, CCapturePlayer *a2, s32 a3) {
    s32 v1;

    mUnk_eb8 = &gCaptureActorDataManage;
    mUnk_ed4 = a1;
    mUnk_eb4 = a2;
    mUnk_ec8 = new CapturePartyAssist[mUnk_ed4];
    mUnk_ecc = new CCapturePokemonSkill[mUnk_ed4];
    mUnk_ebc = new CActor[mUnk_ed4];
    for (v1 = 0; v1 < mUnk_ed4; v1++) {
        mUnk_ec8[v1].Init(mUnk_eb4, &mUnk_ecc[v1]);
    }
    if (a3 != 0) {
        mUnk_ec4 = new CActor;
    }
    mUnk_ed0 = 0;
    mUnk_ec0 = 0;
    mUnk_ed5 = 0;
    mUnk_ed8 = 0;
    mUnk_ed6 = -1;
    mUnk_ed9 = 0;
    mUnk_eda = 0;
    mUnk_ed7 = 0;
}

void Unkov003_020eb7c4::func_ov003_020ebad8() {
    s32 v1;
    CActor *v2;
    CapturePartyAssist *v3;
    CPokemonSkill *v4;
    CActor *v5;

    for (v1 = 0; v1 < mUnk_ed4; v1++) {
        mUnk_ec8[v1].Release();
    }
    v2 = mUnk_ebc;
    if (v2 != 0) {
        delete[] v2;
        mUnk_ebc = 0;
    }
    v3 = mUnk_ec8;
    if (v3 != 0) {
        delete[] v3;
        mUnk_ec8 = 0;
    }
    v4 = mUnk_ecc;
    if (v4 != 0) {
        delete[] v4;
        mUnk_ecc = 0;
    }
    v5 = mUnk_ec4;
    if (v5) {
        delete v5;
        mUnk_ec4 = 0;
    }
    mUnk_ed0 = 0;
    mUnk_ec0 = 0;
    mUnk_ed4 = 0;
    mUnk_ed6 = -1;
}

s32 Unkov003_020eb7c4::func_ov003_020ebbd0() {
    ActorData *v2;
    ActorData *v3;
    s32 v4;
    CActor *v7;
    CActor *v8;
    CActor *v9;

    if (mUnk_ed8 != 0) {
        return 1;
    }
    if (mUnk_eb8->FindData(0x18df, 0xff, 0x45) == 0) {
        return 0;
    }
    v2 = mUnk_eb8->FindData(0x18dc, 1, 0x45);
    if (v2 == 0) {
        return 0;
    }
    v3 = mUnk_eb8->FindData(0x18d9, 0xff, 0x45);
    if (v3 == 0) {
        return 0;
    }
    for (v4 = 0; v4 < 8; v4++) {
        mUnk_14[v4].SetData(v3, 0);
        mUnk_14[v4].mUsesFixedSortKey = 1;
        mUnk_14[v4].mFixedSortKey = 0x841;
    }
    v7 = mUnk_ec4;
    if (v7) {
        v7->SetData(v2, 0);
        v8 = mUnk_ec4;
        v8->SetAnim(1, 0);
        mUnk_ec4->mSortOffsetY = -0x100;
        mUnk_ec4->mDrawImp.mPolygonId = 0xb;
        mUnk_ec4->mAlpha = 0x10;
        v9 = mUnk_ec4;
        v9->SetPositionXY(-0x80000, -0x80000);
    }
    mUnk_ed8 = 1;
    return 1;
}
