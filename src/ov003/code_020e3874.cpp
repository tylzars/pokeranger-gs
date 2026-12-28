#include "ov003/code_020d9970.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02053858.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020e91e8_ov003.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

static inline CCapturePlayer *FindPlayerByIndex(struct CapturePlayerManage *manage, s32 playerIndex) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player != NULL && player->mKind != CAPTURE_PLAYER_KIND_NONE && playerIndex == player->mPlayerIndex) {
            return player;
        }
    }
    return NULL;
}

BOOL CCapturePlayer::ExecCommand(s32 command, union CaptureCommandArgs *args) {
    if (mContext->mIsInputEnabled == FALSE &&
        (command == CAPTURE_PLAYER_COMMAND_LOOP || command == CAPTURE_PLAYER_COMMAND_DELTA ||
         command == CAPTURE_PLAYER_COMMAND_ASSIST_HIT)) {
        return FALSE;
    }
    switch (command) {
        case CAPTURE_PLAYER_COMMAND_SKILL_HIT:
        case CAPTURE_PLAYER_COMMAND_SPECIAL_HIT: {
            s8 damage = args->mHit.mDamage;
            s32 hitX = args->mHit.mX;
            s32 hitY = args->mHit.mY;
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            if (command == CAPTURE_PLAYER_COMMAND_SPECIAL_HIT) {
                gCapturePokemonManage->LaunchHitEffect(hitX << 0xc, hitY << 0xc);
            }
            ShowDamage(damage, hitX << 0xc, hitY << 0xc);
            if (mKind == CAPTURE_PLAYER_KIND_OWN) {
                s32 newGauge = GetGaugeValue() - damage;
                if (newGauge <= 0) {
                    SetGaugeValue(0);
                    StartGaugeEmpty();
                } else {
                    s32 oldRatio = mGauge->mGaugeRatio;
                    SetGaugeValue((u8) newGauge);
                    if (damage == 0) {
                        StartSeqArcIfOwn(SE_CAP_LINECUT_01);
                    } else {
                        s32 gauge = GetGaugeValue();
                        s32 ratio = (gauge << 0xc) / GetGaugeMax();
                        StartSeqArcIfOwn(SE_CAP_DAMAGE_02);
                        if (oldRatio > 0x333 && ratio <= 0x333) {
                            StartSeqArcIfOwn(SE_CAP_ALEART_02);
                        } else if (oldRatio > 0x666 && ratio <= 0x666) {
                            StartSeqArcIfOwn(SE_CAP_ALEART_01);
                        }
                    }
                }
                if (mKind == CAPTURE_PLAYER_KIND_OWN && damage != 0) {
                    mGauge->SetGaugeValue(GetGaugeValue(), TRUE);
                    mStats.mTookDamage = TRUE;
                    mIsUndamaged = FALSE;
                    if (mPichuSupport != NULL) {
                        mPichuSupport->mFlags |= PICHU_SUPPORT_CONTROL_HIT_TAKEN;
                    }
                }
            } else {
                StartSeqArcIfOwn(SE_CAP_LINECUT_01);
            }
            return TRUE;
        }
        case CAPTURE_PLAYER_COMMAND_BODY_HIT:
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            StartSeqArcIfOwn(SE_CAP_LINECUT_01);
            return TRUE;
        case CAPTURE_PLAYER_COMMAND_LINK_LINES: {
            CCapturePlayer *linkTarget = FindPlayerByIndex(mPlayerManage, args->mBytes[0]);
            if (mLinkedPlayer != NULL) {
                return FALSE;
            }
            if (!(mLineBits & CAPTURE_PLAYER_LINE_DRAWN) || linkTarget == NULL ||
                !(linkTarget->mLineBits & CAPTURE_PLAYER_LINE_DRAWN)) {
                return FALSE;
            }
            if ((mLineBits & CAPTURE_PLAYER_LINE_DRAWN) && linkTarget != NULL &&
                (linkTarget->mLineBits & CAPTURE_PLAYER_LINE_DRAWN)) {
                Vec2 firstPoint;
                mStylerLine.GetFirstPoint(&firstPoint);
                if (linkTarget->mStylerLine.IsNearLineStart(&firstPoint) == FALSE) {
                    if (mKind == CAPTURE_PLAYER_KIND_OWN) {
                        ClearCaptureLine(this);
                        ClearCaptureLine(linkTarget);
                        return TRUE;
                    }
                    if (linkTarget->mKind == CAPTURE_PLAYER_KIND_OWN) {
                        ClearCaptureLine(this);
                        ClearCaptureLine(linkTarget);
                        return TRUE;
                    }
                }
                mLinkedPlayer = linkTarget;
                mStylerLine.mChargeLevel = 0;
                mStylerLine.mLevelFrames = 0;
                mStylerLine.mLinkedLine = &linkTarget->mStylerLine;
                mStylerLine.mMaxLength = 0x380000;
                linkTarget->mLinkedPlayer = this;
                linkTarget->mStylerLine.mChargeLevel = 0;
                linkTarget->mStylerLine.mLevelFrames = 0;
                linkTarget->mStylerLine.mLinkedLine = &mStylerLine;
                linkTarget->mStylerLine.mMaxLength = 0x380000;
                mChargeEffect.SetData(mChargeEffectData, NULL);
                mChargeEffect.RestartAnim();
                mChargeEffect.SetAnim(1, 1);
                mChargeEffect.mUsesFixedSortKey = TRUE;
                mChargeEffect.mFixedSortKey = 0x846;
                SetStylerTipData(0);
                mStylerTip.SetAnim(0x10, 0);
                linkTarget->mChargeEffect.SetData(mChargeEffectData, NULL);
                linkTarget->mChargeEffect.RestartAnim();
                linkTarget->mChargeEffect.SetAnim(1, 1);
                linkTarget->mChargeEffect.mUsesFixedSortKey = TRUE;
                linkTarget->mChargeEffect.mFixedSortKey = 0x846;
                linkTarget->SetStylerTipData(0);
                linkTarget->mStylerTip.SetAnim(0x10, 0);
                StartSeqArcIfOwn(SE_CAP_GATTAI);
                mLinkEffect.SetAnim(1, 1);
            }
            return TRUE;
        }
        case CAPTURE_PLAYER_COMMAND_POKE_ASSIST: {
            s32 assistIndex = args->mBytes[0];
            if (mPokeAssist.mAssistCount > assistIndex) {
                mPokeAssist.StartAssist(assistIndex);
            } else {
                mPokeAssist.EndAssist();
            }
            return TRUE;
        }
        case CAPTURE_PLAYER_COMMAND_PARTY_ASSIST: {
            s32 position[2];
            mPartyIndex = args->mHalves[0];
            position[0] = args->mHalves[1] << 0xc;
            position[1] = args->mHalves[2] << 0xc;
            s32 placeArg = args->mHalves[3];
            mAssistManage->SetCurrentAssist(mPartyIndex);
            mAssistManage->PlaceAssist((struct CapturePartyAssistManage *) position, placeArg);
            if (mContext->IsSinglePlay() != 0) {
                CheckEffectiveAssist();
                if (mStats.mAssistBonusState == CAPTURE_ASSIST_BONUS_POSSIBLE) {
                    mStats.mAssistBonusState = CAPTURE_ASSIST_BONUS_EARNED;
                }
            }
            StartSeqArcIfOwn(SE_ACT_WARP_02);
            return TRUE;
        }
        case CAPTURE_PLAYER_COMMAND_LOOP:
            ExecCircleCommand(args);
            break;
        case CAPTURE_PLAYER_COMMAND_DELTA:
            if (mContext->IsSinglePlay() == 0) {
                CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
                if (pokemonManage->HasPokemonLeft() == FALSE) {
                    return FALSE;
                }
                mPlayerManage->StartDelta(args->mBytes[3]);
                if (args->mBytes[2] == 0) {
                    StartSeqArcIfOwn(SE_CAP_KAKOMI_06);
                    mPlayerManage->mLineBlockTimer = 0;
                    return FALSE;
                }
                StartSeqArcIfOwn(SE_CAP_KAKOMI_06);
                if (IsCaptureHost() == FALSE) {
                    return FALSE;
                }
                ActorIterator iterator;
                class CCaptureCommandManage *commands = gCaptureCommandManage;
                iterator.Init(pokemonManage);
                CActor *pokemon;
                while ((pokemon = iterator.Next()) != NULL) {
                    s32 objectId = pokemon->mObjectId & 0xff;
                    if (args->mBytes[2] & (1 << objectId)) {
                        commands->StartDelayedHit(objectId, mPlayerManage->mDeltaManage->mDamage);
                    }
                }
            }
            break;
        case CAPTURE_PLAYER_COMMAND_RECOVER_GAUGES:
            RecoverAllGauges(mPlayerManage->mPlayers, args->mHalves[0], FALSE, args->mHalves[1]);
            return TRUE;
        case CAPTURE_PLAYER_COMMAND_ASSIST_HIT:
            ExecAssistCommand((CaptureAssistHitArgs *) args);
            break;
        case CAPTURE_PLAYER_COMMAND_PICHU_SUPPORT_HIT:
            ExecPichuSupportCommand((CaptureSupportHitArgs *) args);
            break;
    }
    return FALSE;
}
