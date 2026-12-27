#include "ov002/code_020eb434.h"
#include "ov002/code_020ea8c0.h"
#include "code_02079d64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020eb56c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020fa5ac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_plain_types.h"
#include "ov002/code_020db61c.h"
#include "code_0208cf44.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"

CFieldPartyNpc::CFieldPartyNpc() {
    mFollowTrail.mUnk_100 = 0;
    mFollowTrail.mUnk_108 = 0;
    mFollowTrail.mUnk_10c = 0;
    mFollowTrail.mUnk_110.mX = 0;
    mFollowTrail.mUnk_110.mY = 0;
    mUnk_a1c = 0;
    mUnk_a20 = 0;
    mUnk_a24 = 0;
}

static inline Unk020031acB CFieldPartyNpc_func_v2_delta(const Vec2 &a0, const Vec2 &a1) {
    return Unk020031acB((a0.mX >> 0xc) - (a1.mX >> 0xc), (a0.mY >> 0xc) - (a1.mY >> 0xc));
}

void CFieldPartyNpc::func_v2(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    Vec2 *v3;
    Vec2 *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    CFieldPlayer *v9;
    struct Vec2 *v12;
    CFieldContext *v13;
    s32 v14;

    v1 = gFieldContext;
    mUnk_a20 = mUnk_a20 & ~3;
    v2 = 0;
    if (mUnk_a1c == 1) {
        mUnk_a20 = mUnk_a20 & ~4;
        v3 = GetPosition();
        v4 = mFollowTrail.func_ov002_020ec5a4(mFollowTrail.mUnk_108);
        v5 = a1 + (a1 << 1);
        v6 = v3->mY - v4->mY;
        if (AbsValue(v3->mX - v4->mX) < (u32) (v5 << 0xc) && AbsValue(v6) < (u32) (v5 << 0xc)) {
            Disable();
            mUnk_a20 = mUnk_a20 | 2;
        } else {
            StartMoveBySpeed(v4, 0x3000);
        }
    } else {
        if (v1 && v1->mStateId != 7) {
            if (mFollowTrail.mUnk_108 == 0) {
                data_ov002_02129858.func_ov002_020eb798(this);
            }
            if (mFollowTrail.func_ov002_020ec788() == 0) {
                if (mFollowTrail.func_ov002_020ec5d8(this, 0x1ccc) == 1) {
                    v2 = 1;
                    v8 = mUnk_a20 | 1;
                    mUnk_a20 = v8;
                    if ((v8 & 4) != 0) {
                        mUnk_a20 = mUnk_a20 & ~4;
                        v9 = v1->GetPlayer(v2 - 2);
                        if (v9) {
                            SetFacingAngle(v9->mFacingAngle);
                        }
                    }
                } else {
                    func_v5(2, 0);
                }
            } else {
                mUnk_a20 = mUnk_a20 & ~4;
                Unk020031acB sp14 = *GetPosition();
                Vec2 spc;
                v12 = mFollowTrail.func_ov002_020ec5a4(mFollowTrail.mUnk_10c);
                mFollowTrail.func_ov002_020ec2b4(v12);
                if (ComputeApproxLength(v12->mX - sp14.mX, v12->mY - sp14.mY) > 0x1f800) {
                    v13 = gFieldContext;
                    v14 = v13->GetPlayer(-1)->mUnk_7f8;
                    if (v14 == 0) {
                        v14 = 0x1ccc;
                    }
                    mFollowTrail.func_ov002_020ebfe0(&sp14, v12, &spc, 0x20000, (v14 + 0x800) * a1, 1);
                    Unk020031acB delta = CFieldPartyNpc_func_v2_delta(spc, sp14);
                    if (delta.mX != 0 || delta.mY != 0) {
                        mMover.CFieldPartyNpc_func_v2_inline(spc.mX, spc.mY);
                    }
                    func_v5(2, 0);
                } else {
                    v2 = 1;
                }
            }
        } else {
            mFollowTrail.mUnk_100 = 0;
        }
    }
    if (v2 != 0) {
        func_v5(1, 0);
    }
    CFieldActor::func_v2(a1);
    if (gFieldContext->mStateId != 1) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ec880(&mTouchable, 1);
}

void CFieldNpc::Disable() {
    CActorEffect *v2;

    mUnk_81c.mUnk_18 = mUnk_81c.mUnk_18 & ~2;
    mEnabled = 0;
    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = mUnk_5b0[v1];
        if (v2) {
            v2->StopEffect(0);
        }
    }
}

s32 CFieldPartyNpc::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_a1c == 1) {
        return 1;
    }
    if (a1->mStateId == 1 && a1->mNextStateId == 0) {
        if (a1->GetPlayer(-1)->mUnk_7f4 == 0 || a1->GetPlayer(-1)->mUnk_7f4 == 1 || a1->GetPlayer(-1)->mUnk_7f4 == 2) {
            if (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mUnk_870 == 0) {
                a1->SetScriptFunction(mTouchFunction, 0, 0);
                a1->mNextStateId = 7;
                a1->mNextStateArg = 0;
            }
        }
    }
    return 1;
}

void CFieldActor::func_ov002_020ebef0(char *a1) {
    CopyStringUpToSize((char *) this + 0x8e4, a1, 0x20);
}

void CFieldPartyNpc::func_v4() {
    CFieldNpc::func_v4();
    mUnk_a1c = 0;
    mUnk_a20 = 0;
}
