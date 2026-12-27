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

static inline CCapturePlayer *ExecCommand_inline(struct CapturePlayerManage *a0, s32 a1) {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *b = a0->mPlayers[i];
        if (b != NULL && b->mKind != 0 && a1 == b->mPlayerIndex) {
            return b;
        }
    }
    return NULL;
}

BOOL CCapturePlayer::ExecCommand(s32 command, union Unkov003_020e3874 *args) {
    if (mContext->mIsInputEnabled == FALSE && (command == 0x89 || command == 0x8a || command == 0x8d)) {
        return FALSE;
    }
    switch (command) {
        case 0x81:
        case 0x82: {
            s8 damage = args->mUnk_00.mUnk_00;
            s32 hitX = args->mUnk_00.mUnk_02;
            s32 hitY = args->mUnk_00.mUnk_04;
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            if (command == 0x82) {
                gCapturePokemonManage->func_ov003_020f404c(hitX << 0xc, hitY << 0xc);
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
                        StartSeqArcIfOwn(0x163);
                    } else {
                        s32 gauge = GetGaugeValue();
                        s32 ratio = (gauge << 0xc) / GetGaugeMax();
                        StartSeqArcIfOwn(0x165);
                        if (oldRatio > 0x333 && ratio <= 0x333) {
                            StartSeqArcIfOwn(0x151);
                        } else if (oldRatio > 0x666 && ratio <= 0x666) {
                            StartSeqArcIfOwn(0x150);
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
                StartSeqArcIfOwn(0x163);
            }
            return TRUE;
        }
        case 0x83:
            if (mLinkedPlayer != NULL) {
                ClearCaptureLine(mLinkedPlayer);
            }
            StartRisingParticles();
            ClearCaptureLine(this);
            StartSeqArcIfOwn(0x163);
            return TRUE;
        case 0x84: {
            CCapturePlayer *linkTarget = ExecCommand_inline(mPlayerManage, args->mUnk_00_3[0]);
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
                StartSeqArcIfOwn(0x175);
                mLinkEffect.SetAnim(1, 1);
            }
            return TRUE;
        }
        case 0x85: {
            s32 assistIndex = args->mUnk_00_3[0];
            if (mPokeAssist.mUnk_c58 > assistIndex) {
                mPokeAssist.func_ov003_020e9580(assistIndex);
            } else {
                mPokeAssist.func_ov003_020e96cc();
            }
            return TRUE;
        }
        case 0x86: {
            s32 position[2];
            mPartyIndex = args->mUnk_00_2[0];
            position[0] = args->mUnk_00_2[1] << 0xc;
            position[1] = args->mUnk_00_2[2] << 0xc;
            s32 placeArg = args->mUnk_00_2[3];
            mAssistManage->func_ov003_020ec630(mPartyIndex);
            mAssistManage->func_ov003_020ec748((struct Unkov003_020eb7c4 *) position, placeArg);
            if (mContext->IsSinglePlay() != 0) {
                CheckEffectiveAssist();
                if (mStats.mAssistBonusState == CAPTURE_ASSIST_BONUS_POSSIBLE) {
                    mStats.mAssistBonusState = CAPTURE_ASSIST_BONUS_EARNED;
                }
            }
            StartSeqArcIfOwn(0x124);
            return TRUE;
        }
        case 0x89:
            ExecCircleCommand(args);
            break;
        case 0x8a:
            if (mContext->IsSinglePlay() == 0) {
                CCapturePokemonManage *pokemonManage = gCapturePokemonManage;
                if (pokemonManage->func_ov003_020f3b38() == 0) {
                    return FALSE;
                }
                mPlayerManage->StartDelta(args->mUnk_00_3[3]);
                if (args->mUnk_00_3[2] == 0) {
                    StartSeqArcIfOwn(0x148);
                    mPlayerManage->mLineBlockTimer = 0;
                    return FALSE;
                }
                StartSeqArcIfOwn(0x148);
                if (IsCaptureHost() == FALSE) {
                    return FALSE;
                }
                ActorIterator iterator;
                class CCaptureCommandManage *commands = gCaptureCommandManage;
                iterator.Init(pokemonManage);
                CActor *pokemon;
                while ((pokemon = iterator.Next()) != NULL) {
                    s32 objectId = pokemon->mUnk_08 & 0xff;
                    if (args->mUnk_00_3[2] & (1 << objectId)) {
                        commands->StartDelayedHit(objectId, mPlayerManage->mDeltaManage->mUnk_08);
                    }
                }
            }
            break;
        case 0x8c:
            RecoverAllGauges(mPlayerManage->mPlayers, args->mUnk_00_2[0], FALSE, args->mUnk_00_2[1]);
            return TRUE;
        case 0x8d:
            ExecAssistCommand((Unkov003_020eb170B *) args);
            break;
        case 0x8e:
            ExecPichuSupportCommand((Unkov003_020e433c *) args);
            break;
    }
    return FALSE;
}
