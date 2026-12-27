#include "unk_plain_types.h"
#include "ov003/code_020d9970.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02053fac.h"
#include "main/code_0205f6dc.h"
#include "main/code_0205f88c.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "ov003/code_020deddc.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_02018650.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_02106744.h"
#include "main/code_02012214.h"
#include "ov003/code_020f3408.h"
#include "main/code_02010000.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "ov003/code_020db134.h"
#include "main/code_02023f64.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d0c58.h"
#include "code_02094ec4.h"
#include "main/code_02055f40.h"
#include "main/code_0201071c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02052d68.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02053858.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "ov003/code_020ed44c.h"
#include "main/code_02001000.h"
#include "fx_mtx44.h"

#include "ov003/code_020edb9c.h"

u16 gPichuSupportSkillIds[4] = {0x369, 0x36a, 0x36b, 0x36c};

CCapturePichuSupport::CCapturePichuSupport() {}

CCapturePichuSupport::~CCapturePichuSupport() {}

void CCapturePichuSupport::Init() {
    struct PokeParam *pokeParam;
    struct PokeParam *param;
    s32 index;
    CCapturePokemonSkill *skill;

    pokeParam = gPokeParamTable.GetEntry(0x6b);
    mPokeParam = pokeParam;
    mHitCircle.mRadius = pokeParam->mBodyWidth >> 1 << 0xc;
    SetFacingMode(1, NULL);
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

    actorData = gCaptureActorDataManage.FindData(0x71a, 0x49b, 0x4c);
    if (actorData != NULL) {
        SetData(actorData, NULL);
        mAnimSpeed = 0x1000;
        SetAnim(1, 0);
        SetPositionXY(0x80000, 0xf0000);
    }
    mHitEffect.SetData(gCaptureActorDataManage.FindData(0x18d9, 0xff, 0x45), NULL);
    mShadow.SetData(gCaptureActorDataManage.FindData(0x18dc, 1, 0x45), NULL);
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
    mAnimSpeed = 0x1000;
    SetAnim(8, 0);
    SetFacingAngle(0x6000);
    SetPositionXY(0x80000, 0x60000);
    mSkillIndex = 0;
    mWaitTimer = 0x1e;
    mStep = PICHU_SUPPORT_STEP_START;
    mPowerScale = 0x1000;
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
            SetAnim(0x10, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(2, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(0x80, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(1, 0);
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
            SetAnim(0x80, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(1, 0);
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
            SetAnim(0x80, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(1, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(0x400, 0);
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
            mAnimSpeed = 0x1000;
            SetAnim(1, 0);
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
                    s32 y = effect->mHitY;
                    s32 x = effect->mHitX;
                    hitCircle.mY = y;
                    hitCircle.mX = x;
                    hitCircle.mRadius = effect->mHitRadius;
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
