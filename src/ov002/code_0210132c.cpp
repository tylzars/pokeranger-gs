#include "ov002/code_0210132c.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "main/code_02003060.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205c000.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_02101bac.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_02102c8c.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "types.h"
#include "main/code_02022000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_02104334.h"
#include "main/code_02011414.h"
#include "unk_virtuals.h"
#include "main/code_02059f14.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020db61c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02058300.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0205aab0.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "main/code_02023108.h"
#include "ov002/code_020d8404_ov002.h"

static inline void func_ov002_0210173c_inline(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
}

static inline s32 func_ov002_0210173c_inline2(Vec2 a) {
    return ComputeApproxLength(a.mX, a.mY);
}

s32 CFieldPlayerControl::IsTouchHit(s32 a1, s32 a2) {
    s32 x;
    s32 y;
    s32 d;
    Vec2 *p = mUnk_08->GetPosition();
    CFieldPlayer *b = mUnk_08;

    d = b->mRideKind;
    y = p->mY - (b->mHeightMotion.mBaseHeight + b->mHeightMotion.mOffset);
    x = p->mX;
    switch (d) {
        case 0:
        case 1:
        case 2:
        case 3:
            return a1 >= x - 0x18000 && a1 < x + 0x18000 && a2 >= y - 0x28000 && a2 < y + 0x8000 ? 0 : 1;
        default:
            return a1 >= x - 0xa000 && a1 >= x + 0xa000 && a2 < y - 0x20000 && a2 >= y + 0x8000 ? 0 : 1;
    }
}

s32 CFieldPlayerControl::OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
    CFieldPlayer *v1;
    CFieldPlayer *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct RideJumpPoint *v7;
    struct RideJumpPoint *v8;

    gFieldTouchManage.SetExclusiveTouchable(&mUnk_10);
    if (a1->GetPlayer(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
        if (a1->GetPlayer(-1)->mUnk_7f4 != 0) {
            v3 = a2 - mUnk_08->GetPosition()->mX;
            v6 = FX_Atan2Idx(a3 - mUnk_08->GetPosition()->mY, v3);
            v4 = mUnk_08->mFacingAngle;
            v5 = (u32) (v4 - 0x3000 << 0x10) >> 0x1d;
            if (AbsValue((s16) (v6 - v4)) < 0x3000) {
                mUnk_68 = 1;
            }
            v6 = mUnk_08->mRideKind;
            switch (v6) {
                case 0:
                    v7 = &a1->mRide0JumpPoints[v5];
                    if (v7 != 0 && v7->mIsSet != 0) {
                        mUnk_68 = 1;
                    }
                    break;
                case 2:
                    v8 = &a1->mRide2JumpPoints[v5];
                    if (v8 != 0 && v8->mIsSet != 0) {
                        mUnk_68 = 1;
                    }
                    break;
            }
        }
    }
    return 1;
}

s32 CFieldPlayerControl::OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3) {
    if (mUnk_08 != NULL) {
        Vec2 p = *mUnk_08->GetPosition();
        s32 dx = a2 - p.mX;
        s32 dy = a3 - p.mY;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            s32 i = FX_Atan2Idx(dy, dx) >> 4;
            mUnk_38.mX = FX_Mul(FX_SinCosTable_[i * 2 + 1], 0xa000);
            mUnk_38.mY = FX_Mul(FX_SinCosTable_[i * 2], 0xa000);
            mUnk_24.mUnk_10 = 1;
        }
    }
    return 1;
}

s32 CFieldPlayerControl::OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
    mUnk_24.mUnk_10 = 0;
    gFieldTouchManage.SetExclusiveTouchable(0);
    mUnk_60 = 0;
    if (mUnk_5c >= 0x14) {
        mUnk_64 = 0;
    }
    mUnk_5c = 0;
    return 1;
}

void CFieldPlayerControl::func_ov002_02101680() {
    gFieldTouchManage.Add(&mUnk_10, TRUE);
}

u16 CFieldPlayerControl::func_v0(u16 a1) {
    return a1 & 0x8f1;
}

u16 CFieldPlayerControl::func_v2(CFieldContext *a1, u16 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((u32) a1->mNextStateId <= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        if ((a2 & 0x10) != 0) {
            v1 += 0xa000;
            v2 = 1;
        } else if ((a2 & 0x20) != 0) {
            v1 -= 0xa000;
            v2 = 1;
        }
        if ((a2 & 0x80) != 0) {
            v3 += 0xa000;
            v2 = 1;
        } else if ((a2 & 0x40) != 0) {
            v3 -= 0xa000;
            v2 = 1;
        }
        if (v2 != 0) {
            mUnk_40 = 1;
            mUnk_44.mX = v1;
            mUnk_44.mY = v3;
        }
        return a2 & 0xf0;
    }
    return 0;
}

u16 CFieldPlayerControl::func_v1(CFieldContext *a1, u16 a2) {
    if (a1->mStateId == 1 && a1->mNextStateId == 0) {
        if ((a2 & 1) &&
            (a1->GetPlayer(-1)->mUnk_7f4 == 0 || a1->GetPlayer(-1)->mUnk_7f4 == 1 ||
             a1->GetPlayer(-1)->mUnk_7f4 == 2) &&
            (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mUnk_870 == 0)) {
            Vec2 b = *mUnk_08->GetPosition();
            CFieldPlayer *c = mUnk_08;
            s32 f = c->mUnk_800 + 0x20000;
            u16 g = c->mFacingAngle;
            CFieldActorManage *h = a1->mNpcManage;
            CFieldNpc *d = NULL;
            s32 e = 0x100000;
            u32 i;

            for (i = 0; i < h->mActorCount; i++) {
                CFieldNpc *j = (CFieldNpc *) h->GetActor(i);
                if (j->mEnabled) {
                    Vec2 k;
                    func_ov002_0210173c_inline(k, *j->GetPosition(), b);
                    s32 l = func_ov002_0210173c_inline2(k);
                    if (l < e && l <= f + j->mTouchRadius) {
                        u16 m = FX_Atan2Idx(k.mY, k.mX) - g;
                        if (m <= 0x2000 || m >= 0xe000) {
                            d = j;
                            e = l;
                        }
                    }
                }
            }
            if (d != NULL) {
                d->func_ov002_021063d8(a1);
                return 1;
            }

            CFieldTargetObjectManage *n = a1->mTargetObjectManage;
            s32 p = 0x100000;
            CFieldTargetObject *o = NULL;
            for (u32 i = 0; i < n->mActorCount; i++) {
                CFieldTargetObject *j = n->GetActor(i);
                if (j->mEnabled && j->GetTouchRadius() > 0) {
                    Vec2 k;
                    func_ov002_0210173c_inline(k, *j->GetPosition(), b);
                    s32 l = func_ov002_0210173c_inline2(k);
                    if (l < p && l <= f + j->GetTouchRadius()) {
                        u16 m = FX_Atan2Idx(k.mY, k.mX) - g;
                        if (m <= 0x2000 || m >= 0xe000) {
                            o = j;
                            p = l;
                        }
                    }
                }
            }
            if (o != NULL) {
                o->TryStartTouch(a1);
                return 1;
            }
        }
        if (a2 & 0x800) {
            CFieldPlayer *c = mUnk_08;
            if (c->mIsRiding != 0) {
                if (c->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && c->mUnk_7f4 != 0) {
                    mUnk_68 = 1;
                    return 0x800;
                }
                if (c->mUnk_870 == 0 && c->mUnk_7f8 == 0 && c->mUnk_880 == 0) {
                    c->mUnk_870 = 5;
                    mUnk_08->func_ov002_021012a4(-1);
                    return 0x800;
                }
            } else if (!gSaveData.GetSaveValue_inline()->mIsPartyHidden && a1->mMapKind != 6 && a1->mMapKind != 5 &&
                       a1->mMapKind != 11 && gFieldPartyManage.mActorCount != 0) {
                switch (c->mUnk_7f4) {
                    case 0:
                    case 1:
                        a1->mTouchFlags.mStartsPartyAbsorb = 1;
                        return 0x800;
                }
            }
        }
    }
    return 0;
}

void CFieldPlayerControl::func_ov002_02101b8c(CFieldContext *a1) {
    gFieldButtonManage.Add(&mUnk_24, TRUE);
}

static inline s32 func_ov002_02101bac_inline3(s32 a, s32 b, s32 c) {
    if (a < b) {
        a = b;
    } else if (a > c) {
        a = c;
    }
    return a;
}

static inline void func_ov002_02101bac_inline4(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    s32 d = a.mX + b.mX;
    s32 e = a.mY + b.mY;
    c.mX = d;
    c.mY = e;
}

static inline void func_ov002_02101bac_inline5(Vec2 &c, s32 a, s32 b) {
    c.mX = a;
    c.mY = b;
}

static inline s32 func_ov002_02101bac_inline6(Vec2 a) {
    return ComputeApproxLength(a.mX, a.mY);
}

s32 CFieldPlayerControl::func_v9(CFieldContext *a) {
    s32 b = 0;
    s32 c = 0;
    s32 d = 0;
    s32 e = 0;
    s32 f = a->mFramesPerUpdate;
    s32 g = 0xffff;
    CMapPlacementDataLayerFloorAttribute *h =
        (CMapPlacementDataLayerFloorAttribute *) a->mPlacementData.FindLayer(MAP_LAYER_FLOOR_ATTRIBUTE);
    if (h != NULL) {
        e = h->GetTile(h->GetTileIndexAtPosition(mUnk_08->GetPosition()));
    }
    CMapPlacementDataLayerWallAttribute *i =
        (CMapPlacementDataLayerWallAttribute *) a->mPlacementData.FindLayer(MAP_LAYER_WALL_ATTRIBUTE);
    if (i != NULL) {
        i->GetTile(i->GetTileIndexAtPosition(mUnk_08->GetPosition()));
    }
    BOOL j = FALSE;
    Vec2 k;
    k.mX = 0;
    k.mY = 0;
    switch (a->GetPlayer(-1)->mUnk_7f4) {
        case 3:
            func_ov002_02101bac_inline4(k, *mUnk_08->GetPosition(), mUnk_08->mUnk_834);
            if (mUnk_08->mUnk_834.mX != 0 || mUnk_08->mUnk_834.mY != 0) {
                mUnk_08->mUnk_7f8 = 0x3800;
            }
            if (mUnk_08->HasAnim(mUnk_08->mUnk_84c)) {
                mUnk_08->func_ov002_0210026c(a->mMapCollision, &k, mUnk_08->mUnk_84c, f, 1);
            } else {
                mUnk_08->func_ov002_0210026c(a->mMapCollision, &k, 1, f, 1);
            }
            mUnk_08->mUnk_7f4 = 3;
            break;
        case 5:
            mUnk_08->mUnk_7f4 = 5;
            break;
        case 6:
            func_ov002_0210496c(a);
            break;
        case 9:
            mUnk_08->mUnk_7f4 = 9;
            break;
        default: {
            k.mX = 0;
            k.mY = 0;
            if (mUnk_40 != 0) {
                j = TRUE;
                k = mUnk_44;
                d = 2;
            } else if (mUnk_24.mUnk_10 != 0) {
                j = TRUE;
                k = mUnk_38;
                d = 1;
            }
            s32 x = func_ov002_02101bac_inline6(k);
            s32 m;
            switch (mUnk_08->mRideKind) {
                case 0:
                    m = 0x2ccc;
                    break;
                case 1:
                    m = 0x2ccc;
                    break;
                case 2:
                    m = 0x2ccc;
                    break;
                default:
                    if (a->mMapKind == 1) {
                        m = 0x1333;
                    } else if (e == 14 || e == 31) {
                        m = 0x1000;
                    } else {
                        m = mUnk_08->mUnk_7fc;
                    }
                    if (a->mMapKind == 11) {
                        m /= 2;
                    }
                    break;
            }
            if (x != 0) {
                s32 n = ((s64) m << 12) / x;
                k.mX = MUL_FIXED12_ROUNDED(k.mX, n);
                k.mY = MUL_FIXED12_ROUNDED(k.mY, n);
            }
            s32 o;
            if (j) {
                o = FX_Atan2Idx(k.mY, k.mX);
                g = (o & 0xe000) + ((o & 0x1000) ? 0x2000 : 0);
            }
            BOOL p = FALSE;
            if (i != NULL) {
                switch (i->GetTile(i->GetTileIndexAtPosition(mUnk_08->GetPosition()))) {
                    case 51:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 52:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x10000, 8,
                                                         0);
                            p = TRUE;
                        }
                        break;
                    case 53:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 54:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x28000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 55:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 56:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x4cc, 0x2000, 0x20000, 0x20000, 8,
                                                         0);
                            p = TRUE;
                        }
                        break;
                    case 57:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 58:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x4cc, 0x2000, 0, 0x38000, 8, 0);
                            p = TRUE;
                        }
                        break;
                    case 59:
                        if (g == 0 || g == 0xe000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0, 0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16, 1);
                            p = TRUE;
                        }
                        break;
                    case 60:
                        if (g == 0x8000 || g == 0xa000 || g == 0x6000) {
                            mUnk_08->func_ov002_02100c6c(0x8000, -0x2000, -0x2000, 0x333, 0x3000, 0x20000, 0x10000, 16,
                                                         1);
                            p = TRUE;
                        }
                        break;
                    case 61:
                        if (g == 0x4000 || g == 0x6000 || g == 0x2000) {
                            mUnk_08->func_ov002_02100c6c(0x4000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16, 1);
                            p = TRUE;
                        }
                        break;
                    case 62:
                        if (g == 0xc000 || g == 0xa000 || g == 0xe000) {
                            mUnk_08->func_ov002_02100c6c(0xc000, 0, -0x2000, 0x333, 0x3000, 0, 0x20000, 16, 1);
                            p = TRUE;
                        }
                        break;
                }
            }
            if (p) {
                break;
            }
            if (h != NULL) {
                s32 q = h->GetTile(h->GetTileIndexAtPosition(mUnk_08->GetPosition()));
                s32 s = gSaveData.GetSaveValue_inline()->mFloorCarrySpeed;
                s32 r = gSaveData.GetSaveValue_inline()->mFloorPushSpeed;
                switch (q) {
                    case 15:
                        k.mY -= r;
                        j = TRUE;
                        break;
                    case 16:
                        k.mX += r;
                        j = TRUE;
                        break;
                    case 17:
                        k.mY += r;
                        j = TRUE;
                        break;
                    case 18:
                        k.mX -= r;
                        j = TRUE;
                        break;
                    case 19: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mX += w;
                        k.mY -= w;
                        j = TRUE;
                        break;
                    }
                    case 20: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mX += w;
                        k.mY += w;
                        j = TRUE;
                        break;
                    }
                    case 21: {
                        s32 w = MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mX -= w;
                        k.mY += w;
                        j = TRUE;
                        break;
                    }
                    case 22: {
                        s32 w = -MUL_FIXED12_ROUNDED(r, 0xb33);
                        k.mX += w;
                        k.mY += w;
                        j = TRUE;
                        break;
                    }
                    case 23: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->GetPosition()->mX - 0x8000), -s, s);
                        mUnk_08->SetPositionXY(w + mUnk_08->GetPosition()->mX, mUnk_08->GetPosition()->mY);
                        func_ov002_02101bac_inline5(k, 0, -s);
                        m = s;
                        break;
                    }
                    case 24: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->GetPosition()->mY - 0x8000), -s, s);
                        mUnk_08->SetPositionXY(mUnk_08->GetPosition()->mX, w + mUnk_08->GetPosition()->mY);
                        func_ov002_02101bac_inline5(k, s, 0);
                        m = s;
                        break;
                    }
                    case 25: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->GetPosition()->mX - 0x8000), -s, s);
                        mUnk_08->SetPositionXY(w + mUnk_08->GetPosition()->mX, mUnk_08->GetPosition()->mY);
                        func_ov002_02101bac_inline5(k, 0, s);
                        m = s;
                        break;
                    }
                    case 26: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        j = TRUE;
                        s32 w = func_ov002_02101bac_inline3(-((u16) mUnk_08->GetPosition()->mY - 0x8000), -s, s);
                        mUnk_08->SetPositionXY(mUnk_08->GetPosition()->mX, w + mUnk_08->GetPosition()->mY);
                        func_ov002_02101bac_inline5(k, -s, 0);
                        m = s;
                        break;
                    }
                    case 27: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, -w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 28: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 29: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, -w, w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 30: {
                        mUnk_40 = 0;
                        mUnk_24.mUnk_10 = 0;
                        s32 w = MUL_FIXED12_ROUNDED(s, 0xb33);
                        func_ov002_02101bac_inline5(k, -w, -w);
                        m = s;
                        j = TRUE;
                        break;
                    }
                    case 12:
                        b = 1;
                        break;
                    case 14:
                    case 31:
                        c = 1;
                        break;
                }
            }
            SaveBlock *y = gSaveData.GetSaveValue_inline();
            s32 t = y->mPushSpeed;
            if (t != 0) {
                s32 u = y->mPushAngle >> 4;
                k.mX += MUL_FIXED12_ROUNDED(t, FX_SinCosTable_[u * 2 + 1]);
                k.mY += MUL_FIXED12_ROUNDED(t, FX_SinCosTable_[u * 2]);
                j = TRUE;
            }
            if (j) {
                m = func_ov002_02101bac_inline6(k);
            }
            mUnk_08->mAnimSpeed = 0x1000;
            switch (mUnk_08->mRideKind) {
                case 0:
                    func_ov002_02102f0c(j, a, &k, m, 0);
                    break;
                case 1:
                    func_ov002_021036ac(j, a, &k, m, 0);
                    break;
                case 2:
                    func_ov002_02103b98(j, a, &k, m, 0);
                    break;
                default:
                    if (a->mMapKind == 1) {
                        func_ov002_02102e44(j, a, &k, m, 0, 0x199, 0xcc);
                    } else if (b) {
                        func_ov002_02102e44(j, a, &k, m, 0, 0x199, 0x51);
                    } else if (c) {
                        func_ov002_02102d74(j, a, &k, m, 0);
                    } else {
                        func_ov002_02102c8c(j, a, &k, m, 0);
                    }
                    break;
            }
            break;
        }
    }
    struct CPlayerGauge *v = a->mPlayerGauge;
    if (v->mState != PLAYER_GAUGE_STATE_HIDDEN) {
        if (mUnk_40 != 0 || mUnk_24.mUnk_10 != 0 || mUnk_68 != 0) {
            v->func_ov002_02101bac_inline();
            mUnk_70 = 0;
        } else if (v->mState == PLAYER_GAUGE_STATE_SMALL && mUnk_08->mUnk_870 == 0) {
            if (mUnk_70++ >= 13) {
                a->mPlayerGauge->func_ov002_02101bac_inline2();
                mUnk_70 = 0;
            }
        }
    }
    mUnk_40 = 0;
    mUnk_24.mUnk_10 = 0;
    mUnk_68 = 0;
    if (mUnk_5c < 360) {
        mUnk_5c += f;
    }
    if (mUnk_60 < 360) {
        mUnk_60 += f;
    }
    if (j && d == 0) {
        d = 3;
    }
    return d;
}

void CFieldPlayerControl::func_ov002_02102c8c(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v5;
    Vec2 *v6;
    CFieldPlayer *v7;
    Vec2 b8;

    v1 = a2->mFramesPerUpdate;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v5 = mUnk_40 != 0 || mUnk_24.mUnk_10 != 0 ? 2 : 1;
        v6 = mUnk_08->GetPosition();
        b8.mX = a3->mX + v6->mX;
        b8.mY = a3->mY + v6->mY;
        mUnk_08->func_ov002_0210026c(a2->mMapCollision, &b8, v5, v1, 1);
        mUnk_4c.mX = a3->mX;
        mUnk_4c.mY = a3->mY;
    } else {
        v7 = mUnk_08;
        if (v7->mUnk_7f4 != 0) {
            v7->func_ov002_021005e0();
            mUnk_4c.mX = 0;
            mUnk_4c.mY = 0;
        }
    }
    mUnk_54.mX = mUnk_4c.mX;
    mUnk_54.mY = mUnk_4c.mY;
}

void CFieldPlayerControl::func_ov002_02102d74(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5) {
    s32 v1;
    Vec2 *v3;
    Vec2 b8;

    v1 = a2->mFramesPerUpdate;
    if (a1 != 0) {
        mUnk_08->mUnk_7f8 = a4;
        v3 = mUnk_08->GetPosition();
        b8.mX = a3->mX + v3->mX;
        b8.mY = a3->mY + v3->mY;
        mUnk_08->func_ov002_0210026c(a2->mMapCollision, &b8, 0x40000, v1, 1);
        mUnk_08->mAnimSpeed = 0x1000;
        mUnk_4c.mX = a3->mX;
        mUnk_4c.mY = a3->mY;
    } else {
        mUnk_08->mAnimSpeed = 0;
        mUnk_4c.mX = 0;
        mUnk_4c.mY = 0;
    }
    mUnk_54.mX = mUnk_4c.mX;
    mUnk_54.mY = mUnk_4c.mY;
}

void CFieldPlayerControl::func_ov002_02102e44(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v2;

    mUnk_08->GetPosition();
    if (mUnk_40 != 0) {
        v2 = 2;
        mUnk_08->SetFacingAngle(FX_Atan2Idx(mUnk_44.mY, mUnk_44.mX));
    } else if (mUnk_24.mUnk_10 == 0) {
        v2 = 1;
    } else {
        v2 = 2;
        mUnk_08->SetFacingAngle(FX_Atan2Idx(mUnk_38.mY, mUnk_38.mX));
    }
    func_ov002_02104334(a1, a2, a3, a4, a6, a7, v2, 1, 0);
}

static inline BOOL func_ov002_02102f0c_inline(CFieldPlayer *a) {
    return a->mAnimPlayer.mCommandPos == 0;
}

static inline s32 func_ov002_02102f0c_inline3(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void func_ov002_02102f0c_inline4(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    s32 d = a.mX - b.mX;
    s32 e = a.mY - b.mY;
    c.mX = d;
    c.mY = e;
}

static inline struct RideJumpPoint *func_ov002_02102f0c_inline5(CFieldContext *a, u16 b) {
    return &a->mRide0JumpPoints[(u16) (b >> 13)];
}

static inline struct RideJumpPoint *func_ov002_02103b98_inline(CFieldContext *a, u16 b) {
    return &a->mRide2JumpPoints[(u16) (b >> 13)];
}

void CFieldPlayerControl::func_ov002_02102f0c(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5) {
    s32 step = a2->mFramesPerUpdate;
    Vec2 d;
    SoundManager *player = &gSoundManager;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (gSaveData.GetSaveValue_inline()->mUnk_00_7 == 0) {
            a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
        }
    }
    d.mX = 0;
    d.mY = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            } else {
                d.mX = 0;
                d.mY = 0;
            }
            func_ov002_02104704(a2, &d, a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->GetPlayer(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                mUnk_08->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mDrawImp.ClearAfterimages();
            }
            return;
        case 1:
            mUnk_08->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x1b;
            mUnk_08->mUnk_840 = 1;
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                if (mUnk_08->mAnimPlayer.mLoops != FALSE) {
                    mUnk_08->mUnk_870 = 0;
                }
                d.mX = mUnk_54.mX;
                d.mY = mUnk_54.mY;
                d.mX = MUL_FIXED12_ROUNDED(d.mX, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            {
                u16 a = FX_Atan2Idx(mUnk_4c.mY, mUnk_4c.mX) - 0x3000;
                struct RideJumpPoint *e = func_ov002_02102f0c_inline5(a2, a);

                s32 sound = 0xf;

                if (e->mIsSet) {
                    s32 x, y;
                    y = e->mY << 12;
                    x = e->mX << 12;
                    Vec2 *p = mUnk_08->GetPosition();
                    s32 dx = x - p->mX;
                    s32 dy = y - p->mY;
                    s32 len;

                    mUnk_4c.mX = dx;
                    mUnk_4c.mY = dy;
                    mUnk_54.mX = mUnk_4c.mX;
                    mUnk_54.mY = mUnk_4c.mY;
                    len = ComputeApproxLength(mUnk_4c.mX, mUnk_4c.mY);
                    mUnk_08->mUnk_878 = (func_ov002_02102f0c_inline3(len, 0x4800) >> 12) + 1;
                    mUnk_08->mUnk_87c = 1;
                    gSaveData.GetSaveValue_inline()->mUnk_00_7 = e->mUnk_04_1;
                    if (len > 0x100000) {
                        mUnk_6c = 0x30000;
                        sound = 0xf;
                    } else {
                        mUnk_6c = 0x18000;
                    }
                    mUnk_74 = 1;
                    mUnk_78.mX = x;
                    mUnk_78.mY = y;
                } else {
                    mUnk_08->mUnk_878 = 0x1b;
                    mUnk_08->mUnk_87c = 0;
                    mUnk_6c = 0x18000;
                    mUnk_74 = 0;
                    Vec2 *p = mUnk_08->GetPosition();
                    mUnk_78.mX = p->mX;
                    mUnk_78.mY = p->mY;
                }
                player->StartSeqArc(sound);
            }
            mUnk_08->mDrawImp.StartAfterimages(6, 4, 0x7de1, 0);
            mUnk_08->mUnk_7f8 = 0x4800;
        case 3: {
            mUnk_08->mUnk_874 += step;
            s32 n = mUnk_08->mUnk_878;
            s32 t = mUnk_08->mUnk_874;
            s32 now = t * 0x2ccc;
            s32 end = n * 0x2ccc;
            s32 h = FX_Mul(func_ov002_02102f0c_inline3(FX_Mul(mUnk_6c * 4, now), end),
                           0x1000 - func_ov002_02102f0c_inline3(now, end));

            if (t > n) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->mHeightMotion.mBaseHeight = 0;
                mUnk_08->func_v5(0x8000, 0);
                mUnk_08->mUnk_87c = 0;
                if (mUnk_74 != 0) {
                    mUnk_08->SetPosition(&mUnk_78);
                    mUnk_74 = 0;
                }
                player->StartSeqArc(0x10);
            } else {
                mUnk_08->mHeightMotion.mBaseHeight = h;
                d = *mUnk_08->GetPosition();
                func_ov002_02104334(0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                d.mX = mUnk_08->mMover.mGoal.mX - d.mX;
                d.mX = MUL_FIXED12_ROUNDED(d.mX, -0x800);
                d.mY = 0;
                func_ov002_02104704(a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                mUnk_08->mDrawImp.StopAfterimages(1);
                if (gSaveData.GetSaveValue_inline()->mUnk_00_7 == 0) {
                    a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
                }
            }
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            func_ov002_02104704(a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

void CFieldPlayerControl::func_ov002_021036ac(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5) {
    SoundManager *snd = &gSoundManager;
    s32 step = a2->mFramesPerUpdate;
    Vec2 d;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        mUnk_08->mUnk_870 == 0) {
        mUnk_08->mUnk_870 = 1;
        a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
    }
    d.mX = 0;
    d.mY = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            } else {
                d.mX = 0;
                d.mY = 0;
            }
            func_ov002_02104704(a2, &d, a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->GetPlayer(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                mUnk_08->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mDrawImp.ClearAfterimages();
            }
            return;
        case 1:
            mUnk_08->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x19;
            mUnk_08->mUnk_840 = 1;
            snd->StartSeqArc(0xa);
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                d.mX = mUnk_54.mX;
                d.mY = mUnk_54.mY;
                d.mX = MUL_FIXED12_ROUNDED(d.mX, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            mUnk_08->mDrawImp.StartAfterimages(6, 4, 0x680f, 0);
            mUnk_08->mUnk_7f8 = 0x4800;
        case 3:
            mUnk_08->mUnk_874 += step;
            if (mUnk_08->mUnk_874 > mUnk_08->mUnk_878) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->func_v5(0x8000, 0);
            } else {
                Vec2 c;

                func_ov002_02104334(0, a2, a3, 0x4800, 0, -0x4800, 0x4000, 0, 1);
                c.mX = mUnk_54.mX;
                c.mX = MUL_FIXED12_ROUNDED(c.mX, -0x800);
                c.mY = 0;
                func_ov002_02104704(a2, &c, data_ov002_021244c8->mUnk_04);
                return;
            }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                mUnk_08->mDrawImp.StopAfterimages(1);
                a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
            }
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            func_ov002_02104704(a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02103b98_inline2(s32 a, s32 t, s32 n) {
    s32 now = t * 0x2ccc;
    s32 end = n * 0x2ccc;
    return FX_Mul(func_ov002_02102f0c_inline3(FX_Mul(a * 4, now), end), 0x1000 - func_ov002_02102f0c_inline3(now, end));
}

void CFieldPlayerControl::func_ov002_02103b98(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5) {
    s32 step = a2->mFramesPerUpdate;
    Vec2 d;
    SaveData *b = &gSaveData;

    if (mUnk_68 != 0 && mUnk_08->mUnk_7f8 >= data_ov002_021244c8->mUnk_08 && mUnk_08->mUnk_7f4 != 0 &&
        (mUnk_08->mUnk_870 == 0 || mUnk_08->mUnk_870 == 4)) {
        mUnk_08->mUnk_870 = 1;
        if (b->GetSaveValue_inline()->mUnk_00_7 == 0) {
            a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, FALSE);
        }
    }
    d.mX = 0;
    d.mY = 0;
    switch (mUnk_08->mUnk_870) {
        case 0:
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(a1, a2, a3, a4, 0x199, 0x147, 2, 0, 1);
            if (a1 != 0 || (mUnk_08->mUnk_7f4 != 0 && mUnk_60 <= 5)) {
                func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            } else {
                d.mX = 0;
                d.mY = 0;
            }
            func_ov002_02104704(a2, &d, a1 != 0 ? data_ov002_021244c8->mUnk_10 : data_ov002_021244c8->mUnk_14);
            if (a2->GetPlayer(-1)->mUnk_7f8 >= data_ov002_021244c8->mUnk_08) {
                mUnk_08->mDrawImp.StartAfterimages(2, 2, 0x7fff, 0);
            } else {
                mUnk_08->mDrawImp.ClearAfterimages();
            }
            return;
        case 1:
            mUnk_08->func_v36();
            mUnk_08->mUnk_870 = 2;
            mUnk_08->func_v5(0x2000, 0);
            mUnk_08->mUnk_874 = 0;
            mUnk_08->mUnk_878 = 0x19;
            mUnk_08->mUnk_840 = 1;
        case 2:
            if (!func_ov002_02102f0c_inline(mUnk_08)) {
                if (mUnk_08->mAnimPlayer.mLoops != FALSE) {
                    mUnk_08->mUnk_870 = 0;
                }
                d.mX = mUnk_54.mX;
                d.mY = mUnk_54.mY;
                d.mX = MUL_FIXED12_ROUNDED(d.mX, data_ov002_021244c8->mUnk_18);
                func_ov002_02104704(a2, &d, 0x2ccc);
                return;
            }
            mUnk_08->mUnk_870 = 3;
            {
                u16 a = FX_Atan2Idx(mUnk_4c.mY, mUnk_4c.mX) - 0x3000;
                struct RideJumpPoint *e = func_ov002_02103b98_inline(a2, a);
                mUnk_08->mAlpha = 0xc;

                if (e->mIsSet) {
                    s32 x, y;
                    y = e->mY << 12;
                    x = e->mX << 12;
                    Vec2 *p = mUnk_08->GetPosition();
                    s32 dx = x - p->mX;
                    s32 dy = y - p->mY;
                    s32 len;

                    mUnk_4c.mX = dx;
                    mUnk_4c.mY = dy;
                    mUnk_54.mX = mUnk_4c.mX;
                    mUnk_54.mY = mUnk_4c.mY;
                    len = ComputeApproxLength(mUnk_4c.mX, mUnk_4c.mY);
                    mUnk_08->mUnk_878 = (func_ov002_02102f0c_inline3(len, 0x4000) >> 12) + 1;
                    mUnk_08->mUnk_87c = 1;
                    gSaveData.GetSaveValue_inline()->mUnk_00_7 = e->mUnk_04_1;
                    mUnk_6c = 0x1c000;
                    mUnk_74 = 1;
                    mUnk_78.mX = x;
                    mUnk_78.mY = y;
                } else {
                    mUnk_08->mUnk_878 = 0x19;
                    mUnk_08->mUnk_87c = 0;
                    mUnk_6c = 0x1c000;
                    mUnk_74 = 0;
                    Vec2 *p = mUnk_08->GetPosition();
                    mUnk_78.mX = p->mX;
                    mUnk_78.mY = p->mY;
                }
            }
            gSoundManager.StartSeqArc(0x14);
            mUnk_08->mDrawImp.StartAfterimages(6, 4, 0x31e0, 0);
            mUnk_08->mUnk_7f8 = 0x4000;
        case 3: {
            mUnk_08->mUnk_874 += step;
            s32 h = func_ov002_02103b98_inline2(mUnk_6c, mUnk_08->mUnk_874, mUnk_08->mUnk_878);

            if (mUnk_08->mUnk_874 > mUnk_08->mUnk_878) {
                mUnk_08->mUnk_870 = 4;
                mUnk_08->mUnk_874 = 0;
                mUnk_08->mHeightMotion.mBaseHeight = 0;
                mUnk_08->func_v5(0x8000, 0);
                mUnk_08->mUnk_87c = 0;
                if (mUnk_74 != 0) {
                    mUnk_08->SetPosition(&mUnk_78);
                    mUnk_74 = 0;
                }
                mUnk_08->mAlpha = 0x1f;
                gSoundManager.StartSeqArc(0x15);
            } else {
                mUnk_08->mHeightMotion.mBaseHeight = h;
                d = *mUnk_08->GetPosition();
                func_ov002_02104334(0, a2, a3, 0x4000, 0, -0x4000, 0x4000, 0, 1);
                d.mX = mUnk_08->mMover.mGoal.mX - d.mX;
                d.mX = MUL_FIXED12_ROUNDED(d.mX, -0x800);
                d.mY = 0;
                func_ov002_02104704(a2, &d, data_ov002_021244c8->mUnk_04);
                return;
            }
        }
        case 4:
            if (func_ov002_02102f0c_inline(mUnk_08)) {
                mUnk_08->mUnk_870 = 0;
                mUnk_08->mUnk_840 = 0;
                mUnk_08->mDrawImp.StopAfterimages(1);
                if (b->GetSaveValue_inline()->mUnk_00_7 == 0) {
                    a2->mPlayerGauge->SetButtonEnabled(PLAYER_GAUGE_BUTTON_LEFT, TRUE);
                }
            }
            d = *mUnk_08->GetPosition();
            func_ov002_02104334(0, a2, a3, 0x2ccc, 0, -0x2ccc, 0, 0, 1);
            func_ov002_02102f0c_inline4(d, mUnk_08->mMover.mGoal, d);
            func_ov002_02104704(a2, &d, data_ov002_021244c8->mUnk_10);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            func_ov002_02104cdc(a2);
            return;
    }
}

static inline s32 func_ov002_02104334_inline(struct Vec2 a) {
    return ComputeApproxLength(a.mX, a.mY);
}

// non-matching: regs, sched
void CFieldPlayerControl::func_ov002_02104334(BOOL a1, CFieldContext *a2, Vec2 *a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                              s32 a8, s32 a9) {
    CFieldContext *g = a2;
    struct Vec2 *p = a3;
    s32 d = g->mFramesPerUpdate;
    s32 h = mUnk_08->mUnk_7f8;
    struct Vec2 v;
    struct Vec2 r;

    if (a1 != 0) {
        if (a8 != 0) {
            s64 m = func_ov002_02104334_inline(mUnk_4c);
            s32 x = MUL_FIXED12_ROUNDED(mUnk_4c.mX, h);
            s32 y = MUL_FIXED12_ROUNDED(mUnk_4c.mY, h);
            s32 n = func_ov002_02104334_inline(*p);
            s32 z = p->mX;
            s32 w = p->mY;
            s32 k = a5 * d;
            z = MUL_FIXED12_ROUNDED(z, k);
            w = MUL_FIXED12_ROUNDED(w, k);

            v.mX = ((s64) z << 12) / n;
            v.mY = ((s64) w << 12) / n;
            v.mX += (s32) (((s64) x << 12) / m);
            v.mY += (s32) (((s64) y << 12) / m);
            h = func_ov002_02104334_inline(v);
            mUnk_4c = v;
            if (h > a4) {
                h = a4;
            }
            mUnk_08->mUnk_7f8 = h;

            struct Vec2 *q = mUnk_08->GetPosition();
            struct Vec2 u;

            u.mX = v.mX + q->mX;
            u.mY = v.mY + q->mY;
            mUnk_08->func_ov002_0210026c(g->mMapCollision, &u, a7, d, a9);
            mUnk_08->GetPosition();
        } else {
            h += a5 * d;
            if (h > a4) {
                h = a4;
            }
            mUnk_4c = *p;
            mUnk_08->mUnk_7f8 = h;

            struct Vec2 *q = mUnk_08->GetPosition();
            struct Vec2 u;

            u.mX = p->mX + q->mX;
            u.mY = p->mY + q->mY;
            mUnk_08->func_ov002_0210026c(g->mMapCollision, &u, a7, d, a9);
            q = mUnk_08->GetPosition();

            CFieldPlayer *o = mUnk_08;
            s32 y = o->mMover.mGoal.mY;
            s32 w = q->mY;

            mUnk_54.mX = o->mMover.mGoal.mX - q->mX;
            mUnk_54.mY = y - w;
        }
    } else if (mUnk_08->mUnk_7f4 != 0) {
        if (mUnk_60 > 5) {
            h -= a6 * d;
        }
        if (h > a4) {
            h = a4;
        }
        if (h > 0) {
            struct Vec2 *q = mUnk_08->GetPosition();

            r.mX = q->mX + mUnk_4c.mX;
            r.mY = q->mY + mUnk_4c.mY;
            mUnk_08->mUnk_7f8 = h;
            q = mUnk_08->GetPosition();

            s32 x = q->mX;
            s32 y = q->mY;

            mUnk_08->func_ov002_0210026c(mUnk_08->mUnk_87c != 0 ? NULL : g->mMapCollision, &r, a7, d, a9);

            CFieldPlayer *o = mUnk_08;
            s32 w = o->mMover.mGoal.mY;

            mUnk_54.mX = o->mMover.mGoal.mX - x;
            mUnk_54.mY = w - y;
        } else {
            mUnk_08->mUnk_7f8 = 0;
            mUnk_08->func_ov002_021005e0();
            mUnk_54.mX = 0;
            mUnk_54.mY = 0;
        }
    } else {
        mUnk_08->mUnk_7f8 = 0;
        mUnk_54.mX = 0;
        mUnk_54.mY = 0;
    }
}

static inline s32 func_ov002_02104704_inline(s32 a0, s32 a1) {
    return ((s64) a0 << 12) / (s64) a1;
}

void CFieldPlayerControl::func_ov002_02104704(CFieldContext *a1, struct Vec2 *a2, s32 a3) {
    Vec2 v1 = *a2;
    s32 v2 = a1->mFramesPerUpdate;
    s32 v4;

    if (v2 != 1) {
        v1.mX = func_ov002_02104704_inline(v1.mX, v2 << 12);
        v1.mY = func_ov002_02104704_inline(v1.mY, v2 << 12);
    }
    v4 = AbsValue(v1.mX);
    if (v4 > func_ov002_02104704_inline(*(const s32 *) &data_ov002_021244c8->mUnk_0c, v2 << 12)) {
        Vec2 v3;

        if (a2->mX > 0) {
            v3.mX = FX_Mul(v1.mX - func_ov002_02104704_inline(data_ov002_021244c8->mUnk_0c, a1->mFramesPerUpdate << 12),
                           data_ov002_021244c8->mUnk_00);
        } else {
            v3.mX = FX_Mul(v1.mX + func_ov002_02104704_inline(data_ov002_021244c8->mUnk_0c, a1->mFramesPerUpdate << 12),
                           data_ov002_021244c8->mUnk_00);
        }
        v3.mY = 0;
        a1->mCamera.SetGoalOffset(v3, MUL_FIXED12_ROUNDED(a3, a1->mFramesPerUpdate << 12));
        return;
    }
    v4 = MUL_FIXED12_ROUNDED(a3, a1->mFramesPerUpdate << 12);
    a1->mCamera.SetGoalOffset(Unk020031acB(0, 0), v4);
}

void CFieldPlayerControl::func_ov002_021048f4() {
    CFieldPlayer *v1;

    mUnk_24.mUnk_10 = 0;
    mUnk_40 = 0;
    mUnk_4c.mX = 0;
    mUnk_4c.mY = 0;
    mUnk_54.mX = mUnk_4c.mX;
    mUnk_54.mY = mUnk_4c.mY;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_64 = 0;
    mUnk_68 = 0;
    if (mUnk_08 == 0) {
        return;
    }
    mUnk_08->mDrawImp.ClearAfterimages();
    mUnk_08->func_ov002_021005e0();
    v1 = mUnk_08;
    if (v1->mIsRiding != 0) {
        v1->mUnk_7f8 = 0;
    }
    mUnk_08->func_ov002_02100c50();
}

static inline s32 func_ov002_0210496c_inline(const HeightMotion &a) {
    return a.mBaseHeight + a.mOffset;
}

static inline void func_ov002_0210496c_inline2(Vec2 &c, s32 a, s32 b) {
    c.mX = a;
    c.mY = b;
}

void CFieldPlayerControl::func_ov002_0210496c(CFieldContext *a) {
    s32 c;
    CFieldPlayer *b = mUnk_08;
    c = a->mFramesPerUpdate;
    switch (b->mUnk_854) {
        case 0: {
            Vec2 *g = b->GetPosition();
            mUnk_08->SetPositionXY(g->mX + c * b->mUnk_834.mX, b->GetPosition()->mY);
            mUnk_08->mHeightMotion.mBaseHeight =
                func_ov002_0210496c_inline(mUnk_08->mHeightMotion) - c * mUnk_08->mUnk_834.mY;
            mUnk_08->mUnk_834.mY += c * mUnk_08->mUnk_864;
            if (mUnk_08->mUnk_834.mY > mUnk_08->mUnk_868) {
                mUnk_08->mUnk_834.mY = mUnk_08->mUnk_868;
            }
            s32 f = mUnk_08->mUnk_85c;
            mUnk_08->mUnk_85c = f + AbsValue(c * mUnk_08->mUnk_834.mX);
            if ((mUnk_08->mUnk_834.mX != 0 && mUnk_08->mUnk_85c >= mUnk_08->mUnk_860) ||
                (mUnk_08->mUnk_834.mX == 0 &&
                 func_ov002_0210496c_inline(mUnk_08->mHeightMotion) <= mUnk_08->mUnk_858)) {
                if (mUnk_08->mUnk_834.mY < mUnk_08->mUnk_868) {
                    mUnk_08->mUnk_834.mY = mUnk_08->mUnk_868;
                }
                mUnk_08->mUnk_854 = 1;
            }
            Vec2 d;
            func_ov002_0210496c_inline2(d, 0, -func_ov002_0210496c_inline(mUnk_08->mHeightMotion));
            a->mCamera.SetGoalOffset(*&d, 0x200000);
            return;
        }
        case 3:
            b->mUnk_874 += c;
            if (mUnk_08->mUnk_874 < mUnk_08->mUnk_878) {
                return;
            }
            mUnk_08->mUnk_834.mY = mUnk_08->mUnk_868;
            mUnk_08->mUnk_854 = 1;
            mUnk_08->func_v5(0x100, 0);
            gSoundManager.StartSeqArc(8);
            return;
        case 1: {
            b->mHeightMotion.mBaseHeight = func_ov002_0210496c_inline(b->mHeightMotion) - c * b->mUnk_834.mY;
            if (func_ov002_0210496c_inline(mUnk_08->mHeightMotion) <= 0) {
                mUnk_08->mHeightMotion.mBaseHeight = 0;
                a->mCamera.ResetOffset();
                mUnk_08->mUnk_854 = 2;
                mUnk_08->func_v5(0x200, 0);
                mUnk_08->PlayFootStep(TRUE, FALSE);
            } else {
                mUnk_08->mUnk_834.mY += mUnk_08->mUnk_864;
                if (mUnk_08->mUnk_834.mY > 0x4000) {
                    mUnk_08->mUnk_834.mY = 0x4000;
                }
                Vec2 e;
                func_ov002_0210496c_inline2(e, 0, -func_ov002_0210496c_inline(mUnk_08->mHeightMotion));
                a->mCamera.SetGoalOffset(*&e, 0x200000);
                return;
            }
        }
        case 2:
            mUnk_08->mUnk_86c -= c;
            if (mUnk_08->mUnk_86c > 0) {
                return;
            }
            mUnk_08->func_ov002_021005e0();
            if (gSaveData.GetSaveValue_inline()->mIsPartyAbsorbed) {
                gFieldPartyManage.SetAbsorbing(FALSE, ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            } else {
                gFieldPartyManage.SetAbsorbing(FALSE,
                                               ABSORB_PARTY_POKEMON | ABSORB_PARTY_NPCS | ABSORB_PARTNER_POKEMON);
            }
            gSaveData.GetSaveValue_inline()->mIsPartyHidden = 0;
            gSaveData.GetSaveValue_inline()->mIsPartnerHidden = 0;
            gSaveData.GetSaveValue_inline()->mIsPartyNpcHidden = 0;
            return;
    }
}

void CFieldPlayerControl::func_ov002_02104cdc(CFieldContext *a1) {
    s32 v1 = a1->mFramesPerUpdate;

    switch (mUnk_08->mUnk_870) {
        case 5:
            mUnk_08->SetFacingAngle((u16) (((mUnk_08->mFacingAngle + 0x4000) & 0x8000) ? 0x6000 : 0x2000));
            mUnk_08->func_v5(0x200000, 0);
            mUnk_08->set_870_inline(6);
            mUnk_08->set_878_inline(0x14);
            mUnk_08->set_874_inline(0);
        case 6:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            mUnk_08->func_v5(0x400000, 0);
            mUnk_08->set_870_inline(7);
            mUnk_08->set_878_inline(0x28);
            mUnk_08->set_874_inline(0);
        case 7:
            if (mUnk_08->mAnimPlayer.mNewPointMask & 2) {
                switch (mUnk_08->mRideKind) {
                    case 0:
                        gSoundManager.StartStreamTwin(0xf3, 0x40);
                        break;
                    case 1:
                        gSoundManager.StartStreamTwin(0xf4, 0x40);
                        break;
                    case 2:
                        gSoundManager.StartStreamTwin(0xf5, 0x40);
                        break;
                    case 3:
                        gSoundManager.StartStreamTwin(0x17c, 0x40);
                        break;
                }
                EnvEffectParams v2 __attribute__((aligned(4)));
                s16 *v4;

                v2.mEffectId = 0xe;
                *(Vec2 *) &v2.mPosition = *mUnk_08->GetPosition();
                v4 = (s16 *) mUnk_08->mAnimPlayer.GetPoint(1);
                if (v4) {
                    v2.mPosition.mX += v4[0] << 4;
                    v2.mPosition.mY += (v4[1] - v4[2]) << 4;
                }
                gEnvEffectManage.SpawnEffect((&v2));
                a1->mCamera.mIsShaking = TRUE;
                a1->mCamera.mShakeRange = 2;
                mUnk_08->func_v36();
                mUnk_08->set_848_inline(-1);
                mUnk_08->set_870_inline(8);
            }
        case 8:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            mUnk_08->set_878_inline(0x14);
            mUnk_08->set_874_inline(0);
            mUnk_08->set_870_inline(9);
        case 9:
            mUnk_08->set_874_inline(v1 + mUnk_08->get_874_inline());
            if (mUnk_08->get_874_inline() < mUnk_08->get_878_inline()) {
                return;
            }
            a1->mCamera.mIsShaking = FALSE;
            mUnk_08->set_848_inline(0);
            mUnk_08->set_870_inline(0xa);
            mUnk_08->func_ov002_021005e0();
        case 10:
            mUnk_08->set_870_inline(0);
            return;
        default:
            mUnk_08->set_870_inline(0);
            break;
    }
}
