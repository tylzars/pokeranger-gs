#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Capture/CaptureActorDataManage.h"
#include "main/code_0205d0e8.h"
#include "System/VectorMath.h"
#include "Capture/Assist/PartyAssistMenu.h"
#include "fx_mtx44.h"
#include "Capture/Player/CapturePlayer.h"
#include "Capture/Pokemon/CapturePokemonManage.h"
#include "sound_ids.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

u16 gPichuSupportSkillIds[4] = {0x369, 0x36a, 0x36b, 0x36c};

CCapturePichuSupport::CCapturePichuSupport() {}

CCapturePichuSupport::~CCapturePichuSupport() {}

void CCapturePichuSupport::Init() {
    struct PokeParam *pokeParam;
    struct PokeParam *param;
    s32 index;
    CCapturePokemonSkill *skill;

    pokeParam = gPokeParamTable.GetEntry(POKEMON_ID_PICHU);
    mPokeParam = pokeParam;
    mHitCircle.mRadius = pokeParam->mBodyWidth >> 1 << 0xc;
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    mIsHittable = FALSE;
    param = mPokeParam;
    UpdateHitCircle(param->mBodyX << 0xc, param->mBodyY << 0xc);
    index = 0;
    mFlags = index;
    mSkillIndex = index;
    skill = mSkills;
    mSkillCount = gCaptureData.mPlayers[0].mPichuSkillCount;
    mState = index;
    do {
        skill->Init(0x10, &gCaptureActorDataManage);
        skill->LoadSkill(gPichuSupportSkillIds[index]);
        skill++;
        index++;
    } while (index < 4);
}

void CCapturePichuSupport::ReleaseSkills() {
    for (s32 index = 0; index < 4; index++) {
        mSkills[index].Release();
    }
}

void CCapturePichuSupport::LoadActors() {
    struct ActorData *actorData;
    s32 shadowScale;

    actorData = gCaptureActorDataManage.FindData(FILE_CAPTURE_PICHU_SUPPORT_ACTOR, 0x49b,
                                                 ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL |
                                                     ACTOR_LOAD_NO_PLAIN_CELLS);
    if (actorData != NULL) {
        SetData(actorData, NULL);
        mAnimSpeed = FIXED12_UNIT;
        SetAnim(PICHU_SUPPORT_ANIM_IDLE, 0);
        SetPositionXY(0x80000, 0xf0000);
    }
    mHitEffect.SetData(
        gCaptureActorDataManage.FindData(FILE_CAPTURE_HIT_EFFECT_ACTOR, 0xff,
                                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
        NULL);
    mShadow.SetData(
        gCaptureActorDataManage.FindData(FILE_SHADOW_ACTOR, 1,
                                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
        NULL);
    mShadow.SetAnim(1, 0);
    mShadow.mSortOffsetY = -0x100;
    mShadow.mDrawImp.mPolygonId = 0xb;
    mShadow.mAlpha = 0x10;
    shadowScale = mPokeParam->mShadowScale << 0xc >> 6;
    mShadow.mDrawImp.mScaleX = mShadowScale = shadowScale;
    mShadow.mDrawImp.mScaleY = shadowScale;
    mShadow.SetPositionXY(-0x80000, -0x80000);
}

void CCapturePichuSupport::Update(s32 frames) {
    gCaptureActorDataManage.UpdateRequests();
    CCaptureActor::Update(frames);
    CActor *hitEffect = &mHitEffect;
    hitEffect->Update(frames);
    struct PokeParam *param = mPokeParam;
    UpdateHitCircle(param->mBodyX << 0xc, param->mBodyY << 0xc);
    switch (mState) {
        case PICHU_SUPPORT_STATE_ENTER:
            UpdateEnter();
            break;
        case 2:
        case PICHU_SUPPORT_STATE_ATTACK:
            UpdateAttack();
            break;
        case PICHU_SUPPORT_STATE_LEAVE:
            UpdateLeave();
            break;
    }
    if (mAnimPlayer.mHeight < 0x60000) {
        Vec2 pos = *GetPosition();
        pos.mX += mAnimPlayer.mOffset.mX;
        CActor *shadow = &mShadow;
        pos.mY += mAnimPlayer.mOffset.mY;
        shadow->SetPosition(&pos);
        s32 height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
        height = 0x100000 - (height + mAnimPlayer.mHeight);
        s32 baseScale = mShadowScale;
        s32 heightRatio = (((s64) height << 0xc) / 0x100000);
        s64 product = (s64) baseScale * heightRatio;
        s32 scale = (product + 0x800) >> 12;
        mShadow.mDrawImp.mScaleX = scale;
        mShadow.mDrawImp.mScaleY = scale;
    }
    CActor *shadowActor = &mShadow;
    shadowActor->Update(frames);
    for (s32 i = 0; i < 4; i++) {
        if (mSkills[i].mIsRunning != FALSE) {
            mSkills[i].Update(frames);
            if (i != 3) {
                RectS32 bounds;
                bounds.mX = 0;
                bounds.mY = 0;
                bounds.mWidth = 0x100000;
                bounds.mHeight = 0xc0000;
                mSkills[i].RemoveEffectsOutside(&bounds);
            }
        }
    }
}

void CCapturePichuSupport::Draw() {
    BOOL isHidden;

    isHidden = (mFlags & PICHU_SUPPORT_HIDDEN) != 0;
    if (isHidden == FALSE) {
        CCaptureActor::Draw();
    }
    CActor *shadow = &mShadow;
    shadow->Draw();
    CActor *hitEffect = &mHitEffect;
    hitEffect->Draw();
    for (s32 index = 0; index < 4; index++) {
        mSkills[index].Draw();
    }
}

void CCapturePichuSupport::StartEnter(s32 x, s32 unused) {
    mAnimSpeed = FIXED12_UNIT;
    SetAnim(PICHU_SUPPORT_ANIM_ENTER, 0);
    SetFacingAngle(ANGLE_DOWN_LEFT);
    SetPositionXY(0x80000, 0x60000);
    mSkillIndex = 0;
    mWaitTimer = 0x1e;
    mStep = PICHU_SUPPORT_STEP_START;
    mPowerScale = FIXED12_UNIT;
    mState = PICHU_SUPPORT_STATE_ENTER;
    mPower = gLevelTable.GetEntry(GetPlayerManage()->mPlayers[0]->mLevel)->mPower;
    mFlags = (mFlags & ~PICHU_SUPPORT_HIDDEN) | PICHU_SUPPORT_ACTIVE;
}

void CCapturePichuSupport::UpdateEnter() {
    s32 step;
    BOOL isAnimAtStart;
    s32 waitLeft;

    if ((mFlags & PICHU_SUPPORT_LEAVE_REQUESTED) != 0) {
        mState = PICHU_SUPPORT_STATE_ATTACK;
        RequestLeave();
        return;
    }
    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_START:
            isAnimAtStart = mAnimPlayer.mCommandPos == NULL;
            if (isAnimAtStart != TRUE) {
                return;
            }
            SetAnim(PICHU_SUPPORT_ANIM_ENTER_WAIT, 0);
            mWaitTimer = 0x1e;
            mStep = PICHU_SUPPORT_STEP_ENTER_WAIT;
            break;
        case PICHU_SUPPORT_STEP_ENTER_WAIT:
            waitLeft = mWaitTimer - 1;
            mWaitTimer = waitLeft;
            if (waitLeft > 0) {
                return;
            }
            mIsHittable = TRUE;
            StartAttack();
            break;
    }
}

void CCapturePichuSupport::FinishAttack() {
    mFlags = mFlags | PICHU_SUPPORT_ATTACK_DONE;
    RequestLeave();
}

void CCapturePichuSupport::RequestLeave() {
    s32 unusedState;
    Vec2 leavePos;

    if ((mFlags & PICHU_SUPPORT_ACTIVE) == 0) {
        return;
    }
    gSoundManager.StopSeqArc(SE_ASS_PICHU_01, 0);
    gSoundManager.StopSeqArc(SE_ASS_PICHU_02, 0);
    gSoundManager.StopSeqArc(SE_ASS_PICHU_03, 0);
    gSoundManager.StopSeqArc(SE_ASS_PICHU_04, 0);
    switch (mState) {
        case PICHU_SUPPORT_STATE_ENTER:
            mFlags = mFlags | PICHU_SUPPORT_LEAVE_REQUESTED;
            break;
        case 2:
        case PICHU_SUPPORT_STATE_ATTACK:
            gSoundManager.MoveSeqVolume(0x7f, 0x1e);
            StopSkillEffects();
            leavePos.mX = 0x40000;
            leavePos.mY = 0xe0000;
            StartMoveBySpeed(&leavePos, 0x2000);
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_FLY_OFF, 0);
            mStep = PICHU_SUPPORT_STEP_FLY_OFF;
            mState = PICHU_SUPPORT_STATE_LEAVE;
            break;
    }
}

void CCapturePichuSupport::UpdateLeave() {
    s32 step;

    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_FLY_OFF:
            if (GetPosition()->mY <= 0xa0000) {
                return;
            }
            mHeightMotion.StartJump(0x20000, 0x1e, 0);
            mStep = PICHU_SUPPORT_STEP_JUMP_OFF;
            break;
        case PICHU_SUPPORT_STEP_JUMP_OFF:
            if (IsMoving() != 0) {
                return;
            }
            mFlags = mFlags & ~(PICHU_SUPPORT_ACTIVE | PICHU_SUPPORT_ATTACK_DONE | PICHU_SUPPORT_LEAVE_REQUESTED);
            mState = PICHU_SUPPORT_STATE_IDLE;
            break;
    }
}

void CCapturePichuSupport::StartAttack() {
    mState = PICHU_SUPPORT_STATE_ATTACK;
    mWaitTimer = 0;
    mLeaveTimer = 0;
    mStep = PICHU_SUPPORT_STEP_START;
}

void CCapturePichuSupport::UpdateAttack() {
    s32 skillIndex;

    skillIndex = mSkillIndex;
    switch (skillIndex) {
        case 0:
            UpdateFirstAttack();
            break;
        case 1:
            UpdateSecondAttack();
            break;
        case 2:
            UpdateThirdAttack();
            break;
        case 3:
            UpdateFourthAttack();
            break;
    }
}

void CCapturePichuSupport::UpdateFirstAttack() {
    s32 step;
    CCapturePokemonSkill *skill;
    s32 timeLeft;
    s32 nearestDist;
    CCaptureActor *pokemon;
    Vec2 *origin;
    s32 unused8;
    s32 unused9;
    s32 diffX;
    s32 diffY;
    s32 dist;
    s32 skillIndex;
    s32 nextIndex;
    s32 skillCount;
    ActorIterator iterator;

    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_START:
            gSoundManager.StartSeqArc(SE_ASS_PICHU_01);
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_ATTACK, 0);
            skill = &mSkills[mSkillIndex];
            skill->StartAtAngle(this, 0);
            mStep = PICHU_SUPPORT_STEP_ATTACK_WAIT;
        case PICHU_SUPPORT_STEP_ATTACK_WAIT: {
            if (IsSkillScriptRunning(&mSkills[mSkillIndex]) != FALSE) {
                nearestDist = 0x400000;
                iterator.Init(gCapturePokemonManage);
                pokemon = CCapturePokemonManage::Next(&iterator);
                if (pokemon) {
                    do {
                        origin = GetPosition();
                        CaptureHitCircle pos = pokemon->mHitCircle;
                        diffX = pos.mX - origin->mX;
                        diffY = pos.mY - origin->mY;
                        dist = ComputeApproxLength(diffX, diffY);
                        if (dist < nearestDist) {
                            nearestDist = dist;
                            mAttackAngle = FX_Atan2Idx(diffY, diffX);
                        }
                        pokemon = CCapturePokemonManage::Next(&iterator);
                    } while (pokemon);
                }
                if (nearestDist >= 0x400000) {
                    return;
                }
                mSkills[mSkillIndex].mAngle = mAttackAngle;
                return;
            }
            gSoundManager.StopSeqArc(SE_ASS_PICHU_01, 0);
            skillIndex = mSkillIndex;
            nextIndex = skillIndex + 1;
            skillCount = mSkillCount;
            if (nextIndex >= skillCount) {
                mLeaveTimer = gPichuSupportSettings.mSkillSettings[skillIndex].mLeaveFrameCount;
                mStep = PICHU_SUPPORT_STEP_LEAVE_WAIT;
                return;
            }
            mSkillIndex = nextIndex;
            StartAttack();
            break;
        }
        case PICHU_SUPPORT_STEP_LEAVE_WAIT:
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_IDLE, 0);
            timeLeft = mLeaveTimer - 1;
            mLeaveTimer = timeLeft;
            if (timeLeft > 0) {
                return;
            }
            FinishAttack();
            return;
    }
}

void CCapturePichuSupport::UpdateSecondAttack() {
    s32 step;
    CCapturePokemonSkill *skill;
    s32 timeLeft;
    s32 skillIndex;
    s32 nextIndex;
    s32 skillCount;

    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_START:
            gSoundManager.StartSeqArc(SE_ASS_PICHU_02);
            mAnimSpeed = 0x1800;
            SetAnim(PICHU_SUPPORT_ANIM_ATTACK, 0);
            skill = &mSkills[mSkillIndex];
            skill->StartAtAngle(this, 0);
            mStep = PICHU_SUPPORT_STEP_ATTACK_WAIT;
        case PICHU_SUPPORT_STEP_ATTACK_WAIT: {
            if (IsSkillScriptRunning(&mSkills[mSkillIndex]) != FALSE) {
                return;
            }
            gSoundManager.StopSeqArc(SE_ASS_PICHU_02, 0);
            skillIndex = mSkillIndex;
            nextIndex = skillIndex + 1;
            skillCount = mSkillCount;
            if (nextIndex >= skillCount) {
                mLeaveTimer = gPichuSupportSettings.mSkillSettings[skillIndex].mLeaveFrameCount;
                mStep = PICHU_SUPPORT_STEP_LEAVE_WAIT;
                return;
            }
            mSkillIndex = nextIndex;
            StartAttack();
            break;
        }
        case PICHU_SUPPORT_STEP_LEAVE_WAIT:
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_IDLE, 0);
            timeLeft = mLeaveTimer - 1;
            mLeaveTimer = timeLeft;
            if (timeLeft > 0) {
                return;
            }
            FinishAttack();
            return;
    }
}

void CCapturePichuSupport::UpdateThirdAttack() {
    s32 step;
    CCapturePokemonSkill *skill;
    s32 timeLeft;
    s32 skillIndex;
    s32 nextIndex;
    s32 skillCount;

    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_START:
            gSoundManager.StartSeqArc(SE_ASS_PICHU_03);
            mAnimSpeed = 0x2000;
            SetAnim(PICHU_SUPPORT_ANIM_ATTACK, 0);
            skill = &mSkills[mSkillIndex];
            skill->Start(this, mFacingAngle);
            mStep = PICHU_SUPPORT_STEP_ATTACK_WAIT;
        case PICHU_SUPPORT_STEP_ATTACK_WAIT: {
            if (IsSkillScriptRunning(&mSkills[mSkillIndex]) != FALSE) {
                return;
            }
            gSoundManager.StopSeqArc(SE_ASS_PICHU_03, 0);
            skillIndex = mSkillIndex;
            nextIndex = skillIndex + 1;
            skillCount = mSkillCount;
            if (nextIndex >= skillCount) {
                mLeaveTimer = gPichuSupportSettings.mSkillSettings[skillIndex].mLeaveFrameCount;
                mStep = PICHU_SUPPORT_STEP_LEAVE_WAIT;
                return;
            }
            mSkillIndex = nextIndex;
            StartAttack();
            break;
        }
        case PICHU_SUPPORT_STEP_LEAVE_WAIT:
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_IDLE, 0);
            timeLeft = mLeaveTimer - 1;
            mLeaveTimer = timeLeft;
            if (timeLeft > 0) {
                return;
            }
            FinishAttack();
            return;
    }
}

void CCapturePichuSupport::UpdateFourthAttack() {
    s32 step;
    CCapturePokemonSkill *skill;
    s32 timeLeft;

    step = mStep;
    switch (step) {
        case PICHU_SUPPORT_STEP_START:
            gSoundManager.StartSeqArc(SE_ASS_PICHU_04);
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_ATTACK_4, 0);
            skill = &mSkills[mSkillIndex];
            skill->StartAtAngle(this, 0);
            mStep = PICHU_SUPPORT_STEP_ATTACK_WAIT;
            break;
        case PICHU_SUPPORT_STEP_ATTACK_WAIT:
            if (IsSkillScriptRunning(&mSkills[mSkillIndex]) != FALSE) {
                return;
            }
            mLeaveTimer = gPichuSupportSettings.mSkillSettings[mSkillIndex].mLeaveFrameCount;
            mStep = PICHU_SUPPORT_STEP_LEAVE_WAIT;
            break;
        case PICHU_SUPPORT_STEP_LEAVE_WAIT:
            mAnimSpeed = FIXED12_UNIT;
            SetAnim(PICHU_SUPPORT_ANIM_IDLE, 0);
            timeLeft = mLeaveTimer - 1;
            mLeaveTimer = timeLeft;
            if (timeLeft > 0) {
                return;
            }
            FinishAttack();
            break;
    }
}

s32 CCapturePichuSupport::CheckSkillHits() {
    CCapturePichuSupport *support = this;

    CCapturePokemonManage *pokemonManage = GetPokemonManageTwin();
    CCaptureCommandManage *commandManage = gCaptureCommandManage;
    for (s32 i = 0; i < 4; i++) {
        if (support->mSkills[i].mIsRunning != FALSE) {
            s32 j;
            s32 effectCount = support->mSkills[i].mEffectCount;
            for (j = 0; j < effectCount; j++) {
                CActorEffectPokemonSkill *effect =
                    j < support->mSkills[i].mEffectCount ? &support->mSkills[i].mEffects[j] : NULL;
                BOOL isLive = FALSE;
                s32 effectState = effect->mEffectState;
                if (effectState != EFFECT_STATE_NONE && effectState != EFFECT_STATE_DONE) {
                    isLive = TRUE;
                }
                if (isLive != FALSE && effect->IsHitActive(0) != 0 && effect->mHitTimer == 0) {
                    CaptureHitCircle hitCircle;
                    s32 y = effect->mHitCircle.mY;
                    s32 x = effect->mHitCircle.mX;
                    hitCircle.mY = y;
                    hitCircle.mX = x;
                    hitCircle.mRadius = effect->mHitCircle.mRadius;
                    if (i == 3) {
                        hitCircle.mY -= 0x56000;
                        hitCircle.mY += FX_Mul(effect->mDrawImp.mScaleX, 0x50000);
                    }
                    s32 hit = pokemonManage->GetCircleHitBits(&hitCircle);
                    if (hit != 0) {
                        effect->mHitTimer = 0x1e;
                        for (s32 k = 0; k < 8; k++) {
                            if ((hit & (1 << k)) != 0) {
                                CCapturePokemon *pokemon = pokemonManage->FindPokemon(k);
                                s32 rate;
                                if (pokemon->mGuardState == CAPTURE_GUARD_STATE_GUARD) {
                                    rate = FX_Mul(gPichuSupportSettings.mSkillSettings[i].mGuardDamageRate,
                                                  support->mPowerScale);
                                } else {
                                    rate = FX_Mul(gPichuSupportSettings.mSkillSettings[i].mDamageRate,
                                                  support->mPowerScale);
                                }
                                s32 effectiveness =
                                    GetEffectivenessFactor(gPichuSupportSettings.mSkillSettings[i].mAssistKind,
                                                           pokemon->mPokeParam->mAssistRateIndex);
                                u16 damage = support->mPower * FX_Mul(rate, effectiveness) >> 0xc;
                                if (damage < 1) {
                                    damage = 1;
                                }
                                commandManage->StoreSupportHit(0, (u8) support->mSkills[i].mSkillId, (u8) (1 << k),
                                                               damage,
                                                               gPichuSupportSettings.mSkillSettings[i].mStatusBits,
                                                               gPichuSupportSettings.mSkillSettings[i].mStatusDuration);
                            }
                        }
                        CActor *icon = &support->mHitEffect;
                        icon->SetPositionXY(hitCircle.mX, hitCircle.mY);
                        icon->SetAnim(1, 1);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void CCapturePichuSupport::StopSkillEffects() {
    for (s32 i = 0; i < 4; i++) {
        mSkills[i].mTargetPos.mX = -0x100000;
        mSkills[i].mTargetPos.mY = 0xf0000;
        mSkills[i].mHasTarget = TRUE;
        if (mSkills[i].mIsRunning != FALSE) {
            s32 effectCount = mSkills[i].mEffectCount;
            for (s32 j = 0; j < effectCount; j++) {
                CActorEffectPokemonSkill *effect = j < mSkills[i].mEffectCount ? &mSkills[i].mEffects[j] : NULL;
                BOOL isLive = FALSE;
                s32 effectState = effect->mEffectState;
                if (effectState != EFFECT_STATE_NONE && effectState != EFFECT_STATE_DONE) {
                    isLive = TRUE;
                }
                if (isLive != FALSE && effect->IsHitActive(0) != 0) {
                    effect->StopEffect(0);
                }
            }
            mSkills[i].StopScript();
        }
    }
}

void CCapturePichuSupport::Disable() {
    if ((mFlags & PICHU_SUPPORT_ACTIVE) != 0) {
        gSoundManager.StopSeqArc(SE_ASS_PICHU_01, 0);
        gSoundManager.StopSeqArc(SE_ASS_PICHU_02, 0);
        gSoundManager.StopSeqArc(SE_ASS_PICHU_03, 0);
        gSoundManager.StopSeqArc(SE_ASS_PICHU_04, 0);
        switch (mState) {
            case 2:
            case PICHU_SUPPORT_STATE_ATTACK:
                StopSkillEffects();
                break;
        }
    }
    gSoundManager.MoveSeqVolume(0x7f, 1);
    mFlags = 0;
    mHeightMotion.StartJump(0, 0, 0);
    SetPositionAndHeight(0x40000, 0xe0000, 0);
    this->CCaptureActor::Update(1);
    mState = PICHU_SUPPORT_STATE_IDLE;
}
