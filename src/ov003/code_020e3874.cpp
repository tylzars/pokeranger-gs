#include "ov003/code_020d9970.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020e8508.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02059f14.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"

static inline CCapturePlayer *FindPlayerByIndex(struct CapturePlayerManage *manage, s32 playerIndex) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *player = manage->mPlayers[i];
        if (player != NULL && player->mKind != 0 && playerIndex == player->mPlayerIndex) {
            return player;
        }
    }
    return NULL;
}

BOOL CCapturePlayer::ExecCommand(s32 command, union CaptureCommandArgs *args) {
    if (mContext->mIsInputEnabled == FALSE && (command == 0x89 || command == 0x8a || command == 0x8d)) {
        return FALSE;
    }
    switch (command) {
        case 0x81:
        case 0x82: {
            s8 damage = args->mHit.mDamage;
            s32 hitX = args->mHit.mX;
            s32 hitY = args->mHit.mY;
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            if (command == 0x82) {
                gCapturePokemonManage->LaunchHitEffect(hitX << 0xc, hitY << 0xc);
            }
            ShowDamage(damage, hitX << 0xc, hitY << 0xc);
            if (mKind == 1) {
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
                if (mKind == 1 && damage != 0) {
                    mGauge->SetGaugeValue(GetGaugeValue(), TRUE);
                    mStats.mTookDamage = TRUE;
                    mIsUndamaged = FALSE;
                    if (mPichuSupport != NULL) {
                        mPichuSupport->mFlags |= 2;
                    }
                }
            } else {
                StartSeqArcIfOwn(SE_CAP_LINECUT_01);
            }
            return TRUE;
        }
        case 0x83:
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            StartSeqArcIfOwn(SE_CAP_LINECUT_01);
            return TRUE;
        case 0x84: {
            CCapturePlayer *linkTarget = FindPlayerByIndex(mPlayerManage, args->mBytes[0]);
            if (mLinkedPlayer != NULL) {
                return FALSE;
            }
            if (!(mLineBits & 1) || linkTarget == NULL || !(linkTarget->mLineBits & 1)) {
                return FALSE;
            }
            if ((mLineBits & 1) && linkTarget != NULL && (linkTarget->mLineBits & 1)) {
                Vec2 firstPoint;
                mStylerLine.GetFirstPoint(&firstPoint);
                if (linkTarget->mStylerLine.IsNearLineStart(&firstPoint) == FALSE) {
                    if (mKind == 1) {
                        ClearCaptureLine(this);
                        ClearCaptureLine(linkTarget);
                        return TRUE;
                    }
                    if (linkTarget->mKind == 1) {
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
        case 0x85: {
            s32 assistIndex = args->mBytes[0];
            if (mPokeAssist.mAssistCount > assistIndex) {
                mPokeAssist.StartAssist(assistIndex);
            } else {
                mPokeAssist.EndAssist();
            }
            return TRUE;
        }
        case 0x86: {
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
        case 0x89:
            ExecCircleCommand(args);
            break;
        case 0x8a:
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
        case 0x8c:
            RecoverAllGauges(mPlayerManage->mPlayers, args->mHalves[0], FALSE, args->mHalves[1]);
            return TRUE;
        case 0x8d:
            ExecAssistCommand((CaptureAssistHitArgs *) args);
            break;
        case 0x8e:
            ExecPichuSupportCommand((CaptureSupportHitArgs *) args);
            break;
    }
    return FALSE;
}
