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

CapturePokemonSkillManage::CapturePokemonSkillManage() : mSkills(NULL) {}

CapturePokemonSkillManage gCapturePokemonSkillManageObject;

CapturePokemonSkillManage::~CapturePokemonSkillManage() {
    Release();
}

void CapturePokemonSkillManage::Init(CActorDataManage *actorDataManage) {
    s32 i;
    s32 setIndex;

    mSkillCount = 0x18;
    mSkills = new CCapturePokemonSkill[mSkillCount];
    for (i = 0; i < mSkillCount; i++) {
        mSkills[i].Init(0x10, actorDataManage);
    }
    setIndex = 0;
    mUsedSkillMask = setIndex;
    do {
        mSkillSets[setIndex].Init();
        setIndex++;
    } while (setIndex < CAPTURE_SKILL_SET_COUNT);
}

void CapturePokemonSkillManage::Release() {
    class CPokemonSkill *skills;
    s32 i;
    CapturePokemonSkillSet *set;

    set = mSkillSets;
    i = 0;
    do {
        set->StopSkills();
        set->Release();
        i++;
        set++;
    } while (i < CAPTURE_SKILL_SET_COUNT);
    skills = mSkills;
    if (skills != NULL) {
        delete[] skills;
        mSkills = NULL;
    }
    mUsedSkillMask = 0;
}

void CapturePokemonSkillManage::ClearSkillSets() {

    for (s32 i = 0; i < CAPTURE_SKILL_SET_COUNT; i++) {
        mSkillSets[i].StopSkills();
        mSkillSets[i].Release();
    }
    mUsedSkillMask = 0;
}

void CapturePokemonSkillManage::Update(s32 frames) {
    for (s32 i = 0; i < CAPTURE_SKILL_SET_COUNT; i++) {
        (&mSkillSets[i])->Update(frames);
    }
}

void CapturePokemonSkillManage::Draw() {

    for (s32 i = 0; i < CAPTURE_SKILL_SET_COUNT; i++) {
        mSkillSets[i].Draw();
    }
}

struct CapturePokemonSkillSet *CapturePokemonSkillManage::AllocSkillSet() {
    for (s32 i = 0; i < CAPTURE_SKILL_SET_COUNT; i++) {
        if (mSkillSets[i].mIsUsed == FALSE) {
            mSkillSets[i].Init();
            mSkillSets[i].mIsUsed = TRUE;
            return &mSkillSets[i];
        }
    }
    return NULL;
}

CCapturePokemonSkill *CapturePokemonSkillManage::AllocSkill() {
    s32 usedMask;
    s32 i;
    s32 count;

    count = mSkillCount;
    i = 0;
    if (count > 0) {
        usedMask = mUsedSkillMask;
        do {
            if ((usedMask & (1 << i)) == 0) {
                mUsedSkillMask = mUsedSkillMask | (1 << i);
                return &mSkills[i];
            }
            i++;
        } while (i < count);
    }
    return NULL;
}

void CapturePokemonSkillManage::FreeSkill(CPokemonSkill *skill) {
    s32 i;
    s32 count;

    i = 0;
    count = mSkillCount;
    if (count <= 0) {
        return;
    }
    do {
        if (skill == &mSkills[i]) {
            skill->ClearSkill();
            mUsedSkillMask = mUsedSkillMask & ~(1 << i);
        }
        i++;
    } while (i < mSkillCount);
}

void CapturePokemonSkillManage::StopSkills() {

    for (s32 i = 0; i < CAPTURE_SKILL_SET_COUNT; i++) {
        mSkillSets[i].StopSkills();
    }
}

void CCapturePokemon::SetSkillSlotData(s32 slot, UnkStruct_020edb9cD *source) {
    struct UnkStruct_020edb9cD *slots;
    struct UnkStruct_020edb9cD *dest;
    CapturePokemonSkillSet *skillSet;

    slots = mSkillSlots;
    dest = &slots[slot];
    slots[slot].mUnk_00 = source->mUnk_00;
    dest->mUnk_02 = source->mUnk_02;
    dest->mUnk_04 = source->mUnk_04;
    dest->mUnk_06 = source->mUnk_06;
    dest->mUnk_08 = source->mUnk_08;
    dest->mUnk_09 = source->mUnk_09;
    skillSet = mSkillSet;
    if (!skillSet) {
        return;
    }
    skillSet->SetSkill(slot, dest->mUnk_00, TRUE);
    mSkillSet->mSkillDamage[slot] = dest->mUnk_02;
}

void CCapturePokemon::ApplyExtraSkills() {
    struct CapturePokemonExtraSkill *entry;
    s32 pokemonId;

    entry = gCapturePokemonExtraSkills;
    while (TRUE) {
        pokemonId = entry->mPokemonId;
        if (pokemonId == CAPTURE_EXTRA_SKILL_END) {
            break;
        }
        if (pokemonId == mPokemonId) {
            SetSkillSlotData(entry->mSkillSlot, &entry->mSlotData);
        }
        entry++;
    }
}

void CapturedEffect::Reset() {
    mState = CAPTURED_EFFECT_STATE_NONE;
}

void CapturedEffect::SetupActors(CCaptureActorDataManage *actorDataManage) {
    ActorData *data;
    s32 i;
    CActor *actor;
    CActor *unusedActor;

    data = actorDataManage->FindData(0x18df, 0xff, 0x45);
    actor = mActors;
    for (i = 0; i < 2; i++) {
        actor->SetData(data, NULL);
        actor++;
    }
    mActors[0].SetAnim(1, 0);
    mActors[1].SetAnim(2, 0);
}

void CapturedEffect::Update(s32 frames) {
    s32 state;
    s32 timer;
    s32 duration;
    s32 elapsed;
    s32 total;
    s32 fullRadius;
    s32 ratio;
    s32 scale;

    state = mState;
    if (state == CAPTURED_EFFECT_STATE_NONE) {
        return;
    }
    switch (state) {
        case CAPTURED_EFFECT_STATE_GROWING:
            timer = mTimer;
            if (timer != 0) {
                duration = mDuration;
                elapsed = duration - timer << 0xc;
                total = duration << 0xc;
                fullRadius = mFullRadius;
                ratio = (((s64) elapsed << 0xc) / total);
                scale = FX_Mul(fullRadius, ratio) >> 4;
                mScale = scale;
                mActors[1].mDrawImp.mScaleX = scale;
                mActors[1].mDrawImp.mScaleY = scale;
                mTimer = mTimer - 1;
            }
            mActors[0].Update(frames);
            mActors[1].Update(frames);
            break;
        case CAPTURED_EFFECT_STATE_DONE:
            break;
    }
}

void CapturedEffect::Draw() {
    s32 state;

    state = mState;
    if (state == CAPTURED_EFFECT_STATE_NONE) {
        return;
    }
    switch (state) {
        case CAPTURED_EFFECT_STATE_GROWING:
            mActors[0].Draw();
            mActors[1].Draw();
            break;
        case CAPTURED_EFFECT_STATE_DONE:
            break;
    }
}

static inline CaptureHitCircle func_ov003_020f8770_pos(CCapturePokemon *pokemon) {
    return pokemon->mHitCircle;
}
static inline struct Vec2 func_ov003_020f8770_xy(CaptureHitCircle circle) {
    return circle;
}
static inline void func_ov003_020f8770_put(CActor *actor, struct Vec2 position) {
    actor->SetPositionXY(position.mX, position.mY);
}
// non-matching: frame, sched
void CapturedEffect::Start(CCapturePokemon *pokemon, u16 duration) {
    mState = CAPTURED_EFFECT_STATE_GROWING;
    mTimer = duration;
    mDuration = duration;
    Vec2 *position = pokemon->GetPosition();
    mActors[0].SetPositionXY(position->mX, pokemon->GetPosition()->mY);
    CaptureHitCircle circle = func_ov003_020f8770_pos(pokemon);
    mFullRadius = circle.mRadius + 0x8000;
    CaptureHitCircle secondCircle = func_ov003_020f8770_pos(pokemon);
    func_ov003_020f8770_put(&mActors[1], func_ov003_020f8770_xy(secondCircle));
    mActors[1].SetPositionXY(pokemon->GetPosition()->mX, pokemon->GetPosition()->mY + 0x199);
    mActors[1].mSortOffsetY = 0x10;
    mActors[1].mHeightMotion.mBaseHeight = pokemon->mHeightMotion.mBaseHeight + pokemon->mHeightMotion.mOffset + 0x8000;
    mActors[1].mDrawImp.mPolygonId = 0x26;
    mActors[1].mAlpha = 0x10;
    mScale = 0;
    mActors[1].mDrawImp.mScaleX = 0;
    mActors[1].mDrawImp.mScaleY = 0;
}
void CapturedEffect::Finish() {
    mState = CAPTURED_EFFECT_STATE_DONE;
}

struct CapturePokemonExtraSkill gCapturePokemonExtraSkills[10] = {
    {0x54, 4, {0xd6, 0xe, 0x1e, 0xc8, 0xe, 0}},  {0x54, 5, {0xd7, 0x14, 0x1e, 0xc8, 4, 0}},
    {0xba, 4, {0x52, 4, 0x28, 0x28, 0, 0}},      {0x174, 4, {0x17a, 0xa, 0x1e, 0xb4, 4, 0}},
    {0x174, 5, {0x169, 0xc, 0x14, 0x3c, 4, 0}},  {0x19b, 4, {0xd6, 0x14, 0x1e, 0xc8, 0xe, 0}},
    {0x19b, 5, {0xd7, 0x1e, 0x1e, 0xc8, 4, 0}},  {0x1a2, 4, {0x52, 4, 0x28, 0x28, 0, 0}},
    {0x1ae, 4, {0x17a, 0x14, 0x1e, 0xb4, 4, 0}}, {CAPTURE_EXTRA_SKILL_END, 0, {0, 0, 0, 0, 0, 0}}};
