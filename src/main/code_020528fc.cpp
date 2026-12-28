#include "main/code_020528fc.h"
#include "main/code_02053858.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02055f40.h"
#include "main/code_02055370.h"
#include "fx_mtx44.h"
#include "main/code_02054830.h"
#include "main/data_020a8730.h"
#include "game_files.h"
#include "actor_load_flags.h"

PokemonSkillDataTables gPokemonSkillDataTables;

u16 gRepeatedSeqArcIndices[18] = {0x10d, 0x10e, 0x116, 0x119, 0x11e, 0x11f, 0x129, 0x136, 0x12f,
                                  0x132, 0x17a, 0x17d, 0x180, 0x186, 0x18f, 0x19e, 0x1a4, 0xffff};

const SkillLaunchAngleTable gSkillLaunchAngleTable = {{{3, 0x201, 3, 0x201},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800},
                                                       {0x1800, 0x6800, 0x9800, 0xe800}}};

s32 gPokemonSkillScriptFileIds[168] = {
    0x5e9, 0x5ea, 0x5eb, 0x5ec, 0x5ed, 0x5ee, 0x5ef, 0x5f0, 0x5f7, 0x5f1, 0x5f2, 0x5f3, 0x5f4, 0x5f5, 0x5f6, 0x5f8,
    0x5f9, 0x5fa, 0x5fb, 0x5fc, 0x5fd, 0x5fe, 0x5ff, 0x600, 0x601, 0x602, 0x603, 0x604, 0x605, 0x606, 0x607, 0x608,
    0x609, 0x60a, 0x60b, 0x60c, 0x60d, 0x60e, 0x60f, 0x610, 0x611, 0x612, 0x613, 0x614, 0x615, 0x616, 0x617, 0x618,
    0x619, 0x61a, 0x61b, 0x61c, 0x61d, 0x61e, 0x61f, 0x620, 0x621, 0x622, 0x623, 0x624, 0x625, 0x626, 0x627, 0x628,
    0x629, 0x62a, 0x62b, 0x62c, 0x62d, 0x62e, 0x62f, 0x630, 0x631, 0x632, 0x633, 0x634, 0x635, 0x636, 0x637, 0x638,
    0x639, 0x63a, 0x63b, 0x63c, 0x63d, 0x63e, 0x63f, 0x640, 0x641, 0x642, 0x643, 0x644, 0x649, 0x645, 0x646, 0x647,
    0x648, 0x64a, 0x64b, 0x64c, 0x64d, 0x652, 0x64e, 0x64f, 0x650, 0x651, 0x653, 0x654, 0x655, 0x657, 0x659, 0x65a,
    0x65b, 0x65c, 0x658, 0x65d, 0x65e, 0x65f, 0x660, 0x661, 0x662, 0x663, 0x664, 0x667, 0x667, 0x668, 0x669, 0x66a,
    0x66b, 0x66c, 0x66d, 0x66e, 0x66f, 0x670, 0x671, 0x672, 0x673, 0x674, 0x677, 0x678, 0x675, 0x679, 0x676, 0x67a,
    0x67b, 0x67c, 0x67d, 0x67e, 0x67f, 0x680, 0x681, 0x682, 0x683, 0x684, 0x685, 0x686, 0x687, 0x688, 0x689, 0x68a,
    0x68b, 0x68c, 0x68d, 0x68e, 0x690, 0x691, 0x692, 0x693};

void CLineBase::Clear() {
    mStartIndex = 0;
    mPointCount = 0;
    mLength = 0;
}

BOOL CLineBase::GetPoint(Vec2 *out, s32 position) {
    u32 index;

    if (position >= mPointCount) {
        return FALSE;
    }
    index = position + mStartIndex;
    if (index >= mCapacity) {
        index -= mCapacity;
    }
    *out = mPoints[index];
    return TRUE;
}

BOOL CCaptureStylerLine::GetFirstPoint(struct Vec2 *out) {
    struct Vec2 *points;
    s32 start;

    if (CLineBase::mPointCount == 0) {
        return FALSE;
    }
    points = CLineBase::mPoints;
    start = mStartIndex;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) out = *(P2s32 *) &points[start].mX;
    return TRUE;
}

void CLineBase::GetLastPoint(Vec2 *out) {
    GetPoint(out, mPointCount - 1);
}

s32 CLineBase::GetLength() {
    return mLength;
}

s32 CLineBase::GetSegmentLength(s32 position) {
    u32 index;
    u32 capacity;
    s32 *lengths;

    index = position + mStartIndex;
    capacity = mCapacity;
    lengths = mSegmentLengths;
    if (index >= capacity) {
        index -= capacity;
    }
    return lengths[index];
}

s32 GetPokemonSkillScriptFileId(s32 scriptIndex) {
    return gPokemonSkillScriptFileIds[scriptIndex];
}

BOOL IsRepeatedSeqArc(s32 seqArcIndex) {
    s32 i;
    s32 entry;

    for (i = 0; i < 0x18; i++) {
        entry = gRepeatedSeqArcIndices[i];
        if (seqArcIndex == entry) {
            return TRUE;
        }
        if (entry == 0xffff) {
            return FALSE;
        }
    }
    return FALSE;
}

CPokemonSkillScriptManage::CPokemonSkillScriptManage() : mSlots(NULL) {}

CPokemonSkillScriptManage::~CPokemonSkillScriptManage() {
    Release();
}

void CPokemonSkillScriptManage::Init() {
    struct PokemonSkillScriptSlot *slots;

    if (mSlots != NULL) {
        delete[] mSlots;
        mSlots = NULL;
    }
    slots = new PokemonSkillScriptSlot[1];
    mSlots = slots;
    slots->mIsReady = FALSE;
}

PokemonSkillScriptSlot::~PokemonSkillScriptSlot() {}

PokemonSkillScriptSlot::PokemonSkillScriptSlot() {}

BOOL CPokemonSkillScriptManage::Release() {
    s32 i;
    struct PokemonSkillScriptSlot *slots;
    BOOL isIdle;
    struct PokemonSkillScriptSlot *slot;
    s32 state;

    if (mSlots) {
        for (i = 0; i < 1; i++) {
            slots = mSlots;
            if (slots[i].mIsReady != FALSE) {
                slots[i].mIsReady = FALSE;
            }
            slot = &mSlots[i];
            isIdle = TRUE;
            state = slot->mScriptData.mFileLoadState;
            if (state != FILE_LOAD_LOADED && state != FILE_LOAD_NONE) {
                isIdle = FALSE;
            }
            if (isIdle == FALSE) {
                return FALSE;
            }
            slot->mScriptData.Unload();
        }
        if (mSlots != NULL) {
            delete[] mSlots;
            mSlots = NULL;
        }
    }
    return TRUE;
}

static inline BOOL IsScriptFileIdle(struct PokemonSkillScriptSlot *slot) {
    return slot->mScriptData.mFileLoadState == FILE_LOAD_LOADED || slot->mScriptData.mFileLoadState == FILE_LOAD_NONE;
}

s32 CPokemonSkillScriptManage::LoadScript(s32 index, s32 fileId) {
    struct PokemonSkillScriptSlot *items = mSlots;
    if (items[index].mIsReady != FALSE) {
        if (!IsScriptFileIdle(&items[index])) {
            return 0;
        }
        items[index].mScriptData.Unload();
    }
    gBinaryFileLoadManage->Load(&mSlots[index].mScriptData, fileId, NULL, 0);
    return 0;
}

BOOL CPokemonSkillScriptManage::UnloadScripts() {
    s32 i;
    BOOL isIdle;
    struct PokemonSkillScriptSlot *slot;
    s32 state;

    if (mSlots) {
        for (i = 0; i < 1; i++) {
            mSlots[i].mIsReady = FALSE;
            isIdle = TRUE;
            slot = &mSlots[i];
            state = slot->mScriptData.mFileLoadState;
            if (state != FILE_LOAD_LOADED && state != FILE_LOAD_NONE) {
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

static inline BOOL IsScriptFileLoaded(struct PokemonSkillScriptSlot *slot) {
    return slot->mScriptData.mFileLoadState == FILE_LOAD_LOADED;
}
ScriptBlock *CPokemonSkillScriptManage::GetScriptBlock(s32 fileId) {
    for (s32 i = 0; i < 1; i++) {
        if (fileId == mSlots[i].mScriptData.mFileId) {
            if (mSlots[i].mIsReady == FALSE && IsScriptFileLoaded(&mSlots[i])) {
                mSlots[i].mIsReady = TRUE;
            }
            if (mSlots[i].mIsReady != FALSE) {
                return (&mSlots[i].mScriptData)->GetScriptBlock();
            }
        }
    }
    return NULL;
}

void RegisterPokemonSkillSyscalls(void) {
    SetSyscallPage(9, gPokemonSkillSyscalls);
}

CPokemonSkill::CPokemonSkill() : mArrivedEffects(NULL), mShadows(NULL) {}

CPokemonSkill::~CPokemonSkill() {
    Release();
}

void CPokemonSkill::Init(u32 effectCount, CActorDataManage *actorDataManage) {
    u32 i;

    Release();
    mEffectCount = effectCount;
    mNextEffectIndex = 0;
    mEffects = new CActorEffectPokemonSkill[effectCount];
    mArrivedEffects = new CActorEffectPokemonSkill *[effectCount];
    i = 0;
    mArrivedCount = i;
    for (; i < effectCount; i++) {
        mEffects[i].mObjectId = i;
        mArrivedEffects[i] = NULL;
    }
    mActorDataManage = actorDataManage;
    mLoadState = SKILL_LOAD_NONE;
    mEventBits = 0;
    mFlags = 0;
    mSortOffsetY = 0;
    mFollowPointKind = SKILL_FOLLOW_OWNER;
    mLaunchEffect.SetData(NULL, NULL);
    mScriptBlock = NULL;
    mRunner.Init(mScriptStack, 0x30);
    mScriptManage.Init();
    mIsScriptRunning = FALSE;
}

void CPokemonSkill::Release() {
    CActor *shadows;

    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mAnglePerCall = 0;
    mScriptManage.Release();
    if (mArrivedEffects != NULL) {
        delete mArrivedEffects;
        mArrivedEffects = NULL;
    }
    shadows = mShadows;
    if (shadows) {
        delete[] shadows;
        mShadows = NULL;
    }
    if (mEffects == NULL) {
        return;
    }
    delete[] mEffects;
    mEffects = NULL;
}

void CPokemonSkill::LoadSkill(s32 skillId) {
    if (skillId == 0xffff) {
        skillId = 1;
    }
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mAnglePerCall = 0;
    mSkillId = skillId;
    mSkillData = GetSkillData(skillId);
    mIsScriptRunning = FALSE;
    if (mSkillId == 0) {
        return;
    }
    SetSkillData(mSkillData, 1);
}

void CPokemonSkill::SetSkill(s32 skillId) {
    if (skillId == 0xffff) {
        skillId = 1;
    }
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mAnglePerCall = 0;
    mSkillId = skillId;
    mSkillData = GetSkillData(skillId);
    if (mSkillId == 0) {
        return;
    }
    SetSkillData(mSkillData, 0);
}

void CPokemonSkill::ClearSkill() {
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
    mAnglePerCall = 0;
    mSkillId = 0;
    mSkillData = NULL;
    mEffectData = NULL;
    mScriptManage.UnloadScripts();
}

void CPokemonSkill::LoadFilesIntoBlocks(class CTextureVramBlock *startBlock, class CTextureVramBlock *mainBlock,
                                        class CTextureVramBlock *endBlock) {
    s32 mainNo;
    s32 startNo;
    s32 endNo;

    gSoundManager.LoadGroup(mSkillData->mSoundGroup);
    gSoundManager.LoadGroup(mSkillData->mSecondSoundGroup);
    if (IsRepeatedSeqArc(mSkillData->mStartSeqArcIndex) != FALSE) {
        mFlags = mFlags | SKILL_FLAG_REPEAT_START_SEQ;
    }
    if (IsRepeatedSeqArc(mSkillData->mMainSeqArcIndex) != FALSE) {
        mFlags = mFlags | SKILL_FLAG_REPEAT_MAIN_SEQ;
    }
    mScriptFileId = GetPokemonSkillScriptFileId(mSkillData->mScriptIndex);
    mScriptManage.LoadScript(0, mScriptFileId);
    mainNo = mEffectData->mMainGraphicNo;
    if (mainNo != 0) {
        RequestActorData(mActorDataManage, mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, mainBlock->mVramKey, mainBlock->mBlockSize, 0, 0);
    }
    startNo = mEffectData->mStartGraphicNo;
    if (startNo != 0) {
        RequestActorData(mActorDataManage, startNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, startBlock->mVramKey, startBlock->mBlockSize, 0, 0);
    }
    endNo = mEffectData->mEndGraphicNo;
    if (endNo != 0) {
        RequestActorData(mActorDataManage, endNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, endBlock->mVramKey, endBlock->mBlockSize, 0, 0);
    }
    mLoadState = SKILL_LOAD_REQUESTED;
}

void CPokemonSkill::DeleteSkillFiles() {
    struct PokemonSkillEffectData *effectData;
    s32 mainNo;
    ActorData *mainData;
    s32 startNo;
    ActorData *startData;
    s32 endNo;
    ActorData *endData;
    s32 launchNo;
    ActorData *launchData;
    CActor *shadows;

    effectData = mEffectData;
    if (effectData) {
        mainNo = effectData->mMainGraphicNo;
        if (mainNo != 0 &&
            (mainData = mActorDataManage->FindData(mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                       ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS))) {
            mActorDataManage->DeleteData(mainData);
        }
        startNo = mEffectData->mStartGraphicNo;
        if (startNo != 0 &&
            (startData = mActorDataManage->FindData(startNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                        ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS))) {
            mActorDataManage->DeleteData(startData);
        }
        endNo = mEffectData->mEndGraphicNo;
        if (endNo != 0 &&
            (endData = mActorDataManage->FindData(endNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                  ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                      ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS))) {
            mActorDataManage->DeleteData(endData);
        }
        launchNo = mEffectData->mLaunchGraphicNo;
        if (launchNo != 0 &&
            (launchData = mActorDataManage->FindData(launchNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                         ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS))) {
            mActorDataManage->DeleteData(launchData);
        }
    }
    mScriptManage.UnloadScripts();
    mFlags = 0;
    shadows = mShadows;
    if (shadows == NULL) {
        return;
    }
    delete[] shadows;
    mShadows = NULL;
}

void CPokemonSkill::SetSkillData(struct PokemonSkillData *skillData, s32 loadFiles) {
    s32 i;
    s32 mainNo;
    s32 startNo;
    s32 endNo;
    struct PokemonSkillEffectData *effectData;

    mSkillData = skillData;
    mIsRunning = FALSE;
    mEffectData = gPokemonSkillDataTables.GetEffectData(mSkillData->mEffectDataIndex);
    for (i = 0; i < mEffectCount; i++) {
        mEffects[i].SetData(NULL, NULL);
        mEffects[i].SetEffectData(mEffectData);
    }
    mLoadState = SKILL_LOAD_REQUESTED;
    if (loadFiles == 0) {
        return;
    }
    gSoundManager.LoadGroup(mSkillData->mSoundGroup);
    gSoundManager.LoadGroup(mSkillData->mSecondSoundGroup);
    if (IsRepeatedSeqArc(mSkillData->mStartSeqArcIndex) != FALSE) {
        mFlags |= SKILL_FLAG_REPEAT_START_SEQ;
    }
    if (IsRepeatedSeqArc(mSkillData->mMainSeqArcIndex) != FALSE) {
        mFlags |= SKILL_FLAG_REPEAT_MAIN_SEQ;
    }
    mScriptFileId = GetPokemonSkillScriptFileId(mSkillData->mScriptIndex);
    mScriptManage.LoadScript(0, (mScriptFileId));
    mainNo = mEffectData->mMainGraphicNo;
    if (mainNo != 0) {
        RequestActorData(mActorDataManage, mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, 0, 0, 0, 0);
    }
    startNo = mEffectData->mStartGraphicNo;
    if (startNo != 0) {
        RequestActorData(mActorDataManage, startNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, 0, 0, 0, 0);
    }
    endNo = mEffectData->mEndGraphicNo;
    if (endNo != 0) {
        RequestActorData(mActorDataManage, endNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, 0, 0, 0, 0);
    }
    effectData = mEffectData;
    if (effectData == NULL || effectData->mLaunchGraphicNo == 0) {
        return;
    }
    RequestActorData(mActorDataManage, effectData->mLaunchGraphicNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                         ACTOR_LOAD_NO_PLAIN_CELLS,
                     0, 0, 0, 0, 0, 0);
}

void CPokemonSkill::CreateShadows(struct ActorData *actorData, s32 polygonId, s32 graphicWidth) {
    struct PokemonSkillData *skillData;
    s32 scale;
    s32 i;
    s8 unused;

    skillData = mSkillData;
    if (!skillData) {
        return;
    }
    if ((skillData->mFlags & SKILL_DATA_HAS_SHADOW) == 0) {
        return;
    }
    if (!mShadows) {
        mShadows = new CActor[mEffectCount];
    }
    scale = graphicWidth == 0 ? 0x40 : ((0x1000000 / (s64) graphicWidth));
    mShadowScalePerPixel = scale;
    for (i = 0; i < mEffectCount; i++) {
        mShadows[i].SetData(actorData, NULL);
        mShadows[i].SetAnim(1, 0);
        mShadows[i].mAlpha = 0x10;
        mShadows[i].mSortOffsetY = -0x120;
        *&mShadows[i].mDrawImp.mPolygonId = polygonId;
    }
}

BOOL CPokemonSkill::HasSkillFiles(s32 skillId) {
    struct PokemonSkillData *skillData;
    struct PokemonSkillEffectData *effectData;
    class CActorDataManage *manage;
    s32 mainNo;

    skillData = GetSkillData(skillId);
    if (!skillData) {
        return FALSE;
    }
    effectData = gPokemonSkillDataTables.GetEffectData(skillData->mEffectDataIndex);
    if (!effectData) {
        return FALSE;
    }
    manage = mActorDataManage;
    if (manage == NULL) {
        return FALSE;
    }
    mainNo = effectData->mMainGraphicNo;
    if (mainNo != 0 && manage->FindData(mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                            ACTOR_LOAD_NO_PLAIN_CELLS) == NULL) {
        return FALSE;
    }
    if (mEffectData->mStartGraphicNo != 0 &&
        mActorDataManage->FindData(effectData->mStartGraphicNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                       ACTOR_LOAD_NO_PLAIN_CELLS) == NULL) {
        return FALSE;
    }
    if (mEffectData->mEndGraphicNo != 0 &&
        mActorDataManage->FindData(effectData->mEndGraphicNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                   ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                       ACTOR_LOAD_NO_PLAIN_CELLS) == NULL) {
        return FALSE;
    }
    return TRUE;
}

BOOL CPokemonSkill::Update(s32 elapsedFrames) {
    Vec2 followPoint;
    if (AdvanceLoad() == FALSE) {
        return TRUE;
    }
    if (mIsRunning == FALSE) {
        return FALSE;
    }
    mEventBits = 0;
    for (s32 i = 0; i < mEffectCount; i++) {
        mArrivedEffects[i] = NULL;
    }
    mArrivedCount = 0;
    if (mSeqArcTimer != 0) {
        mSeqArcTimer--;
    }
    for (s32 i = 0; i < mEffectCount; i++) {
        BOOL wasLive = mEffects[i].IsEffectActive();
        if (mStartKind == SKILL_START_TO_POINT) {
            BOOL wasMoving = FALSE;
            if (mEffects[i].IsMoving()) {
                wasMoving = TRUE;
            }
            mEffects[i].Update(elapsedFrames);
            if (mEffects[i].mEnteredState != EFFECT_STATE_UNCHANGED) {
                SetEffectSortOrder(&mEffects[i]);
            }
            if (wasMoving && !mEffects[i].IsMoving()) {
                mArrivedEffects[mArrivedCount++] = &mEffects[i];
            }
        } else {
            mEffects[i].Update(elapsedFrames);
            if (mEffects[i].mEnteredState != EFFECT_STATE_UNCHANGED) {
                SetEffectSortOrder(&mEffects[i]);
            }
        }
        if (wasLive == TRUE && !mEffects[i].IsEffectActive()) {
            mEventBits |= SKILL_EVENT_ENDED;
        }
        if (mEffects[i].IsEffectActive()) {
            if (mEffects[i].mMotionKind == EFFECT_MOTION_JUMP || mEffects[i].mMotionKind == EFFECT_MOTION_FALL ||
                mEffects[i].mMotionKind == EFFECT_MOTION_DROP) {
                if (mSeqArcTimer == 0) {
                    if (mEffects[i].mEnteredState == EFFECT_STATE_MAIN) {
                        if (mSkillData->mMainSeqArcIndex) {
                            gSoundManager.StartSeqArc(mSkillData->mMainSeqArcIndex);
                            mSeqArcTimer = 10;
                        }
                        if (mEffects[i].ShakesOnArrival()) {
                            mEventBits |= SKILL_EVENT_SHAKE;
                        }
                        if (mEffects[i].mMotionKind == EFFECT_MOTION_DROP) {
                            mEffects[i].SetDrawRotation(0);
                        }
                    } else if ((mFlags & SKILL_FLAG_REPEAT_MAIN_SEQ) && mEffects[i].mEffectState == EFFECT_STATE_MAIN) {
                        if (mSkillData->mMainSeqArcIndex) {
                            gSoundManager.StartSeqArc(mSkillData->mMainSeqArcIndex);
                            mSeqArcTimer = 10;
                        }
                    }
                }
                if (mShadows && mEffects[i].mEffectState == EFFECT_STATE_START) {
                    mShadows[i].Update(elapsedFrames);
                    s32 shadowOffsetY = FX_Mul(mEffectData->mStartScaleX, mEffectData->mShadowRadius << 12);
                    Vec2 *position = mEffects[i].GetPosition();
                    Vec2 *samePosition = mEffects[i].GetPosition();
                    mShadows[i].SetPositionXY(position->mX, samePosition->mY + shadowOffsetY);
                    s32 height = mEffects[i].mHeightMotion.mBaseHeight + mEffects[i].mHeightMotion.mOffset;
                    if (height <= 0x60000) {
                        s32 heightRatio = ((s64) (0x60000 - height) << 12) / 0x60000;
                        s32 shadowScale =
                            FX_Mul(FX_Mul(mShadowScalePerPixel * (mEffectData->mShadowRadius << 1), heightRatio),
                                   mEffects[i].mDrawImp.mScaleX);
                        mShadows[i].SetDrawScale(shadowScale, shadowScale);
                    } else {
                        mShadows[i].SetDrawScale(0, 0);
                    }
                }
            } else if (mSeqArcTimer == 0 && (mFlags & SKILL_FLAG_REPEAT_START_SEQ) &&
                       (u32) (mEffects[i].mEffectState - 1) <= 1) {
                gSoundManager.StartSeqArc(mSkillData->mStartSeqArcIndex);
                mSeqArcTimer = 10;
            }
            if (mEffects[i].mMotionKind == EFFECT_MOTION_ORBIT && mOwner) {
                switch (mFollowPointKind) {
                    case SKILL_FOLLOW_OWNER: {
                        Vec2 point;
                        Vec2 *ownerPos = mOwner->GetPosition();
                        point.mX = ownerPos->mX;
                        point.mY = ownerPos->mY - mOwner->mAnimPlayer.mHeight;
                        followPoint = point;
                        break;
                    }
                    case SKILL_FOLLOW_ANIM_POINT_1: {
                        Vec2 point;
                        struct AnimPointPosition *animPoint = mOwner->mAnimPlayer.GetPoint(1);
                        if (animPoint) {
                            point.mX = animPoint->mX;
                            followPoint.mY = animPoint->mY;
                            point.mX = mOwner->GetPosition()->mX + (point.mX << 4);
                            CActor *owner = mOwner;
                            point.mY = owner->GetPosition()->mY + (followPoint.mY << 4);
                            point.mY = point.mY + owner->mAnimPlayer.mOffset.mY - owner->mAnimPlayer.mHeight;
                            followPoint = point;
                        } else {
                            Vec2 *ownerPos = mOwner->GetPosition();
                            point.mX = ownerPos->mX;
                            point.mY = ownerPos->mY - mOwner->mAnimPlayer.mHeight;
                            followPoint = point;
                        }
                        break;
                    }
                    case SKILL_FOLLOW_ANIM_POINT_2: {
                        Vec2 point;
                        struct AnimPointPosition *animPoint = mOwner->mAnimPlayer.GetPoint(2);
                        if (animPoint) {
                            followPoint.mX = animPoint->mX;
                            followPoint.mY = animPoint->mY;
                            point.mX = mOwner->GetPosition()->mX + (followPoint.mX << 4);
                            CActor *owner = mOwner;
                            point.mY = owner->GetPosition()->mY + (followPoint.mY << 4);
                            point.mY = point.mY + owner->mAnimPlayer.mOffset.mY - owner->mAnimPlayer.mHeight;
                        } else {
                            Vec2 *ownerPos = mOwner->GetPosition();
                            point.mX = ownerPos->mX;
                            point.mY = ownerPos->mY - mOwner->mAnimPlayer.mHeight;
                        }
                        followPoint = point;
                        break;
                    }
                }
                mEffects[i].SetMoveCenter(followPoint.mX, followPoint.mY);
                mEffects[i].mHeightMotion.mBaseHeight =
                    mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
            }
        }
    }
    if (mEffectData && mEffectData->mLaunchGraphicNo) {
        mLaunchEffect.Update(elapsedFrames);
    }
    if (!(mFlags & SKILL_FLAG_EXEC_SCRIPT)) {
        if (mOwner && mOwner->mAnimPlayer.GetPoint(1)) {
            mFlags |= SKILL_FLAG_EXEC_SCRIPT;
        }
    } else if (!ExecScript(elapsedFrames)) {
        for (s32 i = 0; i < mEffectCount; i++) {
            if (mEffects[i].mEnabled) {
                mUnused1C = 1;
                return TRUE;
            }
        }
        SoundManager *sound = &gSoundManager;
        if (mFlags & SKILL_FLAG_REPEAT_START_SEQ) {
            sound->StopSeqArc(mSkillData->mStartSeqArcIndex, 0);
        }
        if (mFlags & SKILL_FLAG_REPEAT_MAIN_SEQ) {
            sound->StopSeqArc(mSkillData->mMainSeqArcIndex, 0);
        }
        mIsRunning = FALSE;
        return FALSE;
    }
    return TRUE;
}

BOOL CPokemonSkill::AdvanceLoad() {
    s32 loadState;
    ActorData *mainData;
    s32 mainNo;
    ActorData *startData;
    s32 startNo;
    ActorData *endData;
    s32 endNo;
    struct PokemonSkillEffectData *effectData;
    s32 launchNo;
    ActorData *launchData;
    struct ScriptBlock *block;
    s32 i;
    CActorEffectPokemonSkill *effect;
    struct PokemonSkillEffectData *effectDataAgain;
    s32 launchNoAgain;

    loadState = mLoadState;
    switch (loadState) {
        case SKILL_LOAD_NONE:
            return FALSE;
        case SKILL_LOAD_REQUESTED:
            mainData = NULL;
            mainNo = mEffectData->mMainGraphicNo;
            if (mainNo != 0 && (mainData = mActorDataManage->FindData(mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                                      ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                                          ACTOR_LOAD_OMIT_PALETTE |
                                                                          ACTOR_LOAD_NO_PLAIN_CELLS)) == NULL) {
                return FALSE;
            }
            startData = NULL;
            startNo = mEffectData->mStartGraphicNo;
            if (startNo != 0 && (startData = mActorDataManage->FindData(startNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                                            ACTOR_LOAD_OMIT_PALETTE |
                                                                            ACTOR_LOAD_NO_PLAIN_CELLS)) == NULL) {
                return FALSE;
            }
            endData = NULL;
            endNo = mEffectData->mEndGraphicNo;
            if (endNo != 0 && (endData = mActorDataManage->FindData(endNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                                    ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                                        ACTOR_LOAD_OMIT_PALETTE |
                                                                        ACTOR_LOAD_NO_PLAIN_CELLS)) == NULL) {
                return FALSE;
            }
            effectData = mEffectData;
            launchNo = 0;
            launchData = NULL;
            if (effectData) {
                launchNo = effectData->mLaunchGraphicNo;
                if (launchNo != 0) {
                    launchData = mActorDataManage->FindData(launchNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                                                            ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                                ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS);
                }
            }
            block = mScriptManage.GetScriptBlock(mScriptFileId);
            if (block == NULL) {
                return FALSE;
            }
            mScriptBlock = block;
            i = 0;
            if (mEffectCount > 0) {
                do {
                    mEffects[i].SetStateData(1, mainData);
                    mEffects[i].SetStateData(0, startData);
                    mEffects[i].SetStateData(2, endData);
                    mEffects[i].mHitRadius = mEffectData->mStartHitRadius << 0xc;
                    effect = &mEffects[i];
                    i++;
                    effect->mDrawImp.mAngle = 0;
                    effect->mDrawImp.mSin = FX_SinCosTable_[(effect->mDrawImp.mAngle >> 4) * 2];
                    effect->mDrawImp.mCos = FX_SinCosTable_[(effect->mDrawImp.mAngle >> 4) * 2 + 1];
                } while (i < mEffectCount);
            }
            effectDataAgain = mEffectData;
            if (effectDataAgain) {
                launchNoAgain = effectDataAgain->mLaunchGraphicNo;
                if (launchNoAgain != 0) {
                    mLaunchEffect.SetStateData(1, launchData);
                    mLaunchEffect.mDrawImp.mPaletteNumber = mEffectData->mLaunchPaletteNo;
                    mLaunchEffect.mUsesFixedSortKey = TRUE;
                    mLaunchEffect.mFixedSortKey = mSortOffsetY + 0x401;
                }
            }
            StartScript();
            mLoadState = SKILL_LOAD_READY;
            return TRUE;
        case SKILL_LOAD_READY:
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL CPokemonSkill::ExecScript(s32 elapsedFrames) {
    BOOL running;

    if (mScriptBlock == NULL) {
        return 0;
    }
    if (mRunner.ExecInstructions(0xfffff) == SCRIPT_RUN_ENDED) {
        running = FALSE;
        mIsScriptRunning = running;
    } else {
        running = TRUE;
    }
    return running;
}

void CPokemonSkill::Draw() {
    s32 i;

    for (i = 0; i < mEffectCount; i++) {
        mEffects[i].Draw();
        if (mShadows && mEffects[i].mEffectState == EFFECT_STATE_START) {
            if (mShadows[i].mDrawImp.mScaleX > 0) {
                mShadows[i].Draw();
            }
        }
    }
    if (!mEffectData || !mEffectData->mLaunchGraphicNo) {
        return;
    }
    mLaunchEffect.Draw();
}

void CPokemonSkill::ResetForStart(CActor *owner) {
    s32 i;
    CActorEffectPokemonSkill *effects;
    CActorEffectPokemonSkill *effect;
    SoundManager *sound;
    s32 zero;

    mOwner = owner;
    mIsRunning = TRUE;
    mLaunchCount = 0;
    mNextEffectIndex = 0;
    mFlags = mFlags & ~SKILL_FLAG_EXEC_SCRIPT;
    mLaunchFlags = 0;
    mArrivedCount = 0;
    i = 0;
    if (mEffectCount > 0) {
        do {
            zero = 0;
            effects = mEffects;
            effect = &effects[i];
            effect->StopEffect(0);
            mEffects[i].mHitTimer = zero;
            mArrivedEffects[i] = (CActorEffectPokemonSkill *) zero;
            i++;
        } while (i < mEffectCount);
    }
    sound = &gSoundManager;
    if ((mFlags & SKILL_FLAG_REPEAT_START_SEQ) != 0) {
        sound->StopSeqArc(mSkillData->mStartSeqArcIndex, 0);
    }
    if ((mFlags & SKILL_FLAG_REPEAT_MAIN_SEQ) != 0) {
        sound->StopSeqArc(mSkillData->mMainSeqArcIndex, 0);
    }
    mSeqArcTimer = 0;
    mMotionKind = EFFECT_MOTION_NONE;
    mIsRotatedToMotion = TRUE;
    mSpeedChangePerCall = 0;
    mSpeedLimit = 0;
    mUseSpeedChange = FALSE;
    mScaleAnimKind = EFFECT_SCALE_ANIM_NONE;
}

void CPokemonSkill::Start(CActor *owner, s32 angle) {
    ResetForStart(owner);
    mAngle = angle;
    mUnused1C = 0x78;
    mStartKind = SKILL_START_FACING;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::StartNow(CActor *owner, s32 angle) {
    Start(owner, angle);
    mFlags = mFlags | SKILL_FLAG_EXEC_SCRIPT;
}

void CPokemonSkill::StartTowardPoint(CActor *owner, struct Vec2 *target) {
    ResetForStart(owner);
    mStartKind = SKILL_START_TOWARD_POINT;
    mTargetPos.mX = target->mX;
    mTargetPos.mY = target->mY;
    mHasTarget = TRUE;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::StartToPoint(CActor *owner, struct Vec2 *target) {
    ResetForStart(owner);
    mStartKind = SKILL_START_TO_POINT;
    mTargetPos.mX = target->mX;
    mTargetPos.mY = target->mY;
    mHasTarget = TRUE;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::StartAtAngle(CActor *owner, s32 angle) {
    ResetForStart(owner);
    mAngle = angle;
    mUnused1C = 0x78;
    mStartKind = SKILL_START_AT_ANGLE;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::StartTowardPointTwin(CActor *owner, struct Vec2 *target) {
    ResetForStart(owner);
    mUnused1C = 0x78;
    mStartKind = SKILL_START_TOWARD_POINT_TWIN;
    mTargetPos.mX = target->mX;
    mTargetPos.mY = target->mY;
    mHasTarget = TRUE;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::StartAtScriptAngle(CActor *owner, s32 angle) {
    ResetForStart(owner);
    mAngle = angle;
    mUnused1C = 0;
    mStartKind = SKILL_START_AT_SCRIPT_ANGLE;
    if (AdvanceLoad() == FALSE) {
        return;
    }
    StartScript();
}

void CPokemonSkill::Stop() {
    SoundManager *sound;

    sound = &gSoundManager;
    if ((mFlags & SKILL_FLAG_REPEAT_START_SEQ) != 0) {
        sound->StopSeqArc(mSkillData->mStartSeqArcIndex, 0);
    }
    if ((mFlags & SKILL_FLAG_REPEAT_MAIN_SEQ) != 0) {
        sound->StopSeqArc(mSkillData->mMainSeqArcIndex, 0);
    }
    mRunner.Reset();
    mIsScriptRunning = FALSE;
    mUnused1C = 0;
    mIsRunning = FALSE;
}

void CPokemonSkill::StopScript() {
    mRunner.Reset();
    mIsScriptRunning = FALSE;
    mUnused1C = 0;
}
void CPokemonSkill::DetachOwner() {
    s32 i;
    CActorEffectPokemonSkill *effect;

    mOwner = NULL;
    StopScript();
    mScriptManage.UnloadScripts();
    if (mSkillData->mMainDuration != -1) {
        return;
    }
    i = 0;
    if (mEffectCount <= 0) {
        return;
    }
    do {
        effect = &mEffects[i];
        if (effect->mEffectState == EFFECT_STATE_MAIN) {
            effect->StopEffect(mSkillData->mEndDuration);
        }
        i++;
    } while (i < mEffectCount);
}

#pragma opt_propagation off
void CPokemonSkill::StartScript() {
    u8 *functionName = (u8 *) "proc";

    mRunner.Reset();
    *--mRunner.mStackTop = (s32) this;
    mRunner.StartNamedFunction(mScriptBlock, functionName);
    mIsScriptRunning = TRUE;
}
#pragma opt_propagation reset

BOOL IsSkillScriptRunning(CPokemonSkill *skill) {
    return skill->mIsScriptRunning;
}

void CPokemonSkill::FinishLaunch(CActorEffectPokemonSkill *effect, Vec2 *position) {
    s32 seqArcIndex;
    s32 zero;
    s32 launchNo;
    CActor *actor;
    CActorEffect *launchEffect;
    s32 next;

    effect->mFlags = 0;
    effect->mHitTimer = 0;
    if ((mLaunchFlags & SKILL_LAUNCH_SHAKE_NO_HIT) != 0) {
        effect->mCanHit = FALSE;
        effect->RefreshHitCircle();
    } else {
        effect->mCanHit = TRUE;
        effect->RefreshHitCircle();
    }
    if ((mLaunchFlags & SKILL_LAUNCH_SHAKE_NO_HIT) != 0) {
        effect->mShakesOnArrival = TRUE;
    }
    seqArcIndex = mSkillData->mStartSeqArcIndex;
    SoundManager *pD = &gSoundManager;
    if (seqArcIndex != 0) {
        pD->StartSeqArc(seqArcIndex);
    }
    zero = 0;
    mEventBits |= SKILL_EVENT_LAUNCHED;
    mLaunchFlags = zero;
    if (position) {
        struct PokemonSkillEffectData *entry = mEffectData;
        if (entry != NULL) {
            launchNo = entry->mLaunchGraphicNo;
            if (launchNo != 0) {
                actor = &mLaunchEffect;
                actor->SetPositionXY(position->mX, position->mY);
                launchEffect = &mLaunchEffect;
                launchEffect->StartEffect(0, 0xa, 0);
            }
        }
    }
    next = mNextEffectIndex + 1;
    mNextEffectIndex = next;
    if (next == mEffectCount) {
        mNextEffectIndex = 0;
    }
}

static inline void SetBits0c(u8 *flags, BOOL set4, BOOL set8) {
    *flags &= ~(SKILL_EFFECT_FLAG_FLIP_X | SKILL_EFFECT_FLAG_FLIP_Y);
    if (set4) {
        *flags |= SKILL_EFFECT_FLAG_FLIP_X;
    }
    if (set8) {
        *flags |= SKILL_EFFECT_FLAG_FLIP_Y;
    }
}

void CPokemonSkill::SetEffectParams(CActorEffectPokemonSkill *effect) {
    s32 angle;
    s32 sine;
    s32 flags;
    s32 flipY;

    if ((mLaunchFlags & SKILL_LAUNCH_SPRITE_ANGLE) != 0) {
        angle = mLaunchSpriteAngle;
        sine = FX_SinCosTable_[angle >> 4 << 1];
        effect->mDrawImp.mAngle = angle;
        effect->mDrawImp.mSin = sine;
        effect->mDrawImp.mCos = FX_SinCosTable_[(effect->mDrawImp.mAngle >> 4 << 1) + 1];
    }
    flags = mLaunchFlags;
    flipY = flags & SKILL_LAUNCH_FLIP_Y;
    SetBits0c(&effect->mFlags, flags & SKILL_LAUNCH_FLIP_X, flipY);
    effect->SetMotionParams(&mMotionParams);
    effect->SetSpeedChangeParams(&mSpeedChangePerCall);
    effect->SetScaleAnimParams(&pad_4d[3]);
    effect->mAnglePerCall = mAnglePerCall;
    mLaunchCount++;
}

void CPokemonSkill::LaunchEffect(s32 angle) {
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[4];
    struct Vec2 point;
    CActorEffectPokemonSkill *effect = &mEffects[mNextEffectIndex];

    GetLaunchPoint(&point);
    effect->SetPositionXY(point.mX, point.mY);
    switch (mStartKind) {
        case SKILL_START_FACING: {
            s32 baseAngle = angles.mAngles[mOwner->mFacingAngle >> 14];
            angle = (u16) (baseAngle + (u16) ((angle << 16) / 0x168));
            effect->SetFacingAngle(mOwner->mFacingAngle);
            SetAngleMotion(mSkillData->mSpeed, angle, mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
            break;
        }
        case SKILL_START_TOWARD_POINT: {
            BOOL rotates = mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION;
            s32 distanceX = mTargetPos.mX - point.mX;
            s32 distanceY = mTargetPos.mY - point.mY;
            s32 targetAngle = 0;
            if (distanceX != 0 || distanceY != 0) {
                targetAngle = FX_Atan2Idx(distanceY, distanceX);
            }
            angle = targetAngle + (u16) ((angle << 16) / 0x168);
            effect->SetFacingAngle(mOwner->mFacingAngle);
            SetAngleMotion(mSkillData->mSpeed, angle, rotates);
            break;
        }
        case SKILL_START_AT_ANGLE: {
            angle = (u16) ((u16) mAngle + (u16) ((angle << 16) / 0x168));
            effect->SetFacingAngle(mOwner->mFacingAngle);
            SetAngleMotion(mSkillData->mSpeed, angle, mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
            break;
        }
        case SKILL_START_TOWARD_POINT_TWIN: {
            s32 distanceX = mTargetPos.mX - point.mX;
            s32 distanceY = mTargetPos.mY - point.mY;
            u16 targetAngle = 0;
            if (distanceX != 0 || distanceY != 0) {
                targetAngle = FX_Atan2Idx(distanceY, distanceX);
            }
            targetAngle += (u16) ((angle << 16) / 0x168);
            effect->SetFacingAngle(mOwner->mFacingAngle);
            SetAngleMotion(mSkillData->mSpeed, targetAngle, mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
            break;
        }
        case SKILL_START_TO_POINT:
            SetGoalMotion(mSkillData->mSpeed, point, mTargetPos, mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
            break;
        case SKILL_START_AT_SCRIPT_ANGLE:
            effect->SetFacingAngle((u16) angle);
            SetAngleMotion(mSkillData->mSpeed, angle, mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
            break;
    }
    SetEffectParams(effect);
    effect->StartEffect(mSkillData->mStartDuration,
                        mStartKind != SKILL_START_TO_POINT ? mSkillData->mMainDuration : EFFECT_DURATION_UNTIL_MOVE_END,
                        mSkillData->mEndDuration);
    SetEffectSortOrder(effect);
    FinishLaunch(effect, &point);
}

void CPokemonSkill::LaunchEffectAtAngle(u16 angle) {
    s32 offset;
    void *effects;
    CActorEffectPokemonSkill *effect;
    struct PokemonSkillData *skillData;
    s32 speed;
    BOOL rotates;
    struct PokemonSkillData *dataAgain;
    CActorEffectPokemonSkill *launched;
    struct Vec2 point;

    offset = mNextEffectIndex * 0x274;
    effects = mEffects;
    GetLaunchPoint((&point));
    effect = (CActorEffectPokemonSkill *) ((u8 *) effects + offset);
    effect->SetPositionXY(point.mX, point.mY);
    ((CActor *) ((u8 *) effects + offset))->SetFacingAngle(angle);
    skillData = mSkillData;
    rotates = skillData->mRotationKind == SKILL_ROTATION_TO_MOTION;
    speed = skillData->mSpeed;
    mMotionKind = EFFECT_MOTION_ANGLE;
    mMotionParams.mAngle.mSpeed = speed;
    mMotionParams.mAngle.mAngle = angle;
    mIsRotatedToMotion = rotates;
    SetEffectParams((CActorEffectPokemonSkill *) ((u8 *) effects + offset));
    dataAgain = mSkillData;
    launched = (CActorEffectPokemonSkill *) ((u8 *) effects + offset);
    launched->StartEffect(dataAgain->mStartDuration, dataAgain->mMainDuration, dataAgain->mEndDuration);
    SetEffectSortOrder((CActorEffectPokemonSkill *) ((u8 *) effects + offset));
    FinishLaunch((CActorEffectPokemonSkill *) ((u8 *) effects + offset), &point);
}

static inline void SetMoveState(CPokemonSkill *skill, s32 anim, struct Vec2 from, struct Vec2 to, BOOL loop) {
    skill->mMotionKind = EFFECT_MOTION_GOAL;
    skill->mMotionParams.mGoal.mSpeed = anim;
    skill->mMotionParams.mGoal.mGoal = to;
    skill->mMotionParams.mGoal.mAngle = FX_Atan2Idx(to.mY - from.mY, to.mX - from.mX);
    skill->mIsRotatedToMotion = loop;
}

void CPokemonSkill::LaunchEffectAtTarget(s32 angle) {
    s32 offset;
    void *effects;
    CActorEffectPokemonSkill *effect;
    PokemonSkillData *skillData;
    PokemonSkillData *dataAgain;
    CActorEffectPokemonSkill *launched;
    Vec2 point;

    if (mHasTarget == FALSE) {
        LaunchEffect(angle);
        return;
    }
    offset = mNextEffectIndex * 0x274;
    effects = mEffects;
    GetLaunchPoint(&point);
    effect = (CActorEffectPokemonSkill *) ((u8 *) effects + offset);
    effect->SetPositionXY(point.mX, point.mY);
    skillData = mSkillData;
    SetMoveState(this, skillData->mSpeed, *&point, *&mTargetPos, skillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
    SetEffectParams((CActorEffectPokemonSkill *) ((u8 *) effects + offset));
    dataAgain = mSkillData;
    launched = (CActorEffectPokemonSkill *) ((u8 *) effects + offset);
    launched->StartEffect(dataAgain->mStartDuration, dataAgain->mMainDuration, dataAgain->mEndDuration);
    SetEffectSortOrder((CActorEffectPokemonSkill *) ((u8 *) effects + offset));
    FinishLaunch((CActorEffectPokemonSkill *) ((u8 *) effects + offset), &point);
}

#pragma opt_propagation off

inline void CPokemonSkill::SetAngleMotionUnrotated(s32 speed, u16 angle) {
    mMotionKind = EFFECT_MOTION_ANGLE;
    mMotionParams.mAngle.mSpeed = speed;
    mMotionParams.mAngle.mAngle = angle;
    mIsRotatedToMotion = FALSE;
}
void CPokemonSkill::LaunchEffectFromFacing(s32 angleDegrees) {
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[3];
    Vec2 pos;
    CActorEffectPokemonSkill *actor = &mEffects[mNextEffectIndex];
    s32 dir = mOwner->mFacingAngle;
    s32 base = angles.mAngles[dir >> 0xe];
    u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
    actor->SetFacingAngle(dir);
    SetAngleMotionUnrotated(mSkillData->mSpeed, angle);
    GetLaunchPoint(&pos);
    actor->SetPositionXY(pos.mX, pos.mY);
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(data->mStartDuration, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, &pos);
}
#pragma opt_propagation reset

void CPokemonSkill::LaunchJumpingEffect(s32 angleDegrees) {
    LaunchJumpingEffectEx(angleDegrees, mSkillData->mSpeed, 0x3c000, 0x1e);
}

#pragma opt_propagation off
void CPokemonSkill::LaunchJumpingEffectEx(s32 angleDegrees, s32 speed, s32 jumpHeight, s32 jumpFrames) {
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[2];
    Vec2 pos;
    s32 index = mNextEffectIndex;
    CActor *shadows = mShadows;
    CActorEffectPokemonSkill *actor = &mEffects[index];
    if (shadows) {
        CActor *shadow = &shadows[index];
        shadow->mDrawImp.mScaleX = 0;
        shadow->mDrawImp.mScaleY = 0;
    }
    s32 dir = mOwner->mFacingAngle;
    s32 base = angles.mAngles[dir >> 0xe];
    u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
    actor->SetFacingAngle(dir);
    BOOL rotates = mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION;
    GetJumpLaunchPoint(&pos);
    actor->SetPositionXY(pos.mX, pos.mY);
    mMotionKind = EFFECT_MOTION_JUMP;
    mMotionParams.mJump.mSpeed = speed;
    mMotionParams.mJump.mAngle = angle;
    mMotionParams.mJump.mHeight = jumpHeight;
    mMotionParams.mJump.mFrameCount = jumpFrames;
    mIsRotatedToMotion = rotates;
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(data->mStartDuration, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, &pos);
}
#pragma opt_propagation reset

void CPokemonSkill::LaunchEffectAt(struct Vec2 *point) {
    s32 index;
    CActorEffectPokemonSkill *effects;
    CActorEffectPokemonSkill *effect;
    struct PokemonSkillData *skillData;
    CActorEffectPokemonSkill *launched;

    index = mNextEffectIndex;
    effects = mEffects;
    effect = &effects[index];
    effect->SetPositionXY(point->mX, point->mY);
    mMotionKind = EFFECT_MOTION_ANGLE;
    mMotionParams.mAngle.mSpeed = 0;
    mMotionParams.mAngle.mAngle = 0;
    mIsRotatedToMotion = FALSE;
    SetEffectParams(&effects[index]);
    skillData = mSkillData;
    launched = &effects[index];
    launched->StartEffect(skillData->mStartDuration, skillData->mMainDuration, skillData->mEndDuration);
    SetEffectSortOrder(&effects[index]);
    FinishLaunch(&effects[index], NULL);
}

void CPokemonSkill::LaunchFallingEffect(struct Vec2 *point, s32 height, s32 frames) {
    s32 index;
    CActor *shadows;
    CActorEffectPokemonSkill *effects;
    CActor *shadow;
    CActorEffectPokemonSkill *placed;
    struct PokemonSkillData *skillData;
    CActorEffectPokemonSkill *launched;

    index = mNextEffectIndex;
    s32 offset = index * 0x274;
    shadows = mShadows;
    effects = mEffects;
    CActorEffectPokemonSkill *effect = (CActorEffectPokemonSkill *) ((u8 *) effects + offset);
    if (shadows) {
        shadow = &shadows[index];
        shadow->mDrawImp.mScaleX = 0;
        shadow->mDrawImp.mScaleY = 0;
    }
    placed = effect;
    placed->SetPositionXY(point->mX, point->mY);
    mMotionKind = EFFECT_MOTION_FALL;
    mMotionParams.mFall.mHeight = height;
    mMotionParams.mFall.mFrameCount = frames;
    SetEffectParams(effect);
    skillData = mSkillData;
    launched = effect;
    launched->StartEffect(skillData->mStartDuration, skillData->mMainDuration, skillData->mEndDuration);
    SetEffectSortOrder(effect);
    FinishLaunch(effect, NULL);
}

void CPokemonSkill::LaunchDroppingEffect(struct Vec2 *point, s32 offsetX, s32 height, s32 frames) {
    s32 index = mNextEffectIndex;
    CActor *shadows = mShadows;
    CActorEffectPokemonSkill *actor = &mEffects[index];
    if (shadows) {
        CActor *shadow = &shadows[index];
        shadow->mDrawImp.mScaleX = 0;
        shadow->mDrawImp.mScaleY = 0;
    }
    Vec2 pos = *point;
    mMotionKind = EFFECT_MOTION_DROP;
    mMotionParams.mDrop.mX = pos.mX;
    mMotionParams.mDrop.mY = pos.mY;
    mMotionParams.mDrop.mOffsetX = offsetX;
    mMotionParams.mDrop.mHeight = height;
    mMotionParams.mDrop.mFrameCount = frames;
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(frames, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, NULL);
}

PokemonSkillEffectData *CPokemonSkill::LaunchRayEffect(s32 angleDegrees) {
    s32 offset;
    u8 *effects;
    s32 startKind;
    u16 angle;
    u16 otherAngle;
    struct PokemonSkillData *skillData;
    struct PokemonSkillEffectData *effectData;
    struct PokemonSkillData *dataAgain;
    struct SkillLaunchAngles angles;
    Vec2 point;
    s32 baseAngle;
    CActorEffect *launchEffect;
    CActorEffect *launchEffectAgain;

    offset = mNextEffectIndex * sizeof(CActorEffectPokemonSkill);
    effects = (u8 *) mEffects;
    angles = gSkillLaunchAngleTable.mRows[5];
    GetLaunchPoint(&point);
    ((CActorEffectPokemonSkill *) (effects + offset))->SetPositionXY(point.mX, point.mY);
    startKind = mStartKind;
    switch (startKind) {
        case SKILL_START_FACING:
            baseAngle = angles.mAngles[mOwner->mFacingAngle >> 0xe];
            angle = baseAngle + (u16) ((angleDegrees << 0x10) / 0x168);
            ((CActorEffectPokemonSkill *) (effects + offset))->SetFacingAngle(angle);
            mMotionKind = EFFECT_MOTION_RAY;
            mMotionParams.mRay.mX = point.mX;
            mMotionParams.mRay.mY = point.mY;
            mMotionParams.mRay.mSpeed = 0;
            mMotionParams.mRay.mAngle = angle;
            mMotionParams.mRay.mScalePerCall = 0x199;
            mMotionParams.mRay.mScaleLimit = 0x3800;
            mMotionParams.mRay.mAnglePerCall = 0;
            mIsRotatedToMotion = TRUE;
            break;
        case SKILL_START_AT_ANGLE:
            baseAngle = angles.mAngles[mOwner->mFacingAngle >> 0xe];
            otherAngle = baseAngle + (u16) ((angleDegrees << 0x10) / 0x168);
            ((CActorEffectPokemonSkill *) (effects + offset))->SetFacingAngle(otherAngle);
            mMotionKind = EFFECT_MOTION_RAY;
            mMotionParams.mRay.mX = point.mX;
            mMotionParams.mRay.mY = point.mY;
            mMotionParams.mRay.mSpeed = 0;
            mMotionParams.mRay.mAngle = otherAngle;
            mMotionParams.mRay.mScalePerCall = 0x199;
            mMotionParams.mRay.mScaleLimit = 0x3800;
            mMotionParams.mRay.mAnglePerCall = 0;
            mIsRotatedToMotion = TRUE;
            break;
        case SKILL_START_TO_POINT:
        case SKILL_START_TOWARD_POINT:
        case SKILL_START_TOWARD_POINT_TWIN:
        case SKILL_START_AT_SCRIPT_ANGLE:
            break;
    }
    SetEffectParams((CActorEffectPokemonSkill *) (effects + offset));
    skillData = mSkillData;
    ((CActorEffectPokemonSkill *) (effects + offset))
        ->StartEffect(skillData->mStartDuration, skillData->mMainDuration, skillData->mEndDuration);
    SetEffectSortOrder((CActorEffectPokemonSkill *) (effects + offset));
    FinishLaunch((CActorEffectPokemonSkill *) (effects + offset), NULL);
    effectData = mEffectData;
    if (!effectData || !(effectData = (PokemonSkillEffectData *) (effectData->mLaunchGraphicNo))) {
        return effectData;
    }
    launchEffect = &mLaunchEffect;
    launchEffect->SetPositionXY(point.mX, point.mY);
    dataAgain = mSkillData;
    launchEffectAgain = &mLaunchEffect;
    return (PokemonSkillEffectData *) (launchEffectAgain->StartEffect(dataAgain->mStartDuration,
                                                                      dataAgain->mMainDuration, 0));
}

s32 CPokemonSkill::LaunchRayEffectEx(s32 angleDegrees, s32 scalePerCall, s32 scaleLimit, u16 anglePerCall) {
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[6];
    Vec2 pos;
    CActorEffectPokemonSkill *actor = &mEffects[mNextEffectIndex];
    GetLaunchPoint(&pos);
    actor->SetPositionXY(pos.mX, pos.mY);
    switch (mStartKind) {
        case SKILL_START_FACING: {
            s32 base = angles.mAngles[mOwner->mFacingAngle >> 0xe];
            u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
            actor->SetFacingAngle(angle);
            mMotionKind = EFFECT_MOTION_RAY;
            mMotionParams.mRay.mX = pos.mX;
            mMotionParams.mRay.mY = pos.mY;
            mMotionParams.mRay.mSpeed = 0;
            mMotionParams.mRay.mAngle = angle;
            mMotionParams.mRay.mScalePerCall = scalePerCall;
            mMotionParams.mRay.mScaleLimit = scaleLimit;
            mMotionParams.mRay.mAnglePerCall = anglePerCall;
            mIsRotatedToMotion = TRUE;
            break;
        }
        case SKILL_START_TO_POINT:
        case SKILL_START_TOWARD_POINT:
        case SKILL_START_TOWARD_POINT_TWIN:
        case SKILL_START_AT_SCRIPT_ANGLE:
            break;
        case SKILL_START_AT_ANGLE: {
            s32 base = angles.mAngles[mOwner->mFacingAngle >> 0xe];
            u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
            actor->SetFacingAngle(angle);
            mMotionKind = EFFECT_MOTION_RAY;
            mMotionParams.mRay.mX = pos.mX;
            mMotionParams.mRay.mY = pos.mY;
            mMotionParams.mRay.mSpeed = 0;
            mMotionParams.mRay.mAngle = angle;
            mMotionParams.mRay.mScalePerCall = scalePerCall;
            mMotionParams.mRay.mScaleLimit = scaleLimit;
            mMotionParams.mRay.mAnglePerCall = anglePerCall;
            mIsRotatedToMotion = TRUE;
            break;
        }
    }
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(data->mStartDuration, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, NULL);
    PokemonSkillEffectData *extra = mEffectData;
    if (!extra || !(extra = (PokemonSkillEffectData *) extra->mLaunchGraphicNo)) {
        return (s32) extra;
    }
    mLaunchEffect.SetPositionXY(pos.mX, pos.mY);
    data = mSkillData;
    return mLaunchEffect.StartEffect(data->mStartDuration, data->mMainDuration, 0);
}

PokemonSkillEffectData *CPokemonSkill::LaunchRayEffectAt(s32 x, s32 y, u16 angle, s32 scalePerCall, s32 scaleLimit,
                                                         u16 anglePerCall) {
    CPokemonSkill *self = this;
    s32 index;
    CActorEffectPokemonSkill *effects;
    s32 startKind;
    struct PokemonSkillData *skillData;
    struct PokemonSkillEffectData *effectData;
    struct PokemonSkillData *dataAgain;

    CActorEffect *launchEffect;
    CActorEffect *launchEffectAgain;

    effects = self->mEffects;
    index = self->mNextEffectIndex;
    effects[index].SetPositionXY(x, y);
    startKind = self->mStartKind;
    switch (startKind) {
        case SKILL_START_FACING:
            effects[index].SetFacingAngle(angle);
            self->mMotionKind = EFFECT_MOTION_RAY;
            self->mMotionParams.mRay.mX = x;
            self->mMotionParams.mRay.mY = y;
            self->mMotionParams.mRay.mSpeed = 0;
            self->mMotionParams.mRay.mAngle = angle;
            self->mMotionParams.mRay.mScalePerCall = scalePerCall;
            self->mMotionParams.mRay.mScaleLimit = scaleLimit;
            self->mMotionParams.mRay.mAnglePerCall = anglePerCall;
            self->mIsRotatedToMotion = TRUE;
            break;
        case SKILL_START_TO_POINT:
        case SKILL_START_TOWARD_POINT:
        case SKILL_START_TOWARD_POINT_TWIN:
        case SKILL_START_AT_SCRIPT_ANGLE:
            break;
        case SKILL_START_AT_ANGLE:
            effects[index].SetFacingAngle(angle);
            self->mMotionKind = EFFECT_MOTION_RAY;
            self->mMotionParams.mRay.mX = x;
            self->mMotionParams.mRay.mY = y;
            self->mMotionParams.mRay.mSpeed = 0;
            self->mMotionParams.mRay.mAngle = angle;
            self->mMotionParams.mRay.mScalePerCall = scalePerCall;
            self->mMotionParams.mRay.mScaleLimit = scaleLimit;
            self->mMotionParams.mRay.mAnglePerCall = anglePerCall;
            self->mIsRotatedToMotion = TRUE;
            break;
    }
    SetEffectParams(&effects[index]);
    skillData = self->mSkillData;
    effects[index].StartEffect(skillData->mStartDuration, skillData->mMainDuration, skillData->mEndDuration);
    self->SetEffectSortOrder(&effects[index]);
    FinishLaunch(&effects[index], NULL);
    effectData = self->mEffectData;
    if (!effectData || !(effectData = (PokemonSkillEffectData *) (effectData->mLaunchGraphicNo))) {
        return effectData;
    }
    launchEffect = &self->mLaunchEffect;
    launchEffect->SetPositionXY(x, y);
    dataAgain = self->mSkillData;
    launchEffectAgain = &self->mLaunchEffect;
    return (PokemonSkillEffectData *) (launchEffectAgain->StartEffect(dataAgain->mStartDuration,
                                                                      dataAgain->mMainDuration, 0));
}

#pragma opt_propagation off
void CPokemonSkill::LaunchCurvingEffect(s32 angleDegrees, s16 anglePerCall) {
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[8];
    Vec2 pos;
    CActorEffectPokemonSkill *actor = &mEffects[mNextEffectIndex];
    GetLaunchPoint(&pos);
    actor->SetPositionXY(pos.mX, pos.mY);
    s32 dir = mOwner->mFacingAngle;
    s32 base = angles.mAngles[dir >> 0xe];
    u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
    actor->SetFacingAngle(dir);
    BOOL rotates = mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION;
    s32 speed = mSkillData->mSpeed;
    mMotionKind = EFFECT_MOTION_CURVE;
    mMotionParams.mCurve.mSpeed = speed;
    mMotionParams.mCurve.mAngle = angle;
    mMotionParams.mCurve.mAnglePerCall = anglePerCall;
    mIsRotatedToMotion = rotates;
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(data->mStartDuration, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, &pos);
}
#pragma opt_propagation reset

void CPokemonSkill::LaunchOrbitEffect(s32 startRadius, s32 radiusLimit, s32 radiusPerCall, s32 radiusYScale, u16 angle,
                                      u16 anglePerCall) {
    CPokemonSkill *self = this;
    CActorEffectPokemonSkill *actor;
    s32 unused;
    Vec2 *ownerPosition;
    s32 centerX;
    struct PokemonSkillData *skillData;

    actor = &self->mEffects[self->mNextEffectIndex];
    ownerPosition = self->mOwner->GetPosition();
    struct Vec2 center = *ownerPosition;
    centerX = center.mX;
    actor->SetPositionXY(center.mX, center.mY);
    self->mMotionKind = EFFECT_MOTION_ORBIT;
    self->mMotionParams.mOrbit.mX = centerX;
    self->mMotionParams.mOrbit.mY = center.mY;
    self->mMotionParams.mOrbit.mRadius = startRadius;
    self->mMotionParams.mOrbit.mRadiusLimit = radiusLimit;
    self->mMotionParams.mOrbit.mRadiusPerCall = radiusPerCall;
    self->mMotionParams.mOrbit.mRadiusYScale = radiusYScale;
    self->mMotionParams.mOrbit.mAngle = angle;
    self->mMotionParams.mOrbit.mAnglePerCall = anglePerCall;
    SetEffectParams(actor);
    skillData = self->mSkillData;
    actor->StartEffect(skillData->mStartDuration, skillData->mMainDuration, skillData->mEndDuration);
    self->SetEffectSortOrder(actor);
    FinishLaunch(actor, NULL);
}

inline void CPokemonSkill::SetWaveMotion(s32 speed, s32 amplitude, s32 amplitudePerCall, u16 angle,
                                         u16 waveAnglePerCall, BOOL isRotatedToMotion) {
    mMotionKind = EFFECT_MOTION_WAVE;
    mMotionParams.mWave.mSpeed = speed;
    mMotionParams.mWave.mAmplitude = amplitude;
    mMotionParams.mWave.mAmplitudePerCall = amplitudePerCall;
    mMotionParams.mWave.mAngle = angle;
    mMotionParams.mWave.mWaveAnglePerCall = waveAnglePerCall;
    mIsRotatedToMotion = isRotatedToMotion;
}
void CPokemonSkill::LaunchWavingEffect(s32 angleDegrees, s32 amplitude, s32 amplitudePerCall, u16 waveAnglePerCall) {
    CActorEffectPokemonSkill *actor = &mEffects[mNextEffectIndex];
    CActor *owner = mOwner;
    SkillLaunchAngles angles = gSkillLaunchAngleTable.mRows[7];
    Vec2 pos = *owner->GetPosition();
    actor->SetPositionXY(pos.mX, pos.mY);
    u16 base = angles.mAngles[mOwner->mFacingAngle >> 0xe];
    u16 angle = base + (u16) ((angleDegrees << 0x10) / 0x168);
    SetWaveMotion(mSkillData->mSpeed, amplitude, amplitudePerCall, angle, waveAnglePerCall,
                  mSkillData->mRotationKind == SKILL_ROTATION_TO_MOTION);
    SetEffectParams(actor);
    struct PokemonSkillData *data = mSkillData;
    actor->StartEffect(data->mStartDuration, data->mMainDuration, data->mEndDuration);
    SetEffectSortOrder(actor);
    FinishLaunch(actor, NULL);
}

void CPokemonSkill::StartWithOrbitEffect(CActor *owner, s32 startRadius, s32 radiusLimit, s32 radiusPerCall,
                                         s32 radiusYScale, u16 angle, u16 anglePerCall, u8 secondScriptArg) {
    mSecondScriptArg = secondScriptArg;
    ResetForStart(owner);
    mStartKind = SKILL_START_FACING;
    AdvanceLoad();
    LaunchOrbitEffect(startRadius, radiusLimit, radiusPerCall, radiusYScale, angle, anglePerCall);
}

void CPokemonSkill::SetEffectSortOrder(CActorEffectPokemonSkill *effect) {
    s32 sortOffsetY;
    s32 isPastStart;

    isPastStart = effect->mEffectState != EFFECT_STATE_START;
    switch (mEffectData->mSortKinds[isPastStart]) {
        case SKILL_SORT_FIXED_KEY:
            effect->mUsesFixedSortKey = TRUE;
            effect->mFixedSortKey = mSortOffsetY + 0x400 + mLaunchCount;
            break;
        case SKILL_SORT_BY_OFFSET:
            effect->mUsesFixedSortKey = FALSE;
            effect->mSortOffsetY = mSortOffsetY;
            break;
        case SKILL_SORT_OFFSET_DOWN:
            effect->mUsesFixedSortKey = FALSE;
            sortOffsetY = mSortOffsetY;
            if ((mFlags & SKILL_FLAG_SORT_LOWER) != 0) {
                effect->mSortOffsetY = sortOffsetY - 0x140;
            } else {
                effect->mSortOffsetY = sortOffsetY - 0x100;
            }
            break;
    }
}

BOOL DoesSkillMoveUser(CPokemonSkill *skill) {
    struct PokemonSkillData *skillData;

    skillData = skill->mSkillData;
    if (skillData && skillData->mScriptIndex == 0xa3) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL RectContainsPoint(struct RectS32 *rect, struct Vec2 *point) {
    if (point->mX >= rect->mX && point->mX < rect->mX + rect->mWidth && point->mY >= rect->mY &&
        point->mY < rect->mY + rect->mHeight) {
        return TRUE;
    }
    return FALSE;
}

void CPokemonSkill::RemoveEffectsOutside(struct RectS32 *rect) {
    for (s32 i = 0; i < mEffectCount; i++) {
        CActorEffectPokemonSkill *effect = &mEffects[i];
        if (effect->mEnabled != 0 && effect->mEffectState != EFFECT_STATE_START) {
            struct Vec2 *position = effect->GetPosition();
            BOOL isInside = RectContainsPoint(rect, position);
            if (isInside == FALSE) {
                mEffects[i].StopEffect(0);
                mEffects[i].Disable();
            }
        }
    }
}

BOOL CPokemonSkill::GetLaunchPoint(Vec2 *out) {
    struct AnimPointPosition *animPoint;

    if (mSkillData->mIgnoresAnimPoints == 0) {
        s32 pointIndex = 1;
        if ((mLaunchFlags & SKILL_LAUNCH_SECOND_ANIM_POINT) != 0) {
            pointIndex = 2;
        }
        animPoint = mOwner->mAnimPlayer.GetPoint(pointIndex);
        if (animPoint) {
            {
                s32 dx = FX_Mul(animPoint->mX << 4, mOwner->mDrawImp.mScaleX);
                s32 dy = FX_Mul(animPoint->mY << 4, mOwner->mDrawImp.mScaleY);
                out->mX = mOwner->GetPosition()->mX + dx;
                s32 height = mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
                out->mY = mOwner->GetPosition()->mY - height + dy;
            }
        } else {
            {
                Vec2 *ownerPosition = mOwner->GetPosition();
                out->mX = ownerPosition->mX;
                out->mY = ownerPosition->mY;
                out->mY -= mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
            }
        }
    } else {
        {
            Vec2 *ownerPosition = mOwner->GetPosition();
            out->mX = ownerPosition->mX;
            out->mY = ownerPosition->mY;
            out->mY -= mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
        }
    }
    if ((mLaunchFlags & SKILL_LAUNCH_OFFSET) != 0) {
        out->mX += mLaunchX;
        out->mY += mLaunchY;
    } else if ((mLaunchFlags & SKILL_LAUNCH_AT_POSITION) != 0) {
        out->mX = mLaunchX;
        out->mY = mLaunchY;
    }
    return TRUE;
}

BOOL CPokemonSkill::GetJumpLaunchPoint(Vec2 *out) {
    struct AnimPointPosition *animPoint;
    struct AnimPointPosition *fallbackPoint;

    if (mSkillData->mIgnoresAnimPoints == 0) {
        animPoint = mOwner->mAnimPlayer.GetPoint(3);
        if (animPoint) {
            {
                s32 dx = FX_Mul(animPoint->mX << 4, mOwner->mDrawImp.mScaleX);
                s32 dy = FX_Mul(animPoint->mY << 4, mOwner->mDrawImp.mScaleY);
                out->mX = mOwner->GetPosition()->mX + dx;
                s32 height = mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
                out->mY = mOwner->GetPosition()->mY - height + dy;
            }
        } else {
            fallbackPoint = mOwner->mAnimPlayer.GetPoint(1);
            if (fallbackPoint) {
                {
                    s32 dx = FX_Mul(fallbackPoint->mX << 4, mOwner->mDrawImp.mScaleX);
                    s32 dy = FX_Mul(fallbackPoint->mY << 4, mOwner->mDrawImp.mScaleY);
                    out->mX = mOwner->GetPosition()->mX + dx;
                    s32 fallbackHeight = mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
                    out->mY = mOwner->GetPosition()->mY - fallbackHeight + dy;
                }
            } else {
                {
                    Vec2 *ownerPosition = mOwner->GetPosition();
                    out->mX = ownerPosition->mX;
                    out->mY = ownerPosition->mY;
                    out->mY -= mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
                }
            }
        }
    } else {
        {
            Vec2 *ownerPosition = mOwner->GetPosition();
            out->mX = ownerPosition->mX;
            out->mY = ownerPosition->mY;
            out->mY -= mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
        }
    }
    if ((mLaunchFlags & SKILL_LAUNCH_OFFSET) != 0) {
        out->mX += mLaunchX;
        out->mY += mLaunchY;
    } else if ((mLaunchFlags & SKILL_LAUNCH_AT_POSITION) != 0) {
        out->mX = mLaunchX;
        out->mY = mLaunchY;
    }
    return TRUE;
}

struct SkillHitCircle {
    /* 0 */ struct Vec2 mCenter;
    /* 8 */ s32 mRadius;
};

CActorEffectPokemonSkill *FindHitSkillEffect(CPokemonSkill *skill, struct Circle *circle) {
    s32 i;
    s32 effectCount;
    CActorEffectPokemonSkill *effect;
    BOOL isLive;
    s32 state;
    BOOL canHit;
    s32 motionKind;
    s32 distanceX;
    s32 distanceY;
    s32 reach;
    struct Vec2 difference;
    struct SkillHitCircle hitCircle;

    if (skill->mIsRunning != FALSE) {
        effectCount = skill->mEffectCount;
        for (i = 0; i < effectCount; i++) {
            effect = i < skill->mEffectCount ? &skill->mEffects[i] : NULL;
            isLive = FALSE;
            state = effect->mEffectState;
            if (state != EFFECT_STATE_NONE && state != EFFECT_STATE_DONE) {
                isLive = TRUE;
            }
            if (isLive != FALSE) {
                canHit = effect->IsHitActive(0);
                if (canHit != FALSE) {
                    motionKind = effect->mMotionKind;
                    if (motionKind != EFFECT_MOTION_RAY) {
                        hitCircle = *(struct SkillHitCircle *) &effect->mHitX;
                        if (hitCircle.mRadius != 0) {
                            distanceX = hitCircle.mCenter.mX - circle->mX;
                            if (distanceX < 0) {
                                distanceX = -distanceX;
                            }
                            difference.mX = distanceX;
                            distanceY = hitCircle.mCenter.mY - circle->mY;
                            if (distanceY < 0) {
                                distanceY = -distanceY;
                            }
                            difference.mY = distanceY;
                            reach = circle->mRadius + hitCircle.mRadius;
                            if (difference.mX <= reach && distanceY <= reach &&
                                difference.LengthSquared() <= FX_Mul(reach, reach)) {
                                return effect;
                            }
                        }
                    }
                }
            }
        }
    }
    return NULL;
}

struct PokemonSkillData *CPokemonSkill::GetSkillData(s32 skillId) {
    gPokemonSkillDataTables.GetSkillData(skillId, 0);
}

void CPokemonSkill::SaveFirstEffect(struct SkillEffectSave *out) {
    CActorEffectPokemonSkill *effect;

    effect = mEffectCount > 0 ? mEffects : NULL;
    if (!effect) {
        return;
    }
    effect->SaveState((struct ActorSaveState *) out);
}

void CPokemonSkill::RestoreFirstEffect(SkillEffectSave *record) {
    CActorEffectPokemonSkill *effect;
    CActorEffectPokemonSkill *first;

    AdvanceLoad();
    effect = mEffectCount > 0 ? mEffects : NULL;
    if (!effect) {
        return;
    }
    first = effect;
    first->RestoreState((struct ActorSaveState *) record);
    if (effect->mEnabled != 0) {
        mIsRunning = TRUE;
    }
}

struct SkillEffectRecords {
    /* 000 */ struct SkillEffectRecord mEffectRecords[8];
    /* 100 */ u8 mNextEffectIndex;
};

void CPokemonSkill::SaveEffects(struct SkillEffectSave *out) {
    s32 i;
    struct SkillEffectRecords *records;
    struct SkillEffectRecord *record;
    CActorEffectPokemonSkill *effect;

    i = 0;
    records = (struct SkillEffectRecords *) out;
    records->mNextEffectIndex = mNextEffectIndex;
    record = records->mEffectRecords;
    do {
        effect = i < mEffectCount ? &mEffects[i] : NULL;
        if (effect == NULL) {
            return;
        }
        effect->SaveRecord(record);
        i++;
        record++;
    } while (i < 8);
}

void CPokemonSkill::RestoreEffects(SkillEffectSave *record) {
    struct SkillEffectRecords *records;
    struct SkillEffectRecord *entry;
    s32 i;
    CActorEffectPokemonSkill *effect;

    records = (struct SkillEffectRecords *) record;
    AdvanceLoad();
    i = 0;
    mNextEffectIndex = records->mNextEffectIndex;
    entry = records->mEffectRecords;
    do {
        effect = i < mEffectCount ? &mEffects[i] : NULL;
        if (!effect) {
            return;
        }
        effect->RestoreRecord(entry);
        if (effect->mEnabled != 0) {
            SetEffectSortOrder(effect);
            mIsRunning = TRUE;
        }
        i++;
        entry++;
    } while (i < 8);
}

struct PokemonSkillData *CCapturePokemonSkill::GetSkillData(s32 skillId) {
    gPokemonSkillDataTables.GetSkillData(skillId, 1);
}

struct PokemonSkillDataView {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mEffectDataIndex;
};

void RequestCaptureSkillFiles(s32 skillId, CCaptureActorDataManage *manage) {
    s32 launchNo;
    struct PokemonSkillEffectData *effectData;
    s32 mainNo;
    s32 startNo;
    s32 endNo;

    effectData = gPokemonSkillDataTables.GetEffectData(
        ((struct PokemonSkillDataView *) gPokemonSkillDataTables.GetSkillData(skillId, 1))->mEffectDataIndex);
    if (effectData) {
        launchNo = effectData->mLaunchGraphicNo;
        if (launchNo) {
            RequestActorData(manage, launchNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                             ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                                 ACTOR_LOAD_NO_PLAIN_CELLS,
                             0, 0, 0, 0, 0, 0);
        }
    }
    mainNo = effectData->mMainGraphicNo;
    if (mainNo != 0) {
        RequestActorData(manage, mainNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, 0, 0, 0, 0);
    }
    startNo = effectData->mStartGraphicNo;
    if (startNo != 0) {
        RequestActorData(manage, startNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                             ACTOR_LOAD_NO_PLAIN_CELLS,
                         0, 0, 0, 0, 0, 0);
    }
    endNo = effectData->mEndGraphicNo;
    if (endNo == 0) {
        return;
    }
    RequestActorData(manage, endNo + FILE_POKEMON_SKILL_GRAPHIC_FIRST, 1,
                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_OMIT_PALETTE |
                         ACTOR_LOAD_NO_PLAIN_CELLS,
                     0, 0, 0, 0, 0, 0);
}

CCapturePokemonSkill::~CCapturePokemonSkill() {}

void PokemonSkillDataTables::NopPokemonSkillTables() {}

void PokemonSkillDataTables::LoadTables() {
    gBinaryFileLoadManage->Load(&mSkillTable, FILE_POKEMON_SKILL_DATA_TABLE, NULL, 0);
    gBinaryFileLoadManage->Load(&mEffectTable, FILE_POKEMON_SKILL_EFFECT_TABLE, NULL, 0);
}

void *PokemonSkillDataTables::GetSkillData(s32 skillId, s32 isExtraTable) {
    if (isExtraTable == 0) {
        return mSkillTable.GetRow(skillId);
    }
    return mExtraSkillTable.GetRow(skillId);
}

struct PokemonSkillEffectData *PokemonSkillDataTables::GetEffectData(s32 index) {
    return (struct PokemonSkillEffectData *) mEffectTable.GetRow(index);
}

void PokemonSkillDataTables::LoadCaptureSkillTable() {
    gBinaryFileLoadManage->Load(&mExtraSkillTable, FILE_POKEMON_SKILL_CAPTURE_TABLE, NULL, 0);
}

void PokemonSkillDataTables::ReleaseExtraSkillTable() {
    mExtraSkillTable.Unload();
}

void PokemonSkillDataTables::LoadTargetClearSkillTable() {
    gBinaryFileLoadManage->Load(&mExtraSkillTable, FILE_POKEMON_SKILL_TARGET_CLEAR_TABLE, NULL, 0);
}

PokemonSkillDataTables::~PokemonSkillDataTables() {}
