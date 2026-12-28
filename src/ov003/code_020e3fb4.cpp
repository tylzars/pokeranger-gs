#include "unk_plain_types.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_0210b420.h"
#include "main/code_0200910c.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02022000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

BOOL CCapturePlayer::ExecCircleCommand(union CaptureCommandArgs *command) {
    CCapturePlayer *self = this;
    u8 *args = command->mBytes;
    s32 packed;
    s32 hitKind;
    s32 otherIndex;
    s32 otherBit;
    s32 index;
    s32 comboCount;
    s32 newComboCount;
    class CCaptureCommandManage *commands;
    CCapturePokemon *pokemon;
    s32 objectId;
    s32 damage;
    ActorIterator iterator;

    packed = args[0];
    otherIndex = -1;
    hitKind = packed & 0xf;
    if ((u32) (hitKind - 1) <= 1) {
        otherBit = packed >> 4;
        for (index = 0; index < 4; index++) {
            if (otherBit == 1 << index) {
                otherIndex = index;
                break;
            }
        }
    }
    if (args[2] == 0) {
        return FALSE;
    }
    if (self->mContext->IsSinglePlay() != 0) {
        comboCount = self->mComboCount;
        this->SetComboCount((u16) (comboCount + 1));
        newComboCount = self->mComboCount;
        if (comboCount < 0x63) {
            self->mComboCounter->ShowCount(newComboCount, FALSE);
        }
    }
    if (IsCaptureHost() == FALSE) {
        return FALSE;
    }
    commands = gCaptureCommandManage;
    iterator.Init(gCapturePokemonManage);
    pokemon = CCapturePokemonManage::Next(&iterator);
    if (pokemon != NULL) {
        do {
            objectId = pokemon->mObjectId & 0xff;
            if ((args[2] & (1 << objectId)) != 0) {
                damage = ComputeCircleDamage(pokemon, hitKind, otherIndex);
                if (args[1] != 0) {
                    damage = (s16) damage * 0x1334 << 4 >> 0x10;
                }
                commands->StoreLineHit(objectId, CAPTURE_RECORD_HIT_DAMAGE, damage, 0, self->mComboCount & 0xff,
                                       self->mStylerLine.mChargeLevel);
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon != NULL);
    }
    return TRUE;
}

static inline s32 OneBasedBitMask(s32 bitNumber) {
    return (1 << (bitNumber - 1)) & 0xff;
}
static inline u8 OneBasedBitByte(s32 bitNumber) {
    return 1 << (bitNumber - 1);
}
static inline s32 ShiftedOneMask(s32 bitIndex) {
    return 1 << bitIndex;
}
static inline u8 ShiftedByte(s32 value, s32 bitIndex) {
    return value << bitIndex;
}
BOOL CCapturePlayer::ExecAssistCommand(CaptureAssistHitArgs *command) {
    s32 skillId;
    CCaptureCommandManage *commands;
    CCapturePokemonManage *pokemonManage;
    struct PokemonSkillParam *skillData;
    s32 statusKind;
    u16 duration;
    s32 skillLevel;
    s32 assistDamage;
    s32 damage;
    CCaptureContext *context;
    CCapturePokemon *pokemon;
    s32 objectId;
    s32 assistKind;
    u8 statusBits;
    s32 power;
    u16 ratedDamage;
    CCaptureCommandManage *hitCommands;
    ActorIterator iterator;

    if (IsCaptureHost()) {
        skillId = command->mSkillIndex;
        commands = (*&gCaptureCommandManage);
        pokemonManage = gCapturePokemonManage;
        skillData = gPokemonSkillTable.GetEntry(skillId);
        statusKind = skillData->mStatusKind;
        duration = skillData->mStatusDuration;
        if (!mContext->IsSinglePlay() && (statusKind == 1 || statusKind == 4)) {
            skillLevel = skillData->mLevel;
            duration =
                (gPokemonSkillTable.FindEntry(skillData->mAssistKind, skillLevel / 0xa * 0xa + 7))->mStatusDuration;
        }
        if (!mContext->IsSinglePlay() && statusKind == 3) {
            duration >>= 1;
        }
        if (mContext->IsSinglePlay()) {
            assistDamage = command->mIsPartnerOrBoosted != 0 ? ComputePartnerAssistDamage(command)
                                                             : ComputePartyAssistDamage(command);
            damage = assistDamage;
            context = mContext;
            if ((context->mScriptedMode & 1) != 0) {
                damage = context->mScriptedSkillPower;
            }
        } else {
            damage = ComputeMultiPlayDamage(command);
        }
        iterator.Init(pokemonManage);
        pokemon = CCapturePokemonManage::Next(&iterator);
        if (pokemon) {
            do {
                objectId = pokemon->mObjectId & 0xff;
                if ((command->mHitMask & (1 << objectId)) != 0) {
                    assistKind = skillData->mAssistKind;
                    statusBits = 0;
                    power = damage;
                    if (statusKind != 0) {
                        statusBits = 1 << (statusKind - 1);
                    }
                    ratedDamage = ApplyEffectiveness(power, assistKind, pokemon->mPokeParam->mAssistRateIndex);
                    if (pokemon->mSpecialKind == CAPTURE_SPECIAL_KIND_RESISTS_ASSIST) {
                        statusBits = 0;
                        ratedDamage = ratedDamage / 0xa;
                        if (ratedDamage == 0) {
                            ratedDamage = 1;
                        }
                    }
                    hitCommands = commands;
                    hitCommands->StoreSkillHit(objectId, (s16) ratedDamage, statusBits, duration);
                }
                pokemon = CCapturePokemonManage::Next(&iterator);
            } while (pokemon);
        }
    }
    return TRUE;
}

struct CaptureSupportHitArgs {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mDamage;
    /* 04 */ u16 mStatusDuration;
    /* 06 */ u8 mHitMask;
    /* 07 */ u8 mStatusBits;
};

BOOL CCapturePlayer::ExecPichuSupportCommand(CaptureSupportHitArgs *command) {
    CCaptureCommandManage *commands;
    s32 statusBits;
    u16 duration;
    s32 damage;
    CActor *pokemon;
    s16 shortDamage;
    s32 objectId;
    ActorIterator iterator;

    if (IsCaptureHost()) {
        commands = (*&gCaptureCommandManage);
        statusBits = command->mStatusBits;
        duration = command->mStatusDuration;
        damage = command->mDamage;
        iterator.Init((*&gCapturePokemonManage));
        pokemon = iterator.Next();
        if (pokemon) {
            shortDamage = damage;
            do {
                objectId = pokemon->mObjectId & 0xff;
                if ((command->mHitMask & (1 << objectId)) != 0) {
                    commands->StoreSkillHit(objectId, shortDamage, statusBits, duration);
                }
                pokemon = iterator.Next();
            } while (pokemon);
        }
    }
    return TRUE;
}

void CCapturePlayer::UpdateAndDrawChargeAnim() {
    s32 step;
    s32 scale;
    CActor *actor;
    u32 frame;
    CActor *fullSizeMarker;
    BOOL isAtStart;
    s32 finishScale;
    CActor *finishMarker;
    u32 finishFrame;
    CActor *movedMarker;
    CActor *drawnMarker;

    step = mChargeAnimStep;
    switch (step) {
        case CAPTURE_CHARGE_ANIM_APPEAR:
            scale = 0x2000 - mChargeAnimFrames * 0x333;
            actor = &mChargeMarker;
            actor->mDrawImp.mScaleX = scale;
            actor->mDrawImp.mScaleY = scale;
            mChargeEffect.mAlpha = 1;
            frame = mChargeAnimFrames;
            if (frame < 8) {
                mChargeAnimFrames = frame + 1;
            } else {
                mChargeAnimStep = CAPTURE_CHARGE_ANIM_PLAY;
                mChargeAnimFrames = 0;
                mChargeEffect.SetAnim(1, 1);
                mChargeEffect.mAlpha = 0x1f;
            }
            break;
        case CAPTURE_CHARGE_ANIM_PLAY:
            fullSizeMarker = &mChargeMarker;
            fullSizeMarker->mDrawImp.mScaleX = 0x1000;
            fullSizeMarker->mDrawImp.mScaleY = 0x1000;
            isAtStart = mChargeEffect.mAnimPlayer.mCommandPos == NULL;
            if (isAtStart != FALSE) {
                mChargeAnimStep = CAPTURE_CHARGE_ANIM_DISAPPEAR;
                mChargeAnimFrames = 0;
            }
            break;
        case CAPTURE_CHARGE_ANIM_DISAPPEAR:
            finishScale = 0x1666 - mChargeAnimFrames * 0x266;
            finishMarker = &mChargeMarker;
            finishMarker->mDrawImp.mScaleX = finishScale;
            finishMarker->mDrawImp.mScaleY = finishScale;
            finishFrame = mChargeAnimFrames;
            if (finishFrame < 8) {
                mChargeAnimFrames = finishFrame + 1;
            } else {
                mChargeAnimStep = CAPTURE_CHARGE_ANIM_NONE;
                mChargeAnimFrames = 0;
                mUnused44bb = 0;
            }
            break;
    }
    if (mChargeAnimStep == CAPTURE_CHARGE_ANIM_PLAY) {
        mChargeEffect.SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY - 0x18 << 0xc);
        mChargeEffect.Draw();
    }
    if (mChargeAnimStep == CAPTURE_CHARGE_ANIM_NONE) {
        return;
    }
    movedMarker = &mChargeMarker;
    movedMarker->SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY - 0x18 << 0xc);
    drawnMarker = &mChargeMarker;
    drawnMarker->Draw();
    mChargeUpActor.Draw();
}

CapturePlayerManage::CapturePlayerManage() {
    u32 index;

    for (index = 0; index < 4; index++) {
        mPlayers[index] = NULL;
    }
    mDeltaManage = NULL;
    mChargeBlockTimer = 0;
    mLineBlockTimer = 0;
}

CapturePlayerManage::~CapturePlayerManage() {
    Release();
}

void CapturePlayerManage::SetPlayer(s32 index, CCapturePlayer *player) {
    mPlayers[index] = player;
}

void CapturePlayerManage::Init(s32 playerCount, s32 isHost, CCaptureContext *context) {
    struct CaptureDeltaManage *deltaManage;

    mHostPlayerIndex = 0xff;
    mPlayerCount = playerCount;
    mIsHost = isHost;
    for (u32 index = 0; index < 4; index++) {
        if (mPlayers[index]) {
            if (context->IsSinglePlay() && index != 0) {
                mPlayers[index]->Init(0);
            } else {
                mPlayers[index]->Init(1);
            }
        }
    }
    NopPlayers(mPlayers);
    LoadChargePointGraphics();
    if (!context->IsSinglePlay()) {
        deltaManage = new CaptureDeltaManage;
        mDeltaManage = deltaManage;
        deltaManage->ResetWrapper();
        mDeltaManage->NopCaptureDeltaManage();
    }
    mChargeBlockTimer = 0;
    mLineBlockTimer = 0;
}

void CapturePlayerManage::Release() {
    struct CaptureDeltaManage *deltaManage;
    struct CaptureDeltaManage *deletedDelta;
    u32 index;
    CCapturePlayer *player;

    deltaManage = mDeltaManage;
    if (deltaManage != NULL) {
        deltaManage->Reset();
        deletedDelta = mDeltaManage;
        if (deletedDelta != NULL) {
            delete deletedDelta;
            mDeltaManage = NULL;
        }
    }
    ReleaseChargePointGraphics();
    for (index = 0; index < 4; index++) {
        player = mPlayers[index];
        if (player) {
            delete player;
            mPlayers[index] = NULL;
        }
    }
}

void CapturePlayerManage::Reset() {
    s32 index;
    CCapturePlayer *player;
    s32 kind;
    struct CaptureDeltaManage *deltaManage;

    for (index = 0; index < 4; index++) {
        player = (mPlayers[index]);
        if (player) {
            kind = player->mKind;
            if (kind != CAPTURE_PLAYER_KIND_NONE) {
                player->Reset();
            }
        }
    }
    deltaManage = mDeltaManage;
    if (deltaManage) {
        deltaManage->ResetWrapperTwin();
    }
    gCaptureCommandManage->mPendingTarget = 0;
    mChargeBlockTimer = 0;
    mLineBlockTimer = 0;
}

CCapturePlayer **NopPlayers(CCapturePlayer **players) {
    return players;
}

void SetTouchPoint(CCapturePlayer **players, s32 index, PointU8 *point, s32 pointCount) {
    CCapturePlayer *player;
    s32 storedCount;

    player = players[index];
    if (!player) {
        return;
    }
    storedCount = pointCount != 0;
    player->mTouchPointCount = storedCount;
    if (pointCount == 0) {
        return;
    }
    SetVec2At((Vec2 *) &player->mTouchPoints, point->mX, point->mY, 0);
}

CapturePlayerManage gCapturePlayerManageObject;
