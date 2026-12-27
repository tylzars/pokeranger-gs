#include "unk_plain_types.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02070df0.h"
#include "fixed_arctangent.h"
#include "ov002/code_020feddc.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0211e628.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020db61c.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_021006d4.h"
#include "main/code_02022000.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_02101bac.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "ov002/code_020d4140.h"
#include "fx_mtx44.h"

static inline s32 func_ov002_020fe1ec_inline(s32 a, s32 b) {
    return ((s64) a << 12) / b;
}

static inline void func_ov002_020fe1ec_inline2(Vec2 &c, const Vec2 &a) {
    c.mX += a.mX;
    c.mY += a.mY;
}

static inline void func_ov002_020fe1ec_inline3(Vec2 &c, const Vec2 &a, const Vec2 &b) {
    c.mX = a.mX - b.mX;
    c.mY = a.mY - b.mY;
}

static inline void func_ov002_020fe1ec_inline5(Vec2 &c, s32 x, s32 y, s32 b) {
    s32 d[4];
    Vec3 e = {0, 0, 0};

    e.x = x;
    e.y = y;
    b = (u16) ((b << 16) / 360);
    func_02070dfc(d, FX_SinCosTable_[(b >> 4) * 2], FX_SinCosTable_[(b >> 4) * 2 + 1]);
    c.mX = MUL_FIXED12_ROUNDED(x, d[0]) + MUL_FIXED12_ROUNDED(y, d[2]);
    c.mY = MUL_FIXED12_ROUNDED(x, d[1]) + MUL_FIXED12_ROUNDED(y, d[3]);
}

BOOL CFieldWildPokemon::func_ov002_020fe1ec(Vec2 *a1) {
    Vec2 p[2];
    Vec2 v;
    s32 r;
    s32 k;
    s32 i;
    u16 g;
    FieldMapCollision *u = gFieldContext->mMapCollision;
    CFieldPlayer *t = gFieldContext->GetPlayer(mUnk_bc4);

    func_ov002_020fe1ec_inline3(v, *t->GetPosition(), mMover.mPosition);
    r = ComputeApproxLength(v.mX, v.mY);
    Vec2 n = v;
    s32 f[2];
    s32 l[2];
    s32 m = mPokeParam->mFleeSpeed;
    n.mX = -func_ov002_020fe1ec_inline(FX_Mul(n.mX, m), r);
    n.mY = -func_ov002_020fe1ec_inline(FX_Mul(n.mY, m), r);
    for (i = 0; i < 2; i++) {
        l[i] = 0x3e8000;
        g = 0;
        f[i] = 0;
        while (TRUE) {
            func_ov002_020fe1ec_inline5(p[i], n.mX, n.mY, g);
            func_ov002_020fe1ec_inline2(p[i], mMover.mPosition);
            if (u->SweepCircle(&mMover.mPosition, &p[i], 0x7000, 0, 0, 0, 0, 1)) {
                f[i] = 1;
                if (i == 0) {
                    g = (g + 15) % 360;
                    if (g > 180) {
                        break;
                    }
                } else {
                    g = (g + 345) % 360;
                    if (g < 180) {
                        break;
                    }
                }
            } else {
                Vec2 *a = t->GetPosition();
                Vec2 *b = t->GetPosition();
                l[i] = ComputeApproxLength(p[i].mX - a->mX, p[i].mY - b->mY);
                break;
            }
        }
    }
    if (l[0] == 0x3e8000 && l[1] == 0x3e8000) {
        return FALSE;
    }
    k = 1;
    if (l[0] > l[1]) {
        k = 0;
    }
    a1->mX = p[k].mX;
    a1->mY = p[k].mY;
    if (f[k] != 0) {
        Vec2 *a = t->GetPosition();
        Vec2 *b = GetPosition();
        SetFacingAngle(FX_Atan2Idx(b->mY - a->mY, b->mX - a->mX));
        SetFacingMode(0, 0);
    } else {
        SetFacingMode(1, 0);
    }
    return TRUE;
}

void CFieldWildPokemon::func_ov002_020fe6f0(s32 a1) {
    mUnk_ba8 = a1;
}

void CFieldWildPokemon::func_v48(s32 a1) {
    mActionState = a1;
    switch (a1) {
        default:
            mUnk_bc5 = 0;
            break;
        case 0x12:
            mUnk_bd0 = 6;
            break;
        case 7:
            mUnk_bd0 = 1;
            break;
        case 8:
            mUnk_bd0 = 4;
            break;
    }
}

s32 CFieldWildPokemon::func_ov002_020fe73c() {
    s32 v1;

    if (mUnk_c00 == 0) {
        return 0;
    }
    if (mEnabled == 0 || IsShown() == 0) {
        return 0;
    }
    v1 = mActionState;
    switch (v1) {
        case 6:
        case 0xa:
        case 0xd:
            switch (mUnk_bc5) {
                case 2:
                case 6:
                    return 0;
            }
    }
    return 1;
}

s32 CFieldWildPokemon::func_ov002_020fe7b8() {
    if (mAnimPlayer.mLoops != FALSE) {
        return mAnimPlayer.mLooped;
    }
    return mAnimPlayer.mCommandPos == 0;
}

void CFieldWildPokemon::SaveState(struct ActorSaveState *a1) {
    struct FieldPokemonSaveState *p1 = (struct FieldPokemonSaveState *) a1;
    CPokemonSkill *v7 __attribute__((aligned(4)));
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct UnkU8x2 *v2;
    UnkU8x2 *v1;

    CFieldPokemon::SaveState(a1);
    v1 = mUnk_aa0;
    v2 = p1->mSkillEffects;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    p1->mUnk_1b4 = mUnk_ba4;
    p1->mUnk_1b8 = mUnk_ba8;
    s32 tV17 = mUnk_bac.mX;
    v6 = mUnk_bac.mY;
    p1->mUnk_1bc = tV17;
    p1->mUnk_1c0 = v6;
    p1->mUnk_1c4 = mUnk_bb4;
    p1->mUnk_1c6 = mUnk_bb6;
    p1->mUnk_1c8 = mUnk_bb8;
    p1->mUnk_1cc = mUnk_bbc;
    p1->mUnk_1d0 = mUnk_bc0;
    p1->mUnk_1d4 = mUnk_bc4;
    p1->mUnk_1d5 = mUnk_bc5;
    p1->mUnk_1d8 = mUnk_bc8;
    p1->mUnk_1dc = mUnk_bcc;
    p1->mUnk_1e0 = mUnk_bd0;
    p1->mUnk_1e1 = mUnk_bd1;
    p1->mUnk_1e2 = mUnk_bd2;
    p1->mUnk_1e3 = mUnk_bd3;
    p1->mUnk_1e4 = mUnk_bd4;
    p1->mUnk_1e8 = mUnk_bd8;
    p1->mUnk_210 = mUnk_c00;
    if (mPokeParam->mFieldActorKind == 1) {
        v7 = mUnk_c04;
        if (v7 == 0) {
            return;
        }
        v7->SaveEffects(p1->mSkillEffects);
        return;
    }
    mUnk_c08.SaveFirstEffect(p1->mSkillEffects);
}

void CFieldWildPokemon::RestoreState(struct ActorSaveState *a1) {
    struct FieldPokemonSaveState *p1 = (struct FieldPokemonSaveState *) a1;
    CPokemonSkill *v8 __attribute__((aligned(4)));
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    UnkU8x2 *v2;
    struct UnkU8x2 *v1;

    CFieldPokemon::RestoreState(a1);
    v1 = p1->mSkillEffects;
    v2 = mUnk_aa0;
    v3 = 0x82;
    do {
        v4 = v1->mUnk_00;
        v5 = v1->mUnk_01;
        v1++;
        v3--;
        v2->mUnk_00 = v4;
        v2->mUnk_01 = v5;
        v2++;
    } while (v3 != 0);
    mUnk_ba4 = p1->mUnk_1b4;
    mUnk_ba8 = p1->mUnk_1b8;
    s32 tV17 = p1->mUnk_1bc;
    v6 = p1->mUnk_1c0;
    mUnk_bac.mX = tV17;
    mUnk_bac.mY = v6;
    mUnk_bb4 = p1->mUnk_1c4;
    mUnk_bb6 = p1->mUnk_1c6;
    mUnk_bb8 = p1->mUnk_1c8;
    mUnk_bbc = p1->mUnk_1cc;
    mUnk_bc0 = p1->mUnk_1d0;
    mUnk_bc4 = p1->mUnk_1d4;
    mUnk_bc5 = p1->mUnk_1d5;
    mUnk_bc8 = p1->mUnk_1d8;
    mUnk_bcc = p1->mUnk_1dc;
    mUnk_bd0 = p1->mUnk_1e0;
    mUnk_bd1 = p1->mUnk_1e1;
    mUnk_bd2 = p1->mUnk_1e2;
    mUnk_bd3 = p1->mUnk_1e3;
    mUnk_bd4 = p1->mUnk_1e4;
    mUnk_bd8 = p1->mUnk_1e8;
    mUnk_c00 = p1->mUnk_210;
    if (func_ov002_020ff2dc() != 0) {
        Disable();
    } else {
        v7 = mUnk_bc0;
        switch (v7) {
            case 0xb:
                if (mEnabled != 0) {
                    if (IsShown() != 0) {
                        func_ov002_020ff388();
                    } else {
                        func_ov002_020ff3d0();
                    }
                }
                break;
            case 0xc:
                if (IsShown() != 0) {
                    func_ov002_020ff388();
                } else {
                    func_ov002_020ff3d0();
                }
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 13:
            case 14:
            case 15:
                break;
            case 16:
                break;
        }
    }
    if (mPokeParam->mFieldActorKind == 1) {
        v8 = mUnk_c04;
        if (v8 == 0) {
            return;
        }
        v8->RestoreEffects(p1->mSkillEffects);
        return;
    }
    mUnk_c08.RestoreFirstEffect(p1->mSkillEffects);
}

s32 CFieldWildPokemon::func_ov002_020feb38() {
    s32 v1;

    v1 = mActionState;
    switch (v1) {
        case 2:
        case 4:
            return IsMoveDone();
        case 1:
            return IsMoveDone();
        case 3:
            return 0;
        case 5:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
            return mUnk_bc5 >= 7;
        case 7:
        case 8:
        case 0x12:
            return mUnk_bd0 == 0;
    }
    return 1;
}

void CFieldWildPokemon::func_ov002_020febf0(Vec2 *a1, s32 a2) {
    Vec2 *v1;
    s32 v2;
    s32 v3;

    v1 = (GetPosition());
    v2 = FX_Atan2Idx(a1->mY - v1->mY, a1->mX - v1->mX);
    v3 = (mUnk_7dc & 4) != 0;
    if (v3 == 0) {
        func_v5(2, 0);
    }
    SetFacingAngle(v2);
    mMover.StartMoveByFrames(a1, a2);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
    mMoveCommand = 2;
    func_v48(2);
    mUnk_bb6 = mFacingAngle;
}

void CFieldWildPokemon::func_ov002_020fecac(struct Vec2 *a1) {
    Vec2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (GetPosition());
    v2 = a1->mX - v1->mX;
    v3 = a1->mY - v1->mY;
    v4 = v2 < 0 ? -v2 : v2;
    if (v4 < 0x8000) {
        v5 = v3 < 0 ? -v3 : v3;
        if (v5 < 0x8000) {
            func_v50(0);
            return;
        }
    }
    SetFacingAngle(FX_Atan2Idx(v3, v2));
    v6 = (mUnk_7dc & 4) != 0;
    if (v6 == 0) {
        func_v5(2, 0);
    }
    StartMoveBySpeed(a1, mMoveSpeed);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
    mMoveCommand = 4;
    func_v48(4);
    mUnk_bb6 = mFacingAngle;
}

void CFieldWildPokemon::StartMoveBySpeed(struct Vec2 *a1, s32 a2) {
    mMover.StartMoveBySpeed(a1, a2);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
    mMoveCommand = 4;
}

const s32 data_ov002_0211fae8[18] = {0x41f, 0x422, 0x411, 0x423, 0x412, 0x418, 0x424, 0x424, 0x424,
                                     0x414, 0x41c, 0x41d, 0x41e, 0x419, 0x415, 0x421, 0x413, 0x420};

s32 CFieldPokemon::func_ov002_020feddc(Vec2 pos, s32 angle, s32 range, u32 spread, Vec2 *center, s32 radius) {
    CFieldContext *v1;
    CFieldContext *v4;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    CFieldContext *v19;
    CFieldPlayer *v20;
    Vec2 *v21;
    Vec2 *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    Vec2 sp28;
    Vec2 sp20;

    v1 = gFieldContext;
    v4 = gFieldContext;
    v9 = 0x2710000;
    v10 = -1;
    v11 = gFieldContext->GetPlayerCount();
    for (v12 = 0; v12 < v11; v12++) {
        v19 = v4;
        v20 = v19->GetPlayer(v12);
        if (v20->mEnabled != 0 && (v11 <= 1 || v4->mMapId == v20->mUnk_884)) {
            v21 = v20->GetPosition();
            s32 distance = ComputeApproxLength(v21->mX - center->mX, v21->mY - center->mY);
            if (radius <= 0 || distance <= radius) {
                v22 = v20->GetPosition();
                v23 = v22->mX - pos.mX;
                sp28.mX = v23;
                v24 = v22->mY - pos.mY;
                sp28.mY = v24;
                v25 = ComputeApproxLength(v23, v24);
                if (v25 <= range) {
                    if (spread == 0 && v25 < v9) {
                        v9 = v25;
                        v10 = v12;
                    }
                    if (v25 != 0) {
                        sp20.mX = (FX_SinCosTable_[(angle >> 4 << 1) + 1]);
                        sp20.mY = (FX_SinCosTable_[angle >> 4 << 1]);
                        v26 = DotVectors(&sp20, &sp28);
                        if (v26 != 0 &&
                            (s32) ((((s64) v26 << 0xc) / v25)) >
                                (FX_SinCosTable_[((u16) ((s32) ((spread >> 1) << 0x10) / 0x168) >> 4 << 1) + 1]) &&
                            v25 < v9) {
                            v9 = v25;
                            v10 = v12;
                        }
                    } else {
                        v10 = v12;
                        break;
                    }
                }
            }
        }
    }
    return v10;
}

s32 CFieldPokemon::func_ov002_020ff014(s32 a1, s32 a2, Vec2 *a3, s32 a4) {
    Vec2 *v1;

    v1 = GetPosition();
    Vec2 sp10 = *v1;
    return func_ov002_020feddc(*(Vec2 *) &sp10, mFacingAngle, a1, a2, a3, a4);
}

void CFieldPokemon::func_ov002_020ff078(s32 a1, s32 a2, Vec2 *a3, s32 a4) {
    struct V2 {
        s32 x, y;
    };
    CActor *v1;
    Vec2 *v2;
    Vec2 *v4;
    Vec2 *v6;
    Vec2 sp10;

    v1 = mUnk_5b0[0];
    if (!v1) {
        v2 = GetPosition();
        s32 tV5 = v2->mX;
        sp10.mX = tV5;
        sp10.mY = v2->mY;
    } else {
        v4 = v1->GetPosition();
        s32 tV11 = v4->mX;
        sp10.mX = tV11;
        sp10.mY = v4->mY;
    }
    v6 = &sp10;
    func_ov002_020feddc(*v6, mFacingAngle, a1, a2, a3, a4);
}

s32 CFieldWildPokemon::func_ov002_020ff110(s32 a1, s32 a2) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    Vec2 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(a1);
    if (v2->mUnk_840 == 0) {
        v3 = v2->GetPosition();
        struct Vec2 w = *v3;
        v6 = GetPosition();
        v7 = w.mX - v6->mX;
        w.mX = v7;
        v8 = w.mY - v6->mY;
        w.mY = v8;
        v9 = ComputeApproxLength(v7, v8);
        v10 = mPokeParam->mHitRadius;
        v11 = v2->mHeightMotion.mBaseHeight + v2->mHeightMotion.mOffset -
              (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
        if (v9 <= v10 << 0xc && AbsValue(v11) < 0x20000) {
            if (v2->func_v34(w.mX, v8, 0x14, a2, 0x1e, 0x10) != 0) {
                gSoundManager.StartSeqArc(0x1d);
                return 1;
            }
        }
    }
    return 0;
}

void CFieldWildPokemon::func_ov002_020ff234(s32 a1) {
    struct CFieldPokemonScriptManage *v1;
    s32 v2;

    mUnk_bc0 = a1;
    v1 = mUnk_a9c;
    v2 = data_ov002_0211fae8[a1];
    if (v1 == 0) {
        return;
    }
    SetActScript(v1->func_ov002_020ffd3c(v2));
}

void CFieldWildPokemon::func_ov002_020ff26c(s32 a1, s32 a2) {
    switch (a1) {
        default:
            if (a1 == 2) {
                mUnk_a98 = a2;
            }
            break;
        case 0:
            mUnk_a90 = a2;
            break;
        case 1:
            mUnk_a94 = a2;
            break;
    }
}

void CFieldWildPokemon::SetBehaviorIndex(s32 a1) {
    s32 v1;
    s32 v2;

    mBehaviorIndex = a1;
    v1 = mBehaviorIndex;
    switch (v1) {
        case 0:
        default:
            v2 = mUnk_a90;
            break;
        case 1:
            v2 = mUnk_a94;
            break;
        case 2:
            v2 = mUnk_a98;
            break;
    }
    func_ov002_020ff234(v2);
}

s32 CFieldWildPokemon::func_ov002_020ff2dc() {
    SaveData *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (&gSaveData);
    v2 = mUnk_08;
    v3 = 1;
    if ((v1->mBlock->mUnk_1ce8[v1->mWordOffset] & (1 << (u16) v2)) == 0) {
        v3 = 0;
    }
    if (v3 != 0) {
        return 1;
    }
    for (v4 = 0; v4 < 4; v4++) {
        for (v5 = 0; v5 < v1->GetPartyCount(v4); v5++) {
            if (v2 == v1->GetPartyObjectId(v5, v4)) {
                return 1;
            }
        }
    }
    return 0;
}

void CFieldWildPokemon::func_ov002_020ff388() {
    CFieldTargetObject *v1;

    v1 = func_ov002_020ff450();
    if (!v1) {
        return;
    }
    v1->Disable();
    gSaveData.SetTargetObjectDisabled(((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 1);
}

void CFieldWildPokemon::func_ov002_020ff3d0() {
    class CActor *v1;

    if (func_ov002_020ff2dc()) {
        return;
    }
    v1 = func_ov002_020ff450();
    if (!v1) {
        return;
    }
    v1->Enable();
    v1->SetPosition(GetPosition());
    gSaveData.SetTargetObjectDisabled(((u32) v1->mUnk_08 >> 16) & 0xfff, (u16) v1->mUnk_08, 0);
}

static inline u32 IndexOf020ff450(CFieldActorManage *m, CActor *a) {
    u32 i;
    for (i = 0; i < m->mActorCount; i++) {
        if (m->GetActor(i) == a) {
            break;
        }
    }
    return i;
}
CFieldTargetObject *CFieldWildPokemon::func_ov002_020ff450() {
    CFieldContext *ctx = gFieldContext;
    CFieldActorManage *m = ctx->mWildPokemonManage;
    u32 n = IndexOf020ff450(m, this);
    if (n >= m->mActorCount) {
        return 0;
    }
    CFieldTargetObjectManage *v4 = ctx->mTargetObjectManage;
    for (u32 i = 0; i < v4->mActorCount; i++) {
        CFieldTargetObject *v6 = v4->GetActor(i);
        if (v6->mKind == 0x1f && n == v6->mUnk_85c) {
            return v6;
        }
    }
    return 0;
}

void CFieldWildPokemon::func_v49(Vec2 *a1, s32 a2) {
    func_v5(2, 0);
    StartMoveBySpeed(a1, a2);
    func_v48(4);
}

void CFieldWildPokemon::func_v50(s32 a1) {
    s32 v1;

    v1 = (mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        func_v5(1, 0);
    }
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = a1;
    mMoveCommand = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v51(s32 a1) {
    s32 v1;

    v1 = (mUnk_7dc & 4) != 0;
    if (v1 == 0) {
        func_v5(1, 0);
    }
    SetFacingAngle(a1);
    mMover.mMoveKind = 6;
    mMover.mMoveFrames = 0;
    mMover.mMoveFrameCount = 0;
    mMoveCommand = 1;
    func_v48(1);
}

void CFieldWildPokemon::func_v56(s32 a1) {
    func_v48(0xf);
}

void CFieldWildPokemon::func_v57(s32 a1) {
    CFieldWildPokemon *a0 = this;
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    Vec2 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec2 *v11;
    s32 v12;
    Vec2 sp0;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(a1);
    v3 = a0->GetPosition();
    v4 = v2->GetPosition();
    v5 = v4->mY - v3->mY;
    v6 = v4->mX - v3->mX;
    sp0.mX = v6;
    sp0.mY = v5;
    v7 = ComputeApproxLength(v6, v5);
    if (v7 < 0x1000) {
        sp0.mX = 0;
        sp0.mY = 0;
    } else {
        v8 = FX_Mul(sp0.mX, a0->mPokeParam->mMainFrameCount << 0xc);
        sp0.mX = v8;
        v9 = FX_Mul(sp0.mY, a0->mPokeParam->mMainFrameCount << 0xc);
        sp0.mY = v9;
        v10 = FX_Mul(v8, a0->mPokeParam->mAttackSpeed);
        sp0.mX = v10;
        sp0.mY = FX_Mul(v9, a0->mPokeParam->mAttackSpeed);
        sp0.mX = (((s64) v10 << 0xc) / v7);
        sp0.mY = (((s64) sp0.mY << 0xc) / v7);
    }
    v11 = a0->GetPosition();
    v12 = sp0.mY + v11->mY;
    sp0.mX = sp0.mX + v11->mX;
    sp0.mY = v12;
    func_v58(&sp0);
}

void CFieldWildPokemon::func_v58(Vec2 *a1) {
    func_v48(6);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
}

void CFieldWildPokemon::func_v52(s32 a1) {
    func_v48(0x11);
}

void CFieldWildPokemon::func_v53(Vec2 *a1) {
    func_v48(0x11);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
}

void CFieldWildPokemon::func_v54(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    s32 v4;
    Vec2 sp0;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(a1);
    v3 = v2->GetPosition();
    v4 = v3->mX;
    sp0.mY = v3->mY;
    sp0.mX = v4;
    func_v55(&sp0);
}

void CFieldWildPokemon::func_v55(Vec2 *a1) {
    func_v48(0xa);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
}

void CFieldWildPokemon::func_v59(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    s32 v4;
    Vec2 sp0;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(a1);
    v3 = v2->GetPosition();
    v4 = v3->mX;
    sp0.mY = v3->mY;
    sp0.mX = v4;
    func_v60(&sp0);
}

void CFieldWildPokemon::func_v60(Vec2 *a1) {
    Vec2 *v1;

    v1 = GetPosition();
    func_v61(FX_Atan2Idx(a1->mY - v1->mY, a1->mX - v1->mX));
}

void CFieldWildPokemon::func_v61(s32 a1) {
    func_v48(0x10);
    SetFacingAngle(a1);
    mUnk_bb4 = a1;
}

void CFieldWildPokemon::func_v62(s32 a1) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    s32 v4;
    Vec2 sp0;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(a1);
    v3 = v2->GetPosition();
    v4 = v3->mX;
    sp0.mY = v3->mY;
    sp0.mX = v4;
    func_v63(&sp0);
}

void CFieldWildPokemon::func_v63(Vec2 *a1) {
    Vec2 *v1;

    v1 = GetPosition();
    FX_Atan2Idx(a1->mY - v1->mY, a1->mX - v1->mX);
    mUnk_bac.mX = a1->mX;
    mUnk_bac.mY = a1->mY;
    func_v48(9);
}

void CFieldWildPokemon::func_v64(s32 a1) {
    func_v48(9);
    SetFacingAngle(a1);
    mUnk_bb4 = a1;
    mUnk_bac.mX = 0;
    mUnk_bac.mY = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mSlots(0) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    func_ov002_020ffbe0();
}

void CFieldPokemonScriptManage::func_ov002_020ffb2c() {
    struct PokemonScriptSlot *v1;

    v1 = mSlots;
    if (v1) {
        delete[] v1;
        mSlots = 0;
    }
    mSlots = new PokemonScriptSlot[0x14];
    for (s32 v2 = 0; v2 < 0x14; v2++) {
        mSlots[v2].mIsUsed = FALSE;
    }
}

PokemonScriptSlot::PokemonScriptSlot() {}

s32 CFieldPokemonScriptManage::func_ov002_020ffbe0() {
    s32 v1;
    struct PokemonScriptSlot *v2;
    s32 v3;
    struct PokemonScriptSlot *v4;
    s32 v5;
    struct PokemonScriptSlot *v6;

    if (mSlots) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = mSlots;
            if (v2[v1].mIsUsed != FALSE) {
                v2[v1].mIsUsed = FALSE;
                v3 = 1;
                v4 = &mSlots[v1];
                v5 = v4->mScript.mFileLoadState;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    v4->mScript.Unload();
                }
            }
        }
        v6 = mSlots;
        if (v6) {
            delete[] v6;
            mSlots = 0;
        }
    }
    return 1;
}

static inline BOOL isFree020ffc84(struct PokemonScriptSlot *e) {
    BOOL r = TRUE;
    if (e->mScript.mFileLoadState != 5 && e->mScript.mFileLoadState != 0) {
        r = FALSE;
    }
    return r;
}
s32 CFieldPokemonScriptManage::func_ov002_020ffc84(s32 a1, s32 a2) {
    if (mSlots[a1].mIsUsed != FALSE) {
        struct PokemonScriptSlot *e = &mSlots[a1];
        if (!isFree020ffc84(e)) {
            return 0;
        }
        e->mScript.Unload();
        mSlots[a1].mIsUsed = FALSE;
    }
    if (gBinaryFileLoadManage->Load(&mSlots[a1].mScript, a2, 0, 0) != 0) {
        mSlots[a1].mIsUsed = TRUE;
        return 1;
    }
    return 0;
}

struct ScriptBlock *CFieldPokemonScriptManage::func_ov002_020ffd3c(s32 a1) {
    struct PokemonScriptSlot *v1;
    struct PokemonScriptSlot *v2;

    v1 = mSlots;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mIsUsed == FALSE) {
        return 0;
    }
    return v2->mScript.GetScriptBlock();
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}
