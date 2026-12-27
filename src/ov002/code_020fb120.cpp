#include "main/code_02053858.h"
#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fb254.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020fe19c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020feddc.h"
#include "types.h"
#include "code_02070df0.h"
#include "ov002/code_020d9e58.h"
#include "code_02070dfc.h"

extern class FieldEnemyStateManage gFieldEnemyStateManage;

extern class FieldEnemyStateManage gFieldEnemyStateManage;

CFieldWildPokemon::CFieldWildPokemon() {
    func_v4();
    mUnk_c04 = 0;
}

CFieldWildPokemon::~CFieldWildPokemon() {
    if (mUnk_c04) {
        delete mUnk_c04;
        mUnk_c04 = 0;
    }
}

void CFieldWildPokemon::func_ov002_020fb354() {
    mUnk_864 = 0;
    mUnk_868 = 0;
    mUnk_86c.Init(mUnk_890, 0x80);
    mUnk_bd2 = -1;
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mUnk_1020 = 0;
}

void CFieldWildPokemon::func_v4() {
    mUnk_bbc = 0;
    mUnk_7fc = 0xc000;
    mUnk_800 = 0x90000;
    mUnk_bc5 = 7;
    mUnk_bc8 = 0;
    mPokeParam = 0;
    mUnk_c00 = 1;
    mUnk_7dc = mUnk_7dc | 2;
    mUnk_bd3 = -1;
    mUnk_a9c = 0;
}

void CFieldWildPokemon::func_ov002_020fb3f8() {
    CActor *v1;

    mUnk_810 = mPokeParam->mMoveSpeed;
    if (mPokeParam->mSecondBehavior != 5) {
        return;
    }
    v1 = &mUnk_5e0;
    v1->Disable();
}

void CFieldWildPokemon::func_ov002_020fb42c() {
    CPokemonSkill *v1;
    CFieldContext *v2;

    if (mPokeParam->mFieldActorKind != 1) {
        return;
    }
    v1 = mUnk_c04;
    v2 = gFieldContext;
    if (v1) {
        delete v1;
        mUnk_c04 = 0;
    }
    mUnk_c04 = new CPokemonSkill;
    mUnk_c04->Init(8, &v2->mSkillDataManage);
    mUnk_c04->LoadSkill(0x5c);
    mUnk_c04->StartNow(this, 0);
    mUnk_c04->mSortOffsetY = -0x12c;
}

s32 CFieldWildPokemon::func_ov002_020fb4dc(struct ScriptBlock *a1) {
    s32 v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        mUnk_864 = a1;
        v1 = 1;
    }
    return v1;
}

s32 CFieldWildPokemon::func_ov002_020fb4f0(struct ScriptBlock *a1) {
    s32 v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        mUnk_868 = a1;
        v1 = 1;
    }
    return v1;
}

void CFieldWildPokemon::func_v2(s32 a1) {
    if ((gFieldContext->GetActiveFlags() & 0x100000) == 0) {
        func_ov002_020fb938();
    }
    func_ov002_020fb5a0(a1);
}

void CFieldWildPokemon::func_v3() {
    if (mPokeParam->mFieldActorKind == 1) {
        mUnk_c04->Draw();
    }
    if (func_v38() == 0) {
        return;
    }
    CFieldActor::func_v3();
}

s32 CFieldWildPokemon::func_v38() {
    return mUnk_bd1;
}

void CFieldWildPokemon::func_ov002_020fb5a0(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    CPokemonSkill *v9;

    v1 = gFieldContext;
    if ((v1->GetActiveFlags() & 0x100000) != 0) {
        v2 = (mUnk_7dc & 0x40) != 0;
        if (v2 == 0) {
            return;
        }
    }
    v3 = mUnk_bcc;
    if (v3 > 0) {
        mUnk_bcc = v3 - 1;
    }
    v4 = mUnk_808;
    switch (v4) {
        case 2:
        case 4:
            v5 = (mUnk_7dc & 4) != 0;
            if (v5 == 0) {
                func_v5(2, 0);
            }
            break;
        case 1:
            v6 = (mUnk_7dc & 4) != 0;
            if (v6 == 0) {
                func_v5(1, 0);
            }
            break;
        case 3:
            v7 = (mUnk_7dc & 4) != 0;
            if (v7 == 0) {
                func_v5(1, 0);
            }
            break;
        case 0x11:
            func_ov002_020fbddc(a1);
            break;
        case 0xa:
            func_ov002_020fc0fc(a1);
            break;
        case 5:
            func_ov002_020fbb40(a1);
            break;
        case 0xf:
            func_ov002_020fc528(a1);
            break;
        case 6:
            func_ov002_020fc708(a1);
            break;
        case 7:
        case 8:
        case 0x12:
            func_ov002_020fd5d4(a1);
            break;
        case 0x10:
            func_ov002_020fca70(a1);
            break;
        case 9:
            func_ov002_020fcc00(a1);
            break;
        case 0xb:
            func_ov002_020fce4c(a1);
            break;
        case 0xc:
            func_ov002_020fd02c(a1);
            break;
        case 0xd:
            func_ov002_020fd168(a1);
            break;
    }
    CFieldPokemon::func_v2(a1);
    if (mPokeParam->mFieldActorKind == 1) {
        mUnk_c04->Update(a1);
    }
    v9 = &mUnk_c08;
    v9->Update(a1);
    if ((v1->GetActiveFlags() & 0x100000) != 0) {
        return;
    }
    func_ov002_020fb808();
}

void CFieldWildPokemon::func_ov002_020fb808() {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Vec2 *v3;
    CActorEffectPokemonSkill *v4;
    CPokemonSkill *v5;
    Vec2 *v6;
    Vec2 *v7;
    Vec2 spc;
    struct UnkS32x3 sp14;

    v1 = gFieldContext;
    v2 = v1->GetPlayer(-1);
    v3 = v2->GetPosition();
    sp14.mUnk_00 = v3->mX;
    sp14.mUnk_04 = v3->mY;
    sp14.mUnk_08 = v2->mUnk_800;
    v4 = FindHitSkillEffect(&mUnk_c08, &sp14);
    if (!v4) {
        v5 = mUnk_c04;
        if (v5 != 0) {
            v4 = FindHitSkillEffect(v5, &sp14);
        }
    }
    if (!v4) {
        return;
    }
    v6 = v4->GetPosition();
    v7 = v2->GetPosition();
    spc.mX = v7->mX - v6->mX;
    spc.mY = v7->mY - v6->mY;
    NormalizeVector(&spc);
    if (v2->func_v34(spc.mX, spc.mY, 0x14, mPokeParam->mAttackDamage, 0x1e, 0x10) == 0) {
        return;
    }
    gSoundManager.StartSeqArc(0x1d);
}

void CFieldWildPokemon::func_ov002_020fb938() {
    s32 v1;
    struct ScriptBlock *v2;
    char *v3;

    if (mUnk_864 == 0) {
        return;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) != 2) {
        return;
    }
    v1 = mUnk_ba8;
    v2 = mUnk_864;
    switch (v1) {
        case 0:
        default:
            v3 = "actNone";
            break;
        case 1:
            v3 = "actNormal";
            break;
        case 2:
            v3 = "actAttack";
            break;
        case 3:
            v3 = "actEscape";
            break;
        case 4:
            v3 = "actChase";
            break;
        case 5:
            v3 = "actFear";
            break;
        case 6:
            v2 = mUnk_868;
            v3 = "actHide";
            break;
        case 7:
            v2 = mUnk_868;
            v3 = "actAppear";
            break;
    }
    *--mUnk_86c.mStackTop = (s32) this;
    mUnk_86c.StartNamedFunction(v2, v3);
    mUnk_86c.ExecInstructions(0xfffff);
}

s32 CFieldWildPokemon::func_ov002_020fba30() {
    struct ScriptBlock *v2;

    if (mUnk_864 == 0) {
        return 0;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) == 2) {
        v2 = mUnk_864;
        *--mUnk_86c.mStackTop = (s32) this;
        if (mUnk_86c.StartNamedFunction(v2, "init") == 0) {
            return 0;
        }
        mUnk_86c.ExecInstructions(0xfffff);
        return 1;
    }
    return 0;
}

s32 CFieldWildPokemon::func_ov002_020fbab8() {
    struct ScriptBlock *v2;

    if (mUnk_868 == 0) {
        return 0;
    }
    if (mUnk_86c.ExecInstructions(0xfffff) == 2) {
        v2 = mUnk_868;
        *--mUnk_86c.mStackTop = (s32) this;
        if (mUnk_86c.StartNamedFunction(v2, "init") == 0) {
            return 0;
        }
        mUnk_86c.ExecInstructions(0xfffff);
        return 1;
    }
    return 0;
}

void CFieldWildPokemon::func_ov002_020fbb40(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    PokeParam *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    PokeParam *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = gFieldContext;
    v1->GetPlayer(-1);
    v2 = mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        mUnk_bc8 = v3;
        if (v3 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v4 = mUnk_bc5;
    switch (v4) {
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            v5 = mPokeParam;
            v6 = v5->mStartAnim;
            if (v6 >= 0) {
                func_v5(8 << v6, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
                return;
            }
            v7 = v5->mMainAnim;
            if (v7 >= 0) {
                func_v5(8 << v7, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                return;
            }
            v8 = v5->mEndAnim;
            if (v8 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v8, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 1:
            v9 = mUnk_bc8;
            if (v9 < 0) {
                return;
            }
            if (v9 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v10 = mPokeParam;
            v11 = v10->mMainAnim;
            if (v11 >= 0) {
                func_v5(8 << v11, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                return;
            }
            v12 = v10->mEndAnim;
            if (v12 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v12, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 2:
            func_ov002_020ff110(0, 1);
            v13 = mUnk_bc8;
            if (v13 < 0) {
                return;
            }
            if (v13 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v14 = mPokeParam->mEndAnim;
            if (v14 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v14, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 3:
            v15 = mUnk_bc8;
            if (v15 < 0) {
                return;
            }
            if (v15 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() != 0) {
                mUnk_bc5 = 7;
            }
            break;
    }
}

static inline Unk020031acB Sub2bd(const Vec2 &a, const Vec2 &b) {
    s32 x = a.mX - b.mX;
    s32 y = a.mY - b.mY;
    return Unk020031acB(x, y);
}

void CFieldWildPokemon::func_ov002_020fbddc(s32 a1) {
    CFieldContext *mgr = gFieldContext;
    CFieldPlayer *ent = mgr->GetPlayer(mUnk_bc4);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0: {
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams sp20 __attribute__((aligned(4)));
                sp20.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                sp20.mPosition.mX = p->mX;
                sp20.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&sp20);
                func_ov002_020f6cf8();
            }
            s32 k = mPokeParam->mStartAnim;
            if (k >= 0) {
                func_v5(8 << k, 0);
            } else {
                func_v5(2, 0);
            }
            Vec2 d;
            if (mUnk_bc4 < 0) {
                Vec2 *me = GetPosition();
                Vec2 *from = &mUnk_bac;
                d = Sub2bd(*from, *me);
            } else {
                Vec2 *me = GetPosition();
                Vec2 *to = ent->GetPosition();
                d = Sub2bd(*to, *me);
            }
            u16 ang = FX_Atan2Idx(d.mY, d.mX);
            SetFacingMode(1, 0);
            SetFacingAngle(ang);
            break;
        }
        case 1: {
            if (mUnk_bc8 < 0 || mUnk_bc8 != 0 || func_ov002_020fe7b8() == 0) {
                return;
            }
            Vec2 to;
            if (mUnk_bc4 < 0) {
                Vec2 *p = &mUnk_bac;
                to = *p;
            } else {
                Vec2 *p = ent->GetPosition();
                to.mX = p->mX;
                to.mY = p->mY;
            }
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 7;
            mHeightMotion.StartJump(FX_Mul(mUnk_bc8 / 2 * (mUnk_bc8 / 2) << 0xc, 0x199), mUnk_bc8, 0);
            mMover.StartMoveByFrames(&to, mUnk_bc8);
            s32 k = mPokeParam->mMainAnim;
            if (k >= 0) {
                func_v5(8 << k, 0);
                return;
            }
            func_v5(2, 0);
            break;
        }
        case 7:
            break;
    }
}

void CFieldWildPokemon::func_ov002_020fc0fc(s32 a1) {
    CFieldContext *v1 = gFieldContext;

    v1->GetPlayer(mUnk_bc4);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 2;
            mHeightMotion.StartJump(FX_Mul(mUnk_bc8 / 2 * (mUnk_bc8 / 2) << 0xc, mPokeParam->mGravity), mUnk_bc8, 0);
            mMover.StartMoveByFrames(&mUnk_bac, mUnk_bc8);
        case 2:
            if (func_ov002_020e9be0_inline(0x10)) {
                mUnk_bc8 = 10;
                mHeightMotion.ReverseJump();
                mUnk_bc5 = 6;
                func_ov002_020fc0fc_inline(mPokeParam->mMainAnim, 2);
                SetFacingMode(0, 0);
                mMover.StartMoveByFrames_inline();
                break;
            }
            for (s32 i = 0; i < v1->GetPlayerCount(); i++) {
                func_ov002_020ff110(i, mPokeParam->mAttackDamage);
            }
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams b;
                b.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                b.mPosition.mX = p->mX;
                b.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&b);
                mUnk_5e0.Disable();
            }
            func_ov002_020fc0fc_inline(mPokeParam->mEndAnim, 2);
            break;
        case 6:
            mMover.StartAngleMove(mFacingAngle + 0x8000, mPokeParam->mAttackSpeed);
            if (mHeightMotion.func_ov002_020e71a8_inline()) {
                break;
            }
            func_v39();
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mSecondBehavior == 5) {
                EnvEffectParams b __attribute__((aligned(4)));
                b.mEffectId = 0xf;
                Vec2 *p = GetPosition();
                b.mPosition.mX = p->mX;
                b.mPosition.mY = p->mY;
                gEnvEffectManage.SpawnEffect(&b);
            }
            func_ov002_020fc0fc_inline(mPokeParam->mEndAnim, 1);
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            break;
        case 4:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 1:
        case 5:
        case 7:
            break;
    }
}

void CFieldWildPokemon::func_ov002_020fc528(s32 a1) {
    CFieldContext *v1;
    s32 v3;
    CFieldPlayer *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec2 *v9;
    Vec2 *v10;
    Vec2 *v11;
    Vec2 *v12;
    s32 v13;

    v1 = gFieldContext;
    v4 = v1->GetPlayer(mUnk_bc4);
    v3 = mUnk_bc8;
    if (v3 > 0) {
        v5 = v3 - a1;
        mUnk_bc8 = v5;
        if (v5 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v6 = mUnk_bc5;
    switch (v6) {
        case 0:
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            v7 = mPokeParam->mStartAnim;
            if (v7 >= 0) {
                func_v5(8 << v7, 0);
            } else {
                func_v5(2, 0);
            }
            v9 = GetPosition();
            v10 = v4->GetPosition();
            SetFacingAngle(FX_Atan2Idx(v10->mY - v9->mY, v10->mX - v9->mX));
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            SetFacingMode(1, 0);
            break;
        case 1:
            v11 = GetPosition();
            v12 = v4->GetPosition();
            SetFacingAngle(FX_Atan2Idx(v12->mY - v11->mY, v12->mX - v11->mX));
            if (mUnk_bc8 > 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 7;
            v13 = mPokeParam->mMainAnim;
            if (v13 >= 0) {
                func_v5(8 << v13, 0);
                return;
            }
            func_v5(2, 0);
            break;
        case 7:
            break;
    }
}

#pragma opt_propagation off
void CFieldWildPokemon::func_ov002_020fc708(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;

    v1 = gFieldContext;
    v1->GetPlayer(mUnk_bc4);
    v2 = mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        mUnk_bc8 = v3;
        if (v3 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_bc8 = mPokeParam->mMainFrameCount;
            mUnk_bc5 = 2;
            StartMoveBySpeed(&mUnk_bac, mPokeParam->mAttackSpeed);
        case 2:
            s32 g = (mUnk_7dc & 0x10) != 0;
            if (g) {
                s32 n = 0xa;
                mUnk_bc8 = n;
                s32 h = n / 2;
                h = h * h;
                mHeightMotion.StartJump(MUL_FIXED12_ROUNDED(h << 0xc, mPokeParam->mGravity), n, 0);
                mUnk_bc5 = 6;
                v9 = mPokeParam->mMainAnim;
                if (v9 >= 0) {
                    func_v5(8 << v9, 0);
                } else {
                    func_v5(2, 0);
                }
                SetFacingMode(0, 0);
                mMover.mMoveKind = 6;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                return;
            }
            for (v11 = 0; v11 < v1->GetPlayerCount(); v11++) {
                func_ov002_020ff110(v11, mPokeParam->mAttackDamage);
            }
            if ((mPokeParam->mAttackSpeed == 0 ? mUnk_bc8 <= 0 : IsMoving() == 0) == 0) {
                return;
            }
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            v12 = mPokeParam->mEndAnim;
            if (v12 >= 0) {
                func_v5(8 << v12, 0);
                return;
            }
            func_v5(1, 0);
            break;
        case 6:
            mMover.StartAngleMove(mFacingAngle + 0x8000, mPokeParam->mAttackSpeed);
            s32 f = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (!f) {
                mMover.mMoveKind = 6;
                mMover.mMoveFrames = 0;
                mMover.mMoveFrameCount = 0;
                mUnk_bc5 = 3;
                mUnk_bc8 = mPokeParam->mEndFrameCount;
                v4 = mPokeParam->mEndAnim;
                if (v4 >= 0) {
                    func_v5(8 << v4, 0);
                } else {
                    func_v5(2, 0);
                }
            }
        case 3:
            v6 = mUnk_bc8;
            if (v6 < 0) {
                return;
            }
            if (v6 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            func_v5(1, 0);
            return;
        case 4:
            v8 = mUnk_bc8;
            if (v8 < 0) {
                return;
            }
            if (v8 == 0) {
                mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 7:
            break;
    }
}
#pragma opt_propagation reset

void CFieldWildPokemon::func_ov002_020fca70(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    PokeParam *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    PokeParam *v8;
    s32 v9;

    v1 = mUnk_bc8;
    if (v1 > 0) {
        v2 = v1 - a1;
        mUnk_bc8 = v2;
        if (v2 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v3 = mUnk_bc5;
    switch (v3) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            v4 = mPokeParam;
            v5 = v4->mStartAnim;
            if (v5 >= 0) {
                func_v5(8 << v5, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
            } else if (v4->mMainAnim >= 0) {
                func_v5(8 << v5, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mPokeParam->mStartFrameCount;
            } else {
                v6 = v4->mEndAnim;
                if (v6 < 0) {
                    mUnk_bc5 = 7;
                } else {
                    func_v5(8 << v6, 0);
                    mUnk_bc5 = 7;
                }
            }
            SetFacingAngle(mUnk_bb4);
            break;
        case 1:
            v7 = mUnk_bc8;
            if (v7 < 0) {
                return;
            }
            if (v7 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v8 = mPokeParam;
            if (v8->mMainAnim >= 0) {
                mUnk_bc5 = 7;
                return;
            }
            v9 = v8->mEndAnim;
            if (v9 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v9, 0);
            mUnk_bc5 = 7;
            break;
        case 7:
            break;
    }
}

void CFieldWildPokemon::func_ov002_020fcc00(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec2 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec2 sp0;

    v1 = gFieldContext;
    v1->GetPlayer(mUnk_bc4);
    v2 = mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        mUnk_bc8 = v3;
        if (v3 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            func_v5(8 << mPokeParam->mMainAnim, 0);
            v4 = mUnk_bac.mX;
            v5 = mUnk_bac.mY;
            sp0.mX = v4;
            sp0.mY = v5;
            if (v4 == v5 && v4 == 0) {
                SetFacingAngle(mUnk_bb4);
                CPokemonSkill *s0 = &mUnk_c08;
                s0->StartAtAngle(this, mFacingAngle);
            } else {
                v6 = GetPosition();
                SetFacingAngle(FX_Atan2Idx(sp0.mY - v6->mY, sp0.mX - v6->mX));
                CPokemonSkill *s1 = &mUnk_c08;
                s1->StartTowardPointTwin(this, &sp0);
            }
            mUnk_bc5 = 2;
            mUnk_bc8 = mPokeParam->mMainFrameCount;
        case 2:
            v9 = mUnk_bc8;
            if (v9 < 0) {
                return;
            }
            if (v9 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            v10 = mPokeParam->mEndAnim;
            if (v10 >= 0) {
                func_v5(8 << v10, 0);
                return;
            }
            func_v5(1, 0);
            break;
        case 3:
            v7 = mUnk_bc8;
            if (v7 < 0) {
                return;
            }
            if (v7 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            mUnk_bc8 = mPokeParam->mAfterFrameCount;
            mUnk_bc5 = 4;
            return;
        case 4:
            v8 = mUnk_bc8;
            if (v8 < 0) {
                return;
            }
            if (v8 == 0) {
                mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void CFieldWildPokemon::func_ov002_020fce4c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec2 sp0;

    v1 = mUnk_bc8;
    if (v1 > 0) {
        v2 = v1 - a1;
        mUnk_bc8 = v2;
        if (v2 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v3 = mUnk_bc5;
    switch (v3) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = 0;
            func_v5(2, 0);
            break;
        case 1:
            v4 = mUnk_bc8;
            if (v4 < 0) {
                return;
            }
            if (v4 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            SetFacingMode(1, 0);
            mUnk_bc8 = 0x1e;
            mUnk_bc5 = 2;
            v5 = mUnk_bc8;
            v6 = v5 / 2;
            v7 = v6 * v6 * 0x1000;
            mHeightMotion.StartJump(FX_Mul(v7, 0x199), v5, 0);
            v8 = mUnk_bac.mX;
            sp0.mY = mUnk_bac.mY;
            sp0.mX = v8;
            mMover.StartMoveByFrames(&sp0, mUnk_bc8);
            break;
        case 2:
            v9 = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (v9 != 0) {
                return;
            }
            func_v39();
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            break;
        case 3:
            v10 = mUnk_bc8;
            if (v10 < 0) {
                return;
            }
            if (v10 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() != 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}

void CFieldWildPokemon::func_ov002_020fd02c(s32 a1) {
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = 0;
            func_v5(2, 0);
            SetFacingMode(1, 0);
            gSoundManager.StartSeqArc(7);
        case 1:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 2;
            }
            break;
        case 2:
            func_ov002_020ff110(0, mPokeParam->mAttackDamage);
            s32 v4 = (mHeightMotion.mFlags & 0x80000000) != 0;
            if (v4 != 0) {
                return;
            }
            func_v39();
            mMover.mMoveKind = 6;
            mMover.mMoveFrames = 0;
            mMover.mMoveFrameCount = 0;
            mUnk_bc5 = 7;
            mUnk_bc8 = 0;
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

static inline s32 func_ov002_020fd168_mul(s32 a0, s64 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_ov002_020fd168_inline2(const struct UnkS32x4 &a0, u32 a1, s32 a2) {
    s32 v1 = func_ov002_020fd168_mul(a0.mUnk_0c, a1);
    s32 v2 = FX_Mul(a2, a0.mUnk_04);
    return v2 + v1;
}

static inline Unk020031acB func_ov002_020fd168_add(const Vec2 &a0, const Vec2 &a1) {
    s32 x = a0.mX + a1.mX;
    s32 y = a0.mY + a1.mY;
    return Unk020031acB(x, y);
}

void CFieldWildPokemon::func_ov002_020fd168(s32 a1) {
    CActor *v1;
    s32 v2;

    v1 = gFieldContext->GetPlayer(-1);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0: {
            s32 v3;
            u16 v4;
            struct UnkS32x4 v5;
            Vec2 v6;
            Vec2 *v7;

            v3 = gSaveData.GetSaveValue_inline()->mRideKind == -1 ? 0x64000 : 0x96000;
            v4 = v1->mFacingAngle;
            func_02070dfc(&v5, FX_SinIdx(v4), FX_CosIdx(v4));
            v6.mX = 0;
            v6.mY = v3;
            v6.mY = func_ov002_020fd168_inline2(v5, v6.mX, v6.mY);
            v7 = v1->GetPosition();
            v6 = func_ov002_020fd168_add(*v7, v6);
            Unk020031acB v10 = Sub2bd(v6, *GetPosition());
            SetFacingAngle(FX_Atan2Idx(v10.mY, v10.mX));
            mMover.StartMoveByFrames_inline();
            mUnk_7dc &= ~2;
            SetFacingMode(0, 0);
            mUnk_bc5 = 1;
            mUnk_bc8 = mPokeParam->mStartFrameCount;
            {
                EnvEffectParams v8 __attribute__((aligned(4)));

                v8.mEffectId = 0x10;
                *(Vec2 *) &v8.mPosition = *GetPosition();
                gEnvEffectManage.SpawnEffect(&v8);
            }
            if (mPokeParam->mStartAnim >= 0) {
                func_v5(8 << mPokeParam->mStartAnim, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 1:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 > 0) {
                mHeightMotion.mBaseHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset + 0x2000;
            } else if (mUnk_bc8 == 0) {
                mUnk_bc8 = mPokeParam->mMainFrameCount;
                mUnk_bc5 = 2;
                mUnk_c08.Start(this, mFacingAngle);
                if (mPokeParam->mMainAnim >= 0) {
                    func_v5(8 << mPokeParam->mMainAnim, 0);
                } else {
                    func_v5(2, 0);
                }
            }
            break;
        case 2: {
            mMover.StartAngleMove(mFacingAngle, mPokeParam->mAttackSpeed);
            v2 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset - 0x2000;
            if (v2 < 0x1000) {
                v2 = 0x1000;
            }
            mHeightMotion.mBaseHeight = v2;
            func_ov002_020ff110(0, mPokeParam->mAttackDamage);
            Unk020031acB v9 = Sub2bd(*GetPosition(), *&gFieldContext->mCamera.mCenter);
            if (v9.mX >= -0xa0000 && v9.mX <= 0xa0000 && v9.mY >= -0x80000 && v9.mX <= 0x80000) {
                break;
            }
            mMover.StartMoveByFrames_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mPokeParam->mEndFrameCount;
            if (mPokeParam->mEndAnim >= 0) {
                func_v5(8 << mPokeParam->mEndAnim, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
                Disable();
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

s32 data_ov002_021241c4[2] = {0x34, 1};

static inline BOOL func_ov002_020fd5d4_inline2(CFieldWildPokemon *a) {
    return (a->mUnk_7dc & 4) != 0;
}

static inline void func_ov002_020fd5d4_inline3(CFieldWildPokemon *a, s32 b) {
    a->mMover.mMoveKind = b;
    a->mMover.mMoveFrames = 0;
    a->mMover.mMoveFrameCount = 0;
}

static inline s32 func_ov002_020fd5d4_inline5(Vec2 *a, Vec2 *b) {
    s32 c = b->mX;
    c -= a->mX;
    s32 d = b->mY;
    d -= a->mY;
    return FX_Atan2Idx(d, c);
}

static inline void func_ov002_020fd5d4_inline6(struct Vec2 *a, s32 b, s32 c) {
    a->mX = b;
    a->mY = c;
}

s32 CFieldWildPokemon::func_ov002_020fd5d4(s32 a) {
    CFieldContext *b = gFieldContext;

    switch (mUnk_bd0) {
        case 0:
            break;
        case 1: {
            s32 i = mPokeParam->mSightRange << 12;
            s32 j = func_ov002_020ff014(i, 0, GetPosition(), i);
            if (j != -1) {
                CActor *k = (b->GetPlayer(j));
                mUnk_bc4 = j;
                struct Vec2 *l = GetPosition();
                struct Vec2 *m = k->GetPosition();
                s32 n = m->mX - l->mX;
                s32 o = m->mY - l->mY;
                if (ComputeApproxLength(n, o) > mPokeParam->mNearRange << 12) {
                    if (data_ov002_021241c4[0] != 0) {
                        func_ov002_020fd5d4_inline3(this, 6);
                    }
                    func_v51(FX_Atan2Idx(o, n));
                    mUnk_1020 = 0;
                    break;
                }
                CMapPlacementDataLayerActor *c =
                    (CMapPlacementDataLayerActor *) b->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
                s32 d = mUnk_bd2;
                if (c != NULL && c->mEntryCount > 0) {
                    if (d < 0) {
                        if (c->mEntryCount >= 2) {
                            struct Vec2 p[2];
                            s32 q[2];
                            s32 r[2];
                            s32 s;

                            for (s = 0; s < 2; s++) {
                                struct Unk020400f8B *t = FindPlacementEntryTwin(c, s);
                                func_ov002_020fd5d4_inline6(&p[s], t->mUnk_00 << 12, t->mUnk_02 << 12);
                                q[s] = ComputeApproxLength(p[s].mX - GetPosition()->mX, p[s].mY - GetPosition()->mY);
                                r[s] = s;
                            }
                            for (s = 2; s < c->mEntryCount; s++) {
                                struct Unk020400f8B *t = FindPlacementEntryTwin(c, s);
                                struct Vec2 u;
                                func_ov002_020fd5d4_inline6(&u, t->mUnk_00 << 12, t->mUnk_02 << 12);
                                s32 v = ComputeApproxLength(u.mX - GetPosition()->mX, u.mY - GetPosition()->mY);
                                for (s32 w = 0; w < 2; w++) {
                                    if (q[w] > v) {
                                        struct Vec2 &z = p[w];
                                        z = u;
                                        q[w] = v;
                                        r[w] = s;
                                        break;
                                    }
                                }
                            }
                            for (s32 z = 0; z < 2; z++) {
                                s32 y = p[z].mY;
                                s32 x = p[z].mX;
                                s32 v = ComputeApproxLength(x - k->GetPosition()->mX, y - k->GetPosition()->mY);
                                q[z] = v - ComputeApproxLength(x - GetPosition()->mX, y - GetPosition()->mY);
                            }
                            d = q[0] >= q[1] ? r[0] : r[1];
                        } else if (c->mEntryCount == 1) {
                            d = 0;
                        }
                    } else {
                        struct Unk020400f8B *g[4];
                        s32 f[4];
                        struct Unk020400f8B *e = FindPlacementEntryTwin(c, d);
                        s32 h = 0;
                        if (e->mUnk_10 != 0xffff) {
                            f[h] = e->mUnk_10;
                            g[h] = FindPlacementEntryTwin(c, e->mUnk_10);
                            h++;
                        }
                        if (e->mUnk_12 != 0xffff) {
                            f[h] = e->mUnk_12;
                            g[h] = FindPlacementEntryTwin(c, e->mUnk_12);
                            h++;
                        }
                        if (e->mUnk_14 != 0xffff) {
                            f[h] = e->mUnk_14;
                            g[h] = FindPlacementEntryTwin(c, e->mUnk_14);
                            h++;
                        }
                        if (e->mUnk_16 != 0xffff) {
                            f[h] = e->mUnk_16;
                            g[h] = FindPlacementEntryTwin(c, e->mUnk_16);
                            h++;
                        }
                        s32 p = -0x3e8000;
                        for (s32 q = 0; q < h; q++) {
                            struct Unk020400f8B *r = g[q];
                            if (r != NULL) {
                                s32 s = ComputeApproxLength((r->mUnk_00 << 12) - k->GetPosition()->mX,
                                                            (r->mUnk_02 << 12) - k->GetPosition()->mY);
                                s32 t = s - ComputeApproxLength((r->mUnk_00 << 12) - GetPosition()->mX,
                                                                (r->mUnk_02 << 12) - GetPosition()->mY);
                                if (d < 0 || p < t) {
                                    d = f[q];
                                    p = t;
                                }
                            }
                        }
                    }
                    if (mUnk_bd2 != d) {
                        func_ov002_020fe060(d, 1);
                    }
                }
            } else {
                func_v50(0);
            }
            break;
        }
        case 6: {
            CMapPlacementDataLayerActor *c =
                (CMapPlacementDataLayerActor *) b->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
            s32 d = mUnk_bd2;
            if (c != NULL && c->mEntryCount > 0) {
                if (d < 0) {
                    if (c->mEntryCount >= 2) {
                        struct Unk020400f8B *i = FindPlacementEntryTwin(c, 0);
                        struct Vec2 n;
                        func_ov002_020fd5d4_inline6(&n, i->mUnk_00 << 12, i->mUnk_02 << 12);
                        s32 j = ComputeApproxLength(n.mX - GetPosition()->mX, n.mY - GetPosition()->mY);
                        d = 0;
                        for (s32 k = 1; k < c->mEntryCount; k++) {
                            struct Unk020400f8B *l = FindPlacementEntryTwin(c, k);
                            struct Vec2 o;
                            func_ov002_020fd5d4_inline6(&o, l->mUnk_00 << 12, l->mUnk_02 << 12);
                            s32 m = ComputeApproxLength(o.mX - GetPosition()->mX, o.mY - GetPosition()->mY);
                            if (j > m) {
                                j = m;
                                d = k;
                            }
                        }
                    } else if (c->mEntryCount == 1) {
                        d = 0;
                    }
                } else {
                    s32 f[4];
                    struct Unk020400f8B *e = FindPlacementEntryTwin(c, d);
                    s32 h = 0;
                    if (e->mUnk_10 != 0xffff) {
                        f[h] = e->mUnk_10;
                        FindPlacementEntryTwin(c, e->mUnk_10);
                        h++;
                    }
                    if (e->mUnk_12 != 0xffff) {
                        f[h] = e->mUnk_12;
                        FindPlacementEntryTwin(c, e->mUnk_12);
                        h++;
                    }
                    if (e->mUnk_14 != 0xffff) {
                        f[h] = e->mUnk_14;
                        FindPlacementEntryTwin(c, e->mUnk_14);
                        h++;
                    }
                    if (e->mUnk_16 != 0xffff) {
                        f[h] = e->mUnk_16;
                        FindPlacementEntryTwin(c, e->mUnk_16);
                        h++;
                    }
                    u16 i = MATH_Rand16_i(&gRandContext, h);
                    d = f[i];
                }
                if (mUnk_bd2 != d) {
                    func_ov002_020fe060(d, 0);
                }
            }
            break;
        }
        case 3:
            if (!IsMoving()) {
                if (mUnk_bc4 >= 0) {
                    CActor *c = (b->GetPlayer(mUnk_bc4));
                    if (c->mEnabled) {
                        Vec2 *d = GetPosition();
                        func_v51(func_ov002_020fd5d4_inline5(d, c->GetPosition()));
                    }
                }
                mUnk_bd0 = 0;
            }
            break;
        case 4: {
            struct Vec2 *c = (b->GetPlayer(mUnk_bc4))->GetPosition();
            s32 d = c->mX - mMover.mPosition.mX;
            s32 e = c->mY - mMover.mPosition.mY;
            s32 f = ComputeApproxLength(d, e);
            if (f < mPokeParam->mSightRange << 12) {
                if (f < mPokeParam->mNearRange << 12) {
                    mUnk_bd4 = 0;
                    mUnk_bd0 = 5;
                } else {
                    func_ov002_020fd5d4_inline3(this, 6);
                    SetFacingAngle(FX_Atan2Idx(e, d));
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(1, 0);
                    }
                }
            } else {
                mUnk_bd0 = 0;
            }
            break;
        }
        case 5: {
            s32 e;
            s32 f;
            s32 c = mUnk_bc4;
            struct Vec2 *d = (b->GetPlayer(c))->GetPosition();
            e = d->mX - mMover.mPosition.mX;
            f = d->mY - mMover.mPosition.mY;
            ComputeApproxLength(e, f);
            struct Vec2 g;
            if (mUnk_bd4 < 120 && func_ov002_020fe1ec(&g)) {
                s32 h = mPokeParam->mRoamRadius << 12;
                Vec2 *i = &mUnk_7f4;
                if (ComputeApproxLength(g.mX - i->mX, g.mY - i->mY) <= h) {
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(2, 0);
                    }
                    StartMoveBySpeed(&g, mPokeParam->mFleeSpeed);
                    mUnk_bd4 += a;
                    break;
                }
            }
            if (c >= 0) {
                func_ov002_020fd5d4_inline3(this, 6);
                SetFacingAngle(FX_Atan2Idx(f, e));
                if (!func_ov002_020fd5d4_inline2(this)) {
                    func_v5(1, 0);
                }
            }
            mUnk_bd0 = 0;
            break;
        }
    }
    return 0;
}
