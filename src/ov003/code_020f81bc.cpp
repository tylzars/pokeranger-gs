#include "unk_plain_types.h"
#include "ov003/code_020f6994.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02054830.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02055370.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "main/code_020646d4.h"
#include "ov003/code_020f752c.h"
#include "main/code_0200e724.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "code_02094ec4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200fbcc.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "array_delete.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0205341c.h"
#include "main/code_0205f000.h"
#include "main/code_020096fc.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02010000.h"
#include "fx_mtx44.h"

typedef s32 (*FN)(...);

typedef s32 (*FN)(...);

CapturePokemonSkillManage::CapturePokemonSkillManage() : mSkills(0) {}

CapturePokemonSkillManage data_ov003_021222c0;

CapturePokemonSkillManage::~CapturePokemonSkillManage() {
    Release();
}

void CapturePokemonSkillManage::Init(CActorDataManage *a1) {
    s32 v2;
    s32 v3;

    mSkillCount = 0x18;
    mSkills = new CCapturePokemonSkill[mSkillCount];
    for (v2 = 0; v2 < mSkillCount; v2++) {
        mSkills[v2].Init(0x10, a1);
    }
    v3 = 0;
    mUsedSkillMask = v3;
    do {
        mSkillSets[v3].func_ov003_020f7d64();
        v3++;
    } while (v3 < 8);
}

void CapturePokemonSkillManage::Release() {
    class CPokemonSkill *v3;
    s32 v2;
    Unkov003_020f7d70 *v1;

    v1 = mSkillSets;
    v2 = 0;
    do {
        v1->func_ov003_020f8140();
        v1->func_ov003_020f7d70();
        v2++;
        v1++;
    } while (v2 < 8);
    v3 = mSkills;
    if (v3 != 0) {
        delete[] v3;
        mSkills = 0;
    }
    mUsedSkillMask = 0;
}

void CapturePokemonSkillManage::ClearSkillSets() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        mSkillSets[v2].func_ov003_020f8140();
        mSkillSets[v2].func_ov003_020f7d70();
    }
    mUsedSkillMask = 0;
}

void CapturePokemonSkillManage::Update(s32 a1) {
    for (s32 v2 = 0; v2 < 8; v2++) {
        (&mSkillSets[v2])->func_ov003_020f7dc4(a1);
    }
}

void CapturePokemonSkillManage::Draw() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        mSkillSets[v2].func_ov003_020f7ebc();
    }
}

struct Unkov003_020f7d70 *CapturePokemonSkillManage::AllocSkillSet() {
    for (s32 i = 0; i < 8; i++) {
        if (mSkillSets[i].mUnk_34 == 0) {
            mSkillSets[i].func_ov003_020f7d64();
            mSkillSets[i].mUnk_34 = 1;
            return &mSkillSets[i];
        }
    }
    return NULL;
}

CCapturePokemonSkill *CapturePokemonSkillManage::AllocSkill() {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = mSkillCount;
    v2 = 0;
    if (v1 > 0) {
        v3 = mUsedSkillMask;
        do {
            if ((v3 & (1 << v2)) == 0) {
                mUsedSkillMask = mUsedSkillMask | (1 << v2);
                return &mSkills[v2];
            }
            v2++;
        } while (v2 < v1);
    }
    return 0;
}

void CapturePokemonSkillManage::FreeSkill(CPokemonSkill *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = mSkillCount;
    if (v2 <= 0) {
        return;
    }
    do {
        if (a1 == &mSkills[v1]) {
            a1->ClearSkill();
            mUsedSkillMask = mUsedSkillMask & ~(1 << v1);
        }
        v1++;
    } while (v1 < mSkillCount);
}

void CapturePokemonSkillManage::StopSkills() {

    for (s32 v2 = 0; v2 < 8; v2++) {
        mSkillSets[v2].func_ov003_020f8140();
    }
}

void CCapturePokemon::func_ov003_020f8508(s32 a1, UnkStruct_020edb9cD *a2) {
    struct UnkStruct_020edb9cD *v1;
    struct UnkStruct_020edb9cD *v2;
    Unkov003_020f7d70 *v3;

    v1 = mSkillSlots;
    v2 = &v1[a1];
    v1[a1].mUnk_00 = a2->mUnk_00;
    v2->mUnk_02 = a2->mUnk_02;
    v2->mUnk_04 = a2->mUnk_04;
    v2->mUnk_06 = a2->mUnk_06;
    v2->mUnk_08 = a2->mUnk_08;
    v2->mUnk_09 = a2->mUnk_09;
    v3 = mSkillSet;
    if (!v3) {
        return;
    }
    v3->func_ov003_020f7efc(a1, v2->mUnk_00, 1);
    mSkillSet->mUnk_0c[a1] = v2->mUnk_02;
}

void CCapturePokemon::func_ov003_020f8588() {
    struct Unkov003_0211c0b4 *v1;
    s32 v2;

    v1 = data_ov003_0211c0b4;
    while (TRUE) {
        v2 = v1->mUnk_00;
        if (v2 == 0xffff) {
            break;
        }
        if (v2 == mPokemonId) {
            func_ov003_020f8508(v1->mUnk_02, &v1->mUnk_04);
        }
        v1++;
    }
}

void CapturedEffect::func_ov003_020f85d8() {
    mState = CAPTURED_EFFECT_STATE_NONE;
}

void CapturedEffect::func_ov003_020f85e4(CCaptureActorDataManage *a1) {
    ActorData *v2;
    s32 v1;
    CActor *v3;
    CActor *v4;

    v2 = a1->FindData(0x18df, 0xff, 0x45);
    v3 = mActors;
    for (v1 = 0; v1 < 2; v1++) {
        v3->SetData(v2, 0);
        v3++;
    }
    mActors[0].SetAnim(1, 0);
    mActors[1].SetAnim(2, 0);
}

void CapturedEffect::func_ov003_020f8668(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = mState;
    if (v1 == CAPTURED_EFFECT_STATE_NONE) {
        return;
    }
    switch (v1) {
        case CAPTURED_EFFECT_STATE_GROWING:
            v2 = mTimer;
            if (v2 != 0) {
                v3 = mDuration;
                v4 = v3 - v2 << 0xc;
                v5 = v3 << 0xc;
                v6 = mFullRadius;
                v7 = (((s64) v4 << 0xc) / v5);
                v8 = FX_Mul(v6, v7) >> 4;
                mScale = v8;
                mActors[1].mDrawImp.mScaleX = v8;
                mActors[1].mDrawImp.mScaleY = v8;
                mTimer = mTimer - 1;
            }
            mActors[0].Update(a1);
            mActors[1].Update(a1);
            break;
        case CAPTURED_EFFECT_STATE_DONE:
            break;
    }
}

void CapturedEffect::func_ov003_020f872c() {
    s32 v1;

    v1 = mState;
    if (v1 == CAPTURED_EFFECT_STATE_NONE) {
        return;
    }
    switch (v1) {
        case CAPTURED_EFFECT_STATE_GROWING:
            mActors[0].Draw();
            mActors[1].Draw();
            break;
        case CAPTURED_EFFECT_STATE_DONE:
            break;
    }
}

static inline Unkov003_020e16d0V func_ov003_020f8770_pos(CCapturePokemon *a) {
    return a->mUnk_1d4;
}
static inline struct Vec2 func_ov003_020f8770_xy(Unkov003_020e16d0V v) {
    return v;
}
static inline void func_ov003_020f8770_put(CActor *a, struct Vec2 p) {
    a->SetPositionXY(p.mX, p.mY);
}
// non-matching: frame, sched
void CapturedEffect::func_ov003_020f8770(CCapturePokemon *a1, u16 a2) {
    mState = CAPTURED_EFFECT_STATE_GROWING;
    mTimer = a2;
    mDuration = a2;
    Vec2 *v1 = a1->GetPosition();
    mActors[0].SetPositionXY(v1->mX, a1->GetPosition()->mY);
    Unkov003_020e16d0V v = func_ov003_020f8770_pos(a1);
    mFullRadius = v.mUnk_08 + 0x8000;
    Unkov003_020e16d0V w = func_ov003_020f8770_pos(a1);
    func_ov003_020f8770_put(&mActors[1], func_ov003_020f8770_xy(w));
    mActors[1].SetPositionXY(a1->GetPosition()->mX, a1->GetPosition()->mY + 0x199);
    mActors[1].mSortOffsetY = 0x10;
    mActors[1].mHeightMotion.mBaseHeight = a1->mHeightMotion.mBaseHeight + a1->mHeightMotion.mOffset + 0x8000;
    mActors[1].mDrawImp.mPolygonId = 0x26;
    mActors[1].mAlpha = 0x10;
    mScale = 0;
    mActors[1].mDrawImp.mScaleX = 0;
    mActors[1].mDrawImp.mScaleY = 0;
}
void CapturedEffect::func_ov003_020f88b0() {
    mState = CAPTURED_EFFECT_STATE_DONE;
}

struct Unkov003_0211c0b4 data_ov003_0211c0b4[10] = {
    {0x54, 4, {0xd6, 0xe, 0x1e, 0xc8, 0xe, 0}},  {0x54, 5, {0xd7, 0x14, 0x1e, 0xc8, 4, 0}},
    {0xba, 4, {0x52, 4, 0x28, 0x28, 0, 0}},      {0x174, 4, {0x17a, 0xa, 0x1e, 0xb4, 4, 0}},
    {0x174, 5, {0x169, 0xc, 0x14, 0x3c, 4, 0}},  {0x19b, 4, {0xd6, 0x14, 0x1e, 0xc8, 0xe, 0}},
    {0x19b, 5, {0xd7, 0x1e, 0x1e, 0xc8, 4, 0}},  {0x1a2, 4, {0x52, 4, 0x28, 0x28, 0, 0}},
    {0x1ae, 4, {0x17a, 0x14, 0x1e, 0xb4, 4, 0}}, {0xffff, 0, {0, 0, 0, 0, 0, 0}}};
