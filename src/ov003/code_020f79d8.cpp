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

typedef s32 (*FN)(...);

s32 gCapturePokemonScriptFileIds[157] = {
    0x53d, 0x53e, 0x53f, 0x540, 0x541, 0x542, 0x543, 0x544, 0x545, 0x546, 0x547, 0x548, 0x549, 0x54a, 0x54b, 0x54c,
    0x54d, 0x54e, 0x54f, 0x550, 0x551, 0x552, 0x553, 0x554, 0x555, 0x556, 0x557, 0x559, 0x558, 0x55a, 0x55b, 0x55d,
    0x55e, 0x55f, 0x560, 0x561, 0x562, 0x563, 0x564, 0x565, 0x567, 0x566, 0x568, 0x569, 0x56a, 0x56b, 0x56c, 0x56d,
    0x56e, 0x56f, 0x570, 0x571, 0x572, 0x573, 0x574, 0x575, 0x576, 0x577, 0x578, 0x579, 0x587, 0x588, 0x589, 0x58b,
    0x58a, 0x58c, 0x58d, 0x58e, 0x58f, 0x590, 0x5b9, 0x5b3, 0x594, 0x5b2, 0x5b5, 0x591, 0x5b7, 0x592, 0x5a3, 0x5a6,
    0x5a2, 0x5b6, 0x595, 0x5a7, 0x5a8, 0x5a9, 0x5aa, 0x5ab, 0x5ac, 0x5ad, 0x5ae, 0x5a4, 0x5b4, 0x5b0, 0x5b1, 0x5b8,
    0x5a0, 0x59f, 0x5a1, 0x5a5, 0x596, 0x597, 0x598, 0x599, 0x59a, 0x59b, 0x59c, 0x59d, 0x59e, 0x5ba, 0x57a, 0x57b,
    0x5d4, 0x5d5, 0x5d6, 0x5d7, 0x5d8, 0x5d9, 0x5da, 0x5db, 0x5dc, 0x57c, 0x57d, 0x57e, 0x57f, 0x580, 0x581, 0x582,
    0x583, 0x584, 0x585, 0x586, 0x5d3, 0x5bb, 0x5bc, 0x5bd, 0x5be, 0x5bf, 0x5c0, 0x5c1, 0x5c2, 0x5c3, 0x5c4, 0x5c5,
    0x5c6, 0x5c7, 0x5c8, 0x5c9, 0x5ca, 0x5cb, 0x5cc, 0x5cd, 0x5ce, 0x5cf, 0x5d0, 0x5d1, 0x5d2};

typedef s32 (*FN)(...);

s32 GetCapturePokemonScriptFileId(s32 scriptNumber) {
    return gCapturePokemonScriptFileIds[scriptNumber];
}

CCapturePokemonScriptManage::CCapturePokemonScriptManage() : mSlots(NULL) {}

CCapturePokemonScriptManage::~CCapturePokemonScriptManage() {
    Release();
}

struct CapturePokemonScriptSlot {
    CapturePokemonScriptSlot();
    ~CapturePokemonScriptSlot() {}

    /* 00 */ BOOL mIsRequested;
    /* 04 */ CScriptData mScriptData;
};

void CCapturePokemonScriptManage::Init() {
    struct CapturePokemonScriptSlot *oldSlots;
    struct CapturePokemonScriptSlot *newSlots;

    oldSlots = mSlots;
    if (oldSlots) {
        delete[] oldSlots;
        mSlots = NULL;
    }
    newSlots = new CapturePokemonScriptSlot[1];
    mSlots = newSlots;
    newSlots->mIsRequested = FALSE;
}

CapturePokemonScriptSlot::CapturePokemonScriptSlot() {}

static inline BOOL IsCaptureScriptLoadIdle(CapturePokemonScriptSlot *slot) {
    return slot->mScriptData.mFileLoadState == FILE_LOAD_LOADED || slot->mScriptData.mFileLoadState == FILE_LOAD_NONE;
}

BOOL CCapturePokemonScriptManage::Release() {
    s32 i;

    if (mSlots != NULL) {
        for (i = 0; i < 1; i++) {
            if (mSlots[i].mIsRequested != FALSE) {
                mSlots[i].mIsRequested = FALSE;
            }
            if (!IsCaptureScriptLoadIdle(&mSlots[i])) {
                return FALSE;
            }
            mSlots[i].mScriptData.Unload();
        }
        if (mSlots != NULL) {
            delete[] mSlots;
            mSlots = NULL;
        }
    }
    return TRUE;
}

BOOL CCapturePokemonScriptManage::LoadScript(s32 index, s32 fileId) {
    if (!IsCaptureScriptLoadIdle(&mSlots[index])) {
        return FALSE;
    }
    mSlots[index].mScriptData.Unload();
    if (gBinaryFileLoadManage->Load(&mSlots[index].mScriptData, fileId, NULL, 0)) {
        mSlots[index].mIsRequested = TRUE;
        return TRUE;
    }
    return FALSE;
}

BOOL CCapturePokemonScriptManage::UnloadScripts() {
    s32 i;
    struct CapturePokemonScriptSlot *slots;
    BOOL isIdle;
    struct CapturePokemonScriptSlot *slot;
    s32 loadState;

    if (mSlots) {
        for (i = 0; i < 1; i++) {
            slots = mSlots;
            if (slots[i].mIsRequested != FALSE) {
                slots[i].mIsRequested = FALSE;
            }
            slot = &mSlots[i];
            isIdle = TRUE;
            loadState = slot->mScriptData.mFileLoadState;
            if (loadState != FILE_LOAD_LOADED && loadState != FILE_LOAD_NONE) {
                isIdle = FALSE;
            }
            if (isIdle == FALSE) {
                return FALSE;
            }
            slot->mScriptData.Unload();
        }
    }
    return TRUE;
}

static inline BOOL IsScriptLoaded(CapturePokemonScriptSlot *slot) {
    return slot->mScriptData.mFileLoadState == FILE_LOAD_LOADED;
}

struct ScriptBlock *CCapturePokemonScriptManage::GetScriptBlock(s32 fileId) {
    for (s32 i = 0; i < 1; i++) {
        if (mSlots[i].mIsRequested != FALSE && IsScriptLoaded(&mSlots[i]) && fileId == mSlots[i].mScriptData.mFileId) {
            return mSlots[i].mScriptData.GetScriptBlock();
        }
    }
    return NULL;
}

CapturePokemonSkillSet::CapturePokemonSkillSet() {
    for (s32 i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        mSlotSkills[i] = NULL;
    }
    mCurrentSkill = NULL;
    mIsUsed = FALSE;
}

CapturePokemonSkillSet::~CapturePokemonSkillSet() {
    Release();
}

void CapturePokemonSkillSet::Init() {
    Release();
}

void CapturePokemonSkillSet::Release() {
    s32 i;
    CPokemonSkill *skill;

    for (i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        skill = mSlotSkills[i];
        if (skill != NULL) {
            gCapturePokemonSkillManageObject.FreeSkill(skill);
            mSlotSkills[i] = NULL;
        }
    }
    mCurrentSkill = NULL;
    mIsUsed = FALSE;
}

void CapturePokemonSkillSet::Update(s32 frames) {
    s32 i;
    CPokemonSkill *loadingSkill;
    CPokemonSkill *skill;
    BOOL isRunning;
    CPokemonSkill *updatedSkill;
    CCaptureContext *context;
    CPokemonSkill *current;
    struct RectS32 area;

    area.mX = -0x40000;
    area.mY = -0x40000;
    area.mWidth = 0x180000;
    area.mHeight = 0x180000;
    for (i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        loadingSkill = mSlotSkills[i];
        if (loadingSkill) {
            loadingSkill->AdvanceLoad();
        }
    }
    for (s32 j = 0; j < CAPTURE_SKILL_SET_SLOT_COUNT; j++) {
        skill = mSlotSkills[j];
        if (skill) {
            isRunning = skill->mIsRunning;
            if (isRunning != FALSE) {
                skill->Update(frames);
                mSlotSkills[j]->RemoveEffectsOutside(&area);
                updatedSkill = mSlotSkills[j];
                if ((updatedSkill->mEventBits & SKILL_EVENT_SHAKE) != 0) {
                    context = gCurrentCaptureContext;
                    context->mShakeTimer = updatedSkill->mShakeFrames;
                    context->mShakeHeight = updatedSkill->mShakeHeight << 0xc;
                }
            }
        }
    }
    current = mCurrentSkill;
    if (!current) {
        return;
    }
    if (current->mIsRunning == FALSE) {
        mCurrentSkill = NULL;
    }
}

void CapturePokemonSkillSet::Draw() {
    s32 i;
    CPokemonSkill *skill;
    BOOL isRunning;

    for (i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        skill = mSlotSkills[i];
        if (skill) {
            isRunning = skill->mIsRunning;
            if (isRunning != FALSE) {
                skill->Draw();
            }
        }
    }
}

void CapturePokemonSkillSet::SetSkill(s32 slot, u16 skillId, s32 loadFiles) {
    CPokemonSkill *oldSkill;
    ActorData *shadowData;
    CPokemonSkill *loadedSkill;
    CPokemonSkill *setSkill;

    oldSkill = mSlotSkills[slot];
    if (oldSkill) {
        gCapturePokemonSkillManageObject.FreeSkill(oldSkill);
        mSlotSkills[slot] = NULL;
    }
    mSlotSkills[slot] = gCapturePokemonSkillManageObject.AllocSkill();
    mSkillIds[slot] = skillId;
    shadowData = gCaptureActorDataManage.FindData(0x18dc, 1, 0x45);
    if (loadFiles != FALSE) {
        mSlotSkills[slot]->LoadSkill(skillId);
        loadedSkill = mSlotSkills[slot];
        loadedSkill->mFlags = loadedSkill->mFlags | SKILL_FLAG_SORT_LOWER;
        mSlotSkills[slot]->CreateShadows(shadowData, 0xb, 0);
        return;
    }
    mSlotSkills[slot]->SetSkill(skillId);
    setSkill = mSlotSkills[slot];
    setSkill->mFlags = setSkill->mFlags | SKILL_FLAG_SORT_LOWER;
    mSlotSkills[slot]->CreateShadows(shadowData, 0xb, 0);
}

void CapturePokemonSkillSet::DeleteSkillFiles() {
    s32 i;
    CPokemonSkill *skill;

    for (i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        skill = mSlotSkills[i];
        if (skill) {
            skill->DeleteSkillFiles();
            gCapturePokemonSkillManageObject.FreeSkill(mSlotSkills[i]);
            mSlotSkills[i] = NULL;
        }
    }
}

void CapturePokemonSkillSet::StartSkill(s32 slot, CCapturePokemon *user, s32 secondScriptArg, s32 scriptArg) {
    CPokemonSkill *skill;
    CPokemonSkill *startedSkill;

    skill = mSlotSkills[slot];
    mCurrentSkill = skill;
    if (!skill) {
        return;
    }
    skill->mScriptArg = scriptArg;
    mCurrentSkill->mSecondScriptArg = secondScriptArg;
    startedSkill = mCurrentSkill;
    startedSkill->Start(user, user->mFacingAngle);
}

void CapturePokemonSkillSet::StartSkillNow(s32 slot, CCapturePokemon *user, s32 secondScriptArg, s32 scriptArg) {
    CPokemonSkill *skill;
    CPokemonSkill *startedSkill;

    skill = mSlotSkills[slot];
    mCurrentSkill = skill;
    if (!skill) {
        return;
    }
    skill->mScriptArg = scriptArg;
    mCurrentSkill->mSecondScriptArg = secondScriptArg;
    startedSkill = mCurrentSkill;
    startedSkill->StartNow(user, user->mFacingAngle);
}

void CapturePokemonSkillSet::StartSkillTowardPoint(s32 slot, CCapturePokemon *user, Vec2 *point, s32 scriptArg) {
    CPokemonSkill *skill;
    CPokemonSkill *startedSkill;

    skill = mSlotSkills[slot];
    mCurrentSkill = skill;
    if (!skill) {
        return;
    }
    skill->mScriptArg = scriptArg;
    mCurrentSkill->mSecondScriptArg = 0;
    startedSkill = mCurrentSkill;
    startedSkill->StartTowardPoint(user, point);
}

s32 CapturePokemonSkillSet::StopCurrentSkill() {
    CPokemonSkill *skill;

    skill = mCurrentSkill;
    if (skill) {
        skill->Stop();
    }
    mCurrentSkill = NULL;
    return 0;
}

void CapturePokemonSkillSet::StopSkills() {
    s32 i;
    CPokemonSkill *skill;
    BOOL isRunning;

    for (i = 0; i < CAPTURE_SKILL_SET_SLOT_COUNT; i++) {
        skill = mSlotSkills[i];
        if (skill) {
            isRunning = skill->mIsRunning;
            if (isRunning != FALSE) {
                skill->Stop();
            }
        }
    }
    mCurrentSkill = NULL;
}

void CapturePokemonSkillSet::DetachOwner() {
    s32 i;
    CPokemonSkill *skill;

    i = 0;
    mIsUsed = i;
    do {
        skill = mSlotSkills[i];
        if (skill != NULL) {
            skill->DetachOwner();
        }
        i++;
    } while (i < CAPTURE_SKILL_SET_SLOT_COUNT);
}
