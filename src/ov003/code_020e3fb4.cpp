#include "unk_plain_types.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020f3408.h"
#include "code_02094ec4.h"
#include "main/code_02010000.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e6140.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02041f14.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020dd640.h"

BOOL CCapturePlayer::ExecCircleCommand(union Unkov003_020e3874 *command) {
    CCapturePlayer *self = this;
    u8 *args = command->mUnk_00_3;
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
            objectId = pokemon->mUnk_08 & 0xff;
            if ((args[2] & (1 << objectId)) != 0) {
                damage = ComputeCircleDamage(pokemon, hitKind, otherIndex);
                if (args[1] != 0) {
                    damage = (s16) damage * 0x1334 << 4 >> 0x10;
                }
                commands->StoreLineHit(objectId, 1, damage, 0, self->mComboCount & 0xff,
                                       self->mStylerLine.mChargeLevel);
            }
            pokemon = CCapturePokemonManage::Next(&iterator);
        } while (pokemon != NULL);
    }
    return TRUE;
}

static inline s32 BitE413(s32 n) {
    return (1 << (n - 1)) & 0xff;
}
static inline u8 BitE413b(s32 n) {
    return 1 << (n - 1);
}
static inline s32 BitE413c(s32 n) {
    return 1 << n;
}
static inline u8 BitE413d(s32 b, s32 n) {
    return b << n;
}
BOOL CCapturePlayer::ExecAssistCommand(Unkov003_020eb170B *command) {
    s32 skillId;
    CCaptureCommandManage *commands;
    CCapturePokemonManage *pokemonManage;
    struct Unk02042074 *skillData;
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
        skillId = command->mUnk_00;
        commands = (*&gCaptureCommandManage);
        pokemonManage = gCapturePokemonManage;
        skillData = gPokemonSkillTable.GetEntry(skillId);
        statusKind = skillData->mUnk_08;
        duration = skillData->mUnk_02;
        if (!mContext->IsSinglePlay() && (statusKind == 1 || statusKind == 4)) {
            skillLevel = skillData->mUnk_07;
            duration = (gPokemonSkillTable.FindEntry(skillData->mUnk_06, skillLevel / 0xa * 0xa + 7))->mUnk_02;
        }
        if (!mContext->IsSinglePlay() && statusKind == 3) {
            duration >>= 1;
        }
        if (mContext->IsSinglePlay()) {
            assistDamage =
                command->mUnk_04 != 0 ? ComputePartnerAssistDamage(command) : ComputePartyAssistDamage(command);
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
                objectId = pokemon->mUnk_08 & 0xff;
                if ((command->mUnk_05 & (1 << objectId)) != 0) {
                    assistKind = skillData->mUnk_06;
                    statusBits = 0;
                    power = damage;
                    if (statusKind != 0) {
                        statusBits = 1 << (statusKind - 1);
                    }
                    ratedDamage = func_ov003_020edb7c(power, assistKind, pokemon->mUnk_24c->mAssistRateIndex);
                    if (pokemon->mUnk_21b == 1) {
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

struct Unkov003_020e433c {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
};

BOOL CCapturePlayer::ExecPichuSupportCommand(Unkov003_020e433c *command) {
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
        statusBits = command->mUnk_07;
        duration = command->mUnk_04;
        damage = command->mUnk_02;
        iterator.Init((*&gCapturePokemonManage));
        pokemon = iterator.Next();
        if (pokemon) {
            shortDamage = damage;
            do {
                objectId = pokemon->mUnk_08 & 0xff;
                if ((command->mUnk_06 & (1 << objectId)) != 0) {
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
    CActor *actor2;
    BOOL isAtStart;
    s32 scale2;
    CActor *actor3;
    u32 frame2;
    CActor *actor4;
    CActor *actor5;

    step = mChargeAnimStep;
    switch (step) {
        case 1:
            scale = 0x2000 - mChargeAnimFrames * 0x333;
            actor = &mChargeMarker;
            actor->mDrawImp.mScaleX = scale;
            actor->mDrawImp.mScaleY = scale;
            mChargeEffect.mAlpha = 1;
            frame = mChargeAnimFrames;
            if (frame < 8) {
                mChargeAnimFrames = frame + 1;
            } else {
                mChargeAnimStep = 2;
                mChargeAnimFrames = 0;
                mChargeEffect.SetAnim(1, 1);
                mChargeEffect.mAlpha = 0x1f;
            }
            break;
        case 2:
            actor2 = &mChargeMarker;
            actor2->mDrawImp.mScaleX = 0x1000;
            actor2->mDrawImp.mScaleY = 0x1000;
            isAtStart = mChargeEffect.mAnimPlayer.mCommandPos == NULL;
            if (isAtStart != FALSE) {
                mChargeAnimStep = 3;
                mChargeAnimFrames = 0;
            }
            break;
        case 3:
            scale2 = 0x1666 - mChargeAnimFrames * 0x266;
            actor3 = &mChargeMarker;
            actor3->mDrawImp.mScaleX = scale2;
            actor3->mDrawImp.mScaleY = scale2;
            frame2 = mChargeAnimFrames;
            if (frame2 < 8) {
                mChargeAnimFrames = frame2 + 1;
            } else {
                mChargeAnimStep = 0;
                mChargeAnimFrames = 0;
                mUnused44bb = 0;
            }
            break;
    }
    if (mChargeAnimStep == 2) {
        mChargeEffect.SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY - 0x18 << 0xc);
        mChargeEffect.Draw();
    }
    if (mChargeAnimStep == 0) {
        return;
    }
    actor4 = &mChargeMarker;
    actor4->SetPositionXY(mTouchPos.mX << 0xc, mTouchPos.mY - 0x18 << 0xc);
    actor5 = &mChargeMarker;
    actor5->Draw();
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
    struct Unkov003_020e461c *deltaManage;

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
        deltaManage = new Unkov003_020e461c;
        mDeltaManage = deltaManage;
        deltaManage->func_ov003_020e8744();
        mDeltaManage->func_ov003_020e88dc();
    }
    mChargeBlockTimer = 0;
    mLineBlockTimer = 0;
}

void CapturePlayerManage::Release() {
    struct Unkov003_020e461c *deltaManage;
    struct Unkov003_020e461c *deletedDelta;
    u32 index;
    CCapturePlayer *player;

    deltaManage = mDeltaManage;
    if (deltaManage != NULL) {
        deltaManage->func_ov003_020e8750();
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
    struct Unkov003_020e461c *deltaManage;

    for (index = 0; index < 4; index++) {
        player = (mPlayers[index]);
        if (player) {
            kind = player->mKind;
            if (kind != 0) {
                player->Reset();
            }
        }
    }
    deltaManage = mDeltaManage;
    if (deltaManage) {
        deltaManage->func_ov003_020e88e0();
    }
    gCaptureCommandManage->mPendingTarget = 0;
    mChargeBlockTimer = 0;
    mLineBlockTimer = 0;
}

CCapturePlayer **NopPlayers(CCapturePlayer **players) {
    return players;
}

void SetTouchPoint(CCapturePlayer **players, s32 index, UnkU8x2 *point, s32 pointCount) {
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
    SetVec2At((Vec2 *) &player->mTouchPoints, point->mUnk_00, point->mUnk_01, 0);
}

CapturePlayerManage gCapturePlayerManageObject;
