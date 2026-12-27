#include "unk_plain_types.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_02055f40.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02011414.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"
#include "ov002/code_0210b420.h"
#include "main/code_02010668.h"
#include "fx_mtx44.h"

static inline s32 func_ov002_020fffb4_inline_j(const u16 *a) {
    return !a;
}

CFieldPlayer::CFieldPlayer()
    : mUnk_7f4(0), mUnk_7f8(0x1ccc), mUnk_7fc(0x1ccc), mUnk_800(0x7000), mUnk_804(0x14000), mIsRiding(FALSE),
      mUnk_830(0), mRideKind(-1), mUnk_840(0) {
    mTouchable.mUnk_04 = this;
    mTouchable.mUnk_0c = 0x8000;
    mUnk_7dc |= 0x81;
    mUnk_82c = 0;
    mUnk_880 = 0;
    mUnk_824 = 0;
}

void CFieldPlayer::func_v2(s32 a1) {
    s32 v1;
    CMapPlacementDataLayerFloorAttribute *v2;

    func_ov002_02100188(a1);
    v1 = mData->mFileId;
    if (v1 == 0x6a1 || v1 == 0x6ac) {
        if (mAnimId == 1) {
            mUnk_830 += a1;
            if (mUnk_830 >= 0x1e0) {
                func_v5(8, 0);
                mUnk_830 = 0;
            }
        } else if (mAnimId == 8 && func_ov002_020fffb4_inline_j(mAnimPlayer.mCommandPos)) {
            func_v5(1, 0);
        } else {
            mUnk_830 = 0;
        }
    }
    if (gFieldContext->mStateId == 1) {
        gFieldTouchManage.Add(&mTouchable, TRUE);
    }
    if (mUnk_880 > 0) {
        mUnk_880 -= a1;
    }
    if (mRideKind != 2) {
        return;
    }
    v2 = (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (!v2) {
        return;
    }
    if (v2->GetTile(v2->GetTileIndexAtPosition(GetPosition())) == 2) {
        if (mUnk_5e0.mData != mUnk_824) {
            mUnk_5e0.SetData(mUnk_824, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    } else {
        if (mUnk_5e0.mData != gFieldStationedActorDataManage.mShadowData) {
            mUnk_5e0.SetData(gFieldStationedActorDataManage.mShadowData, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    }
}

void CFieldPlayer::func_ov002_02100188(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_7f4 == 3) {
        v1 = mUnk_82c - a1;
        mUnk_82c = v1;
        if (v1 <= 0) {
            func_ov002_021005e0();
            mUnk_1d8.Hide();
            mUnk_82c = 0;
            ClearSolidColor();
        } else if ((v1 & 4) != 0) {
            SetSolidColor(0x1f);
        } else {
            ClearSolidColor();
        }
    }
    v2 = mUnk_848;
    if (v2 > 0) {
        v3 = v2 - a1;
        mUnk_848 = v3;
        if (v3 <= 0) {
            mUnk_848 = 0;
        }
        v4 = mUnk_848;
        if (v4 > 0 && mUnk_7f4 != 3) {
            if ((v4 & 4) != 0) {
                mAlpha = 0x10;
            } else {
                mAlpha = 0x1f;
            }
        } else {
            mAlpha = 0x1f;
        }
    }
    CFieldActor::func_v2(a1);
}

static inline s32 abs0210026c(s32 a) {
    return a < 0 ? -a : a;
}
inline void CFieldPlayer::func_ov002_0210026c_set(s32 a1, s32 a2) {
    mMover.mMoveKind = MOVER_KIND_INSTANT;
    mMover.mGoal.mX = a1;
    mMover.mGoal.mY = a2;
}

void CFieldPlayer::func_ov002_0210026c(FieldMapCollision *a1, Vec2 *a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    Vec2 *v2;
    s32 v5;
    s32 v6;
    s32 v10;
    s32 v16;
    Vec2 hit;
    Vec2 target;
    Vec2 delta;
    s32 angle;

    v1 = 0;
    v2 = GetPosition();
    delta.mX = a2->mX - v2->mX;
    delta.mY = a2->mY - v2->mY;
    v5 = FX_Atan2Idx(delta.mY, delta.mX);
    v6 = mUnk_7f8 * a4;
    target.mX = v2->mX + FX_Mul(v6, FX_SinCosTable_[(v5 >> 4 << 1) + 1]);
    target.mY = v2->mY + FX_Mul(v6, FX_SinCosTable_[v5 >> 4 << 1]);
    v10 = 0;
    if ((((&gTargetBlockCollisions)))->PushCircleOut(v2, mIsRiding != 0 ? 0xe000 : 0x7000, (&hit)) != 0) {
        delta.mX = hit.mX - v2->mX;
        delta.mY = hit.mY - v2->mY;
        Vec2 d = delta;
        v16 = ComputeApproxLength(d.mX, d.mY);
        if (v16 > 0x1000) {
            s32 dx = FX_Mul(((s64) delta.mX << 0xc) / v16, 0x1000);
            s32 dy = FX_Mul(((s64) delta.mY << 0xc) / v16, 0x1000);
            s32 hitX = v2->mX + dx;
            s32 hitY = v2->mY + dy;
            delta.mX = dx;
            delta.mY = dy;
            hit.mX = hitX;
            hit.mY = hitY;
        }
        target = hit;
        v10 = 1;
    }
    if (v10 != 0) {
        delta.mX = target.mX - v2->mX;
        delta.mY = target.mY - v2->mY;
    } else {
        if (a1 != 0) {
            if (a1->SweepCircle(v2, &target, mIsRiding != 0 ? 0xe000 : 0x7000, FIELD_SWEEP_MAX_LEVEL_2, &hit, &angle, 0,
                                2) != 0) {
                target = hit;
                v1 = 1;
            }
        }
        if (v1 != 0) {
            delta.mX = target.mX - v2->mX;
            delta.mY = target.mY - v2->mY;
        }
    }
    if (a3 != 0) {
        func_v5(a3, 0);
    }
    if (a3 == 2) {
        mUnk_7f4 = 1;
    }
    if (abs0210026c(delta.mX) < 0xcc && abs0210026c(delta.mY) < 0xcc) {
        if (a5 != 0) {
            SetFacingAngle(v5);
        }
        Vec2 *pos = GetPosition();
        func_ov002_0210026c_set(pos->mX, pos->mY);
        return;
    }
    if (mUnk_7f4 != 3) {
        if (a5 != 0) {
            SetFacingAngle(v5);
        }
    }
    func_ov002_0210026c_set(target.mX, target.mY);
}

s32 CFieldPlayer::func_ov002_021005e0() {
    CMapPlacementDataLayerFloorAttribute *v1;
    s32 v2;
    s32 v3;

    mUnk_7f4 = 0;
    v1 = (CMapPlacementDataLayerFloorAttribute *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    v2 = 1;
    if (v1) {
        v3 = v1->GetTile(v1->GetTileIndexAtPosition(GetPosition()));
        if (v3 == 0xe || v3 == 0x1f) {
            v2 = 0;
        }
    }
    if (v2) {
        func_v5(1, 0);
    }
    mUnk_7f8 = 0;
    return 0;
}

void CCommuPlayer::func_ov002_02100678() {
    mUnk_7f4 = 4;
    func_v5(1, 0);
}

void CFieldPlayer::func_ov002_0210069c() {
    mUnk_7f4 = 3;
    func_v5(0x10, 0);
    mUnk_848 = 0;
    mUnk_84c = 0x10;
}

s32 CFieldPlayer::IsTouchHit(s32 a1, s32 a2) {
    s32 x;
    s32 y;
    s32 d;
    Vec2 *p = GetPosition();

    d = mRideKind;
    y = p->mY - (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    x = p->mX;
    switch (d) {
        case 0:
        case 1:
        case 2:
        case 3:
            if (a1 >= x - 0x18000 && a1 < x + 0x18000 && a2 >= y - 0x28000 && a2 < y + 0x8000) {
                return 1;
            }
            return 0;
        default:
            if (a1 >= x - 0xa000 && a1 < x + 0xa000 && a2 >= y - 0x20000 && a2 < y + 0x8000) {
                return 1;
            }
            return 0;
    }
}

s32 CFieldPlayer::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mStateId == 1 && a1->mNextStateId == 0) {
        if (mRideKind < 0) {
            if (!gSaveData.GetSaveValue_inline()->mIsPartyHidden && a1->mMapKind != 6 && a1->mMapKind != 5 &&
                a1->mMapKind != 11 && gFieldPartyManage.mActorCount != 0) {
                switch (mUnk_7f4) {
                    case 0:
                    case 1:
                        a1->mTouchFlags.mStartsPartyAbsorb = 1;
                        return 1;
                }
            }
        } else if (mUnk_870 == 0 && mUnk_7f8 == 0 && mUnk_880 == 0) {
            mUnk_870 = 5;
            mUnk_880 = 0x3c;
            return 1;
        }
    }
    return 1;
}

s32 CFieldPlayer::OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3) {
    return 1;
}

s32 CFieldPlayer::OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

void CFieldPlayer::OnTouchExited(CFieldContext *a1, s32 a2, s32 a3) {}

static inline BOOL func_ov002_02100890_inline(s32 a) {
    return a != 0;
}

s32 CFieldPlayer::func_v34(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    CFieldContext *g = gFieldContext;
    if (mUnk_7f4 != 3 && mUnk_7f4 != 6 && g->GetGauge(-1) != 0 && !func_ov002_02100890_inline(mUnk_848) &&
        (mRideKind != 2 || mUnk_840 == 0)) {
        if (mRideKind >= 0 && mUnk_840 != 0) {
            SaveBlock *h = gSaveData.GetSaveValue_inline();
            if (!h->mIsLeftButtonLocked && g->mMapKind == 0 && !h->mUnk_00_7) {
                g->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
            }
        }
        mUnk_870 = 0;
        mUnk_874 = 0;
        mUnk_878 = 0;
        mUnk_840 = 0;
        s32 i = g->GetGauge(-1);
        s32 j = (i << 12) / g->GetPlayerGaugeMax(-1);
        s32 k = (i > d ? i - d : 0) & 0xff;
        s32 l = (k << 12) / g->GetPlayerGaugeMax(-1);
        g->SetGauge(k, -1);
        if (j > 0x333 && l <= 0x333) {
            gSoundManager.StartSeqArc(0x26);
        } else if (j > 0x666 && l <= 0x666) {
            gSoundManager.StartSeqArc(0x25);
        }
        if (d > 0) {
            mUnk_1d8.Show(d + 100);
        }
        mHeightMotion.mBaseHeight = 0;
        CMapPlacementDataLayerFloorAttribute *m =
            (CMapPlacementDataLayerFloorAttribute *) g->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
        s32 n = 0;
        if (m != NULL) {
            n = m->GetTile(m->GetTileIndexAtPosition(GetPosition()));
        }
        if (n == 14 || n == 31) {
            func_ov002_02100c6c(0x4000, 0, -0x2000, 0x333, 0x3000, 0, 0x10000, 0x10, 2);
            mAnimSpeed = 0x1000;
        } else {
            mUnk_7f4 = 3;
            mUnk_82c = c;
            if (a == 0 && b == 0) {
                mUnk_834.mX = 0;
                mUnk_834.mY = 0;
            } else {
                s32 o = ComputeApproxLength(a, b);
                mUnk_834.mX = ((s64) MUL_FIXED12_ROUNDED(a, 0x3800) << 12) / o;
                mUnk_834.mY = ((s64) MUL_FIXED12_ROUNDED(b, 0x3800) << 12) / o;
            }
            if (e < 0) {
                mUnk_848 = e;
            } else {
                if (e < c) {
                    e = c;
                }
                mUnk_848 = e;
            }
            mUnk_84c = f;
        }
        return 1;
    }
    return 0;
}

s32 CFieldPlayer::func_ov002_02100c18() {
    if (mUnk_7f4 == 5) {
        return 0;
    }
    mUnk_7f4 = 5;
    func_v5(0x40, 0);
    return 1;
}

void CFieldPlayer::func_ov002_02100c50() {
    mUnk_870 = 0;
    mUnk_874 = 0;
    mUnk_878 = 0;
    mUnk_87c = 0;
    mUnk_840 = 0;
}

s32 CFieldPlayer::func_ov002_02100c6c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    s32 v1;
    CFieldContext *v4;
    s32 v7;
    CMapPlacementDataLayerWallAttribute *v8;
    CMapPlacementDataLayerFloorAttribute *v9;
    s32 v10;
    s32 *v11;
    Vec2 *v12;
    Vec2 *v13;
    Vec2 *v14;
    s32 v15;
    Vec2 *v16;
    s32 v17;
    s32 v18;
    Vec2 *v19;
    Vec2 sp1c;
    Vec2 sp14;

    v1 = a1;
    v7 = a2 >= 0 ? a6 : -a6;
    v4 = gFieldContext;
    v8 = (CMapPlacementDataLayerWallAttribute *) v4->mPlacementData.FindLayer(MAP_LAYER_WALL_ATTRIBUTE);
    v9 = (CMapPlacementDataLayerFloorAttribute *) v4->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (v8) {
        v10 = v8->mTileSize;
        if (a2 != 0) {
            v11 = (s32 *) GetPosition();
            v7 = (v10 * ((v7 + *v11 >> 0xc) / v10) + v10 / 2 << 0xc) - GetPosition()->mX;
            a6 = v7 >= 0 ? v7 : -v7;
        }
        v12 = GetPosition();
        v13 = GetPosition();
        a7 = (v10 * ((a7 + v12->mY >> 0xc) / v10) + v10 / 2 << 0xc) - v13->mY;
    }
    mUnk_850 = v1;
    mUnk_7f4 = 6;
    SetFacingAngle((u16) v1);
    if (a9 == 2) {
        mUnk_854 = 3;
        mUnk_874 = 0;
        mUnk_878 = 0x1e;
        func_v5(0x800, 0);
    } else {
        mUnk_854 = 0;
        func_v5(0x100, 0);
        gSoundManager.StartSeqArc(8);
    }
    mUnk_834.mX = a2;
    mUnk_834.mY = a3;
    mUnk_860 = a6;
    mUnk_858 = a7;
    mUnk_864 = a4;
    mUnk_868 = a5;
    mUnk_86c = a8;
    mUnk_85c = 0;
    v14 = (GetPosition());
    v15 = v14->mX + v7;
    sp1c.mY = v14->mY + a7;
    sp1c.mX = v15;
    v16 = &sp1c;
    if (a9 != 0 && v8) {
        v17 = v8->GetTile(v8->GetTileIndexAtPosition(v16));
        v18 = 0;
        if (v9) {
            v18 = v9->GetTile(v9->GetTileIndexAtPosition(&sp1c));
        }
        v19 = &sp1c;
        while (IsSolidTile(v17) != 0 || v17 == 0x3d || v18 == 0xe || v18 == 0x1f || IsSolidTile(v17) != 0) {
            sp1c.mY = sp1c.mY + 0x10000;
            mUnk_858 = mUnk_858 + 0x10000;
            a7 += 0x10000;
            v17 = v8->GetTile(v8->GetTileIndexAtPosition(v19));
            if (v9) {
                v18 = v9->GetTile(v9->GetTileIndexAtPosition(v19));
            }
        }
    }
    SetPositionXY(GetPosition()->mX, sp1c.mY);
    mHeightMotion.mBaseHeight = a7;
    sp14.mX = 0;
    sp14.mY = -a7;
    v4->mCamera.SetGoalOffset(sp14, 0x200000);
    return 1;
}

void CFieldPlayer::func_v35() {
    mUnk_82c = 0;
    mUnk_840 = 0;
    mUnk_848 = 0;
    mUnk_880 = 0;
    SetColor(0x7fff);
    mAlpha = 0x1f;
    mUnk_1d8.Hide();
    ClearSolidColor();
    func_ov002_021005e0();
}

void CFieldPlayer::func_v36() {
    mUnk_82c = 0;
    mUnk_848 = 0;
    SetColor(0x7fff);
    mAlpha = 0x1f;
    mUnk_1d8.Hide();
    ClearSolidColor();
}

s32 CFieldPlayer::func_ov002_02101068() {
    return mUnk_870 == 9;
}

void CFieldPlayer::func_ov002_0210107c() {
    ActorData *v1;
    CActor *v2;

    SetData(mPlayerData, mPlayerVramBlock);
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_7ba = 0;
    v1 = gFieldStationedActorDataManage.mShadowData;
    if (v1 == 0) {
        return;
    }
    mUnk_5e0.SetData(v1, 0);
    v2 = &mUnk_5e0;
    v2->func_v5(1, 0);
}

void CFieldPlayer::func_ov002_021010e4() {
    s32 v1;
    PokeParam *v2;
    s32 v3;
    s32 v4;
    ActorData *v5;
    CActor *v6;

    SetData(mRideData, mSharedVramBlock);
    v1 = mRideData->mFileId;
    switch (v1) {
        case 0x6a3:
        case 0x6ae:
        default:
            v2 = gPokeParamTable.GetEntry(0xb5);
            break;
        case 0x6a4:
        case 0x6af:
            v2 = gPokeParamTable.GetEntry(0xba);
            break;
        case 0x6a5:
        case 0x6b0:
            v2 = gPokeParamTable.GetEntry(0xbb);
            break;
    }
    v3 = v2->mShadowScale << 0xc;
    v4 = v3 / 0x40;
    mUnk_7c4 = v4;
    mUnk_7c8 = v4;
    mUnk_7ba = 4;
    v5 = gFieldStationedActorDataManage.mShadowData;
    if (v5 == 0) {
        return;
    }
    mUnk_5e0.SetData(v5, 0);
    v6 = &mUnk_5e0;
    v6->func_v5(1, 0);
}

s32 CFieldPlayer::func_v24() {
    ActorData *v1;
    s32 v2;
    s32 v3;

    v1 = mData;
    v2 = 2;
    if (v1) {
        v3 = v1->mFileId;
        switch (v3) {
            case 0x6a1:
            case 0x6ac:
                v2 |= 0x40000;
                break;
            case 0x6a2:
            case 0x6ad:
                v2 |= 1;
                break;
        }
    }
    return (v2 & mAnimId) != 0;
}

s32 CFieldPlayer::func_v25() {
    s32 v1;

    v1 = mAnimId;
    if (v1 == 0x40000) {
        return 0xc;
    }
    return v1 == 1 ? 0x78 : (s8) mUnk_7b8;
}

void CFieldPlayer::func_ov002_021012a4(s32 a1) {
    if (a1 < 0) {
        a1 = 0x3c;
    }
    mUnk_880 = a1;
}
