#include "unk_plain_types.h"
#include "ov003/code_020ead48.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020deddc.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02052d68.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_021198c8.h"

void CapturePartyAssist::SetPosition(struct CapturePartyAssistManage *assistManage, s32 angle) {
    mX = assistManage->mPlaceX;
    mY = assistManage->mPlaceY;
    mAngle = angle;
    mActor.SetPositionXY(mX, mY);
    mActor.SetFacingAngle(mAngle);
}

void CapturePartyAssist::ResetParams() {
    mPokeParam = gPokeParamTable.GetEntry(mPokemonId);
    mCaptureParam = gCapturePokemonTable.GetEntry(mPokemonId);
    mSkillParam = gPokemonSkillTable.GetEntry(mSkillIndex);
    mAttacksLeft = mCaptureParam->mAssistAttackCount;
}

void CapturePartyAssist::Finish() {
    mState = CAPTURE_PARTY_ASSIST_STATE_DONE;
}

void CapturePartyAssist::Enter(struct CapturePartyAssistManage *assistManage, s32 angle, CActor *entryActor) {
    mEntryActor = entryActor;
    mX = assistManage->mPlaceX;
    mY = assistManage->mPlaceY;
    mAngle = angle;
    mActor.SetPositionXY(mX, mY);
    mActor.SetFacingAngle(mAngle);
    mActor.UpdateHitCircle(0, 0);
    mActor.mIsHittable = TRUE;
    StartAct();
}

void CapturePartyAssist::StartAct() {
    mEntryActor->mAlpha = 0x1f;
    mActor.SetAnim(8, 1);
    mActor.SetFacingAngle(mAngle);
    mActor.mAlpha = 0x1f;
    gSoundManager.StartStreamTwin(mPokeParam->mBrowserNumber, 0x40);
    mActStep = CAPTURE_PARTY_ASSIST_ACT_APPEAR;
    mTimer = 0x3c;
    mHitBlockTimer = 0;
    mState = CAPTURE_PARTY_ASSIST_STATE_ACTING;
    mShowsEntryActor = FALSE;
}

void CapturePartyAssist::StartHitLeave() {
    CPokemonSkill *skill;

// already in the hit jump or hit flee step
    if ((u32) ((mActStep + 0xfb) & 0xff) <= 1) {
        return;
    }
    mTimer = 0x32;
    gSoundManager.StartStreamTwin(mPokeParam->mBrowserNumber, 0x40);
    mEntryActor->mHeightMotion.StartJump(0x14000, 0x1e, 0);
    mExitEffect.SetAnim(1, 1);
    mActStep = CAPTURE_PARTY_ASSIST_ACT_HIT_JUMP;
    mShowsEntryActor = TRUE;
    skill = mSkill;
    if (!skill) {
        return;
    }
    skill->Stop();
}

void CapturePartyAssist::Hide() {
    mShowsEntryActor = FALSE;
    mEntryActor = NULL;
    mActor.SetPositionXY(0, 0xf0000);
    mState = CAPTURE_PARTY_ASSIST_STATE_INACTIVE;
}

void CapturePartyAssist::Dismiss() {
    mEntryActor = NULL;
    mActor.SetPositionXY(0, 0xf0000);
    if (gCurrentCaptureContext->IsSinglePlay()) {
        UnloadFiles();
        gHeaps.NopHeapSet(3);
        gHeaps.SetCurrent(2);
    }
    mState = CAPTURE_PARTY_ASSIST_STATE_INACTIVE;
}

void CapturePartyAssist::Draw() {
    CActor *actor;
    CPokemonSkill *skill;

    if (mState == CAPTURE_PARTY_ASSIST_STATE_INACTIVE) {
        return;
    }
    if (mShowsEntryActor == FALSE) {
        actor = &mActor;
    } else {
        actor = mEntryActor;
        if (!actor) {
            actor = &mActor;
        }
    }
    actor->Draw();
    skill = mSkill;
    if (skill) {
        if (skill->mIsRunning != FALSE) {
            skill->Draw();
        }
    }
    if (mActStep < CAPTURE_PARTY_ASSIST_ACT_HIT_JUMP) {
        return;
    }
    mExitEffect.Draw();
}

BOOL CapturePartyAssist::UpdateRecovery() {
    struct PokemonSkillParam *skillParam;
    s32 assistKind;
    CPokemonSkill *skill;
    s32 i;
    struct CapturePlayerManage *playerManage;
    CCapturePlayer *player;
    s32 key;

    skillParam = mSkillParam;
    assistKind = skillParam->mAssistKind;
    u8 amounts[6] = {0, 1, 2, 3, 4, 7};
    if (assistKind != POKE_ASSIST_RECOVER) {
        return FALSE;
    }
    skill = mSkill;
    if (!skill) {
        return FALSE;
    }
    if (skill->mIsRunning != FALSE && (skill->mEventBits & SKILL_EVENT_LAUNCHED) != 0) {
        i = 0;
        playerManage = gCapturePlayerManage;
        while (TRUE) {
            player = playerManage->mPlayers[i];
            if (!player || player->mKind != CAPTURE_PLAYER_KIND_OWN) {
                i++;
                if (i < 4) {
                    continue;
                }
                player = NULL;
                break;
            }
            break;
        }
        key = skillParam->mLevel;
        player->RecoverGauge(amounts[key], FALSE, key);
        return TRUE;
    }
    return FALSE;
}
