#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02013b3c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_0204ac88.h"
#include "main/code_02003060.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_02053858.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f88ac.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

s32 CCommuContext::RequestCaptureStart(u16 pokemonId, u16 captureTarget, BOOL isFinal) {
    BOOL isInvincible;
    BOOL isSignaled;
    s32 bgIndex;
    s32 seqKind;
    s32 questValue;

    isInvincible = this->GetPlayer(-1)->mInvincibleTimer != 0;
    if (isInvincible != FALSE) {
        return isInvincible;
    }
    isSignaled = (gCommuData.mSharedMasks.mSignalBits & (1 << COMMU_SIGNAL_FAILED)) != 0;
    if (isSignaled != FALSE) {
        return isSignaled;
    }
    mCapturePokemonId = pokemonId;
    mCaptureTarget = captureTarget;
    mIsFinalCapture = isFinal;
    mNextStateId = FIELD_STATE_TO_CAPTURE;
    mNextStateArg = 0;
    bgIndex = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mCaptureBgIndex;
    seqKind = CAPTURE_SEQ_KIND_NORMAL;
    if (isFinal != 0) {
        switch (bgIndex) {
            case 3:
                bgIndex = 0x3a;
                break;
            case 0x53:
                bgIndex = 0x54;
                break;
            case 0x35:
                bgIndex = 0x3b;
                break;
            case 0x36:
                bgIndex = 0x3c;
                break;
            case 0x37:
                bgIndex = 0x3d;
                break;
            case 0x38:
                bgIndex = 0x3e;
                break;
            case 0x39:
                bgIndex = 0x40;
                break;
        }
        questValue = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalSeqKind;
        switch (questValue) {
            default:
                if (questValue == 2) {
                    seqKind = CAPTURE_SEQ_KIND_NET_BOSS_03;
                }
                break;
            case 0:
                seqKind = CAPTURE_SEQ_KIND_NET_BOSS_01;
                break;
            case 1:
                seqKind = CAPTURE_SEQ_KIND_NET_BOSS_02;
                break;
        }
    }
    SetCaptureBgIndex(bgIndex);
    SetCaptureSeqKind(seqKind);
}

static inline BOOL IsPointInRect(const RectS32 &rect, const Vec2 &point) {
    if (point.mX >= rect.mX && point.mX < rect.mX + rect.mWidth && point.mY >= rect.mY &&
        point.mY < rect.mY + rect.mHeight) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsActorInBox(CActor *actor, s32 x, s32 y, s32 width, s32 height) {
    RectS32 bounds;
    bounds.mX = x - width / 2;
    bounds.mY = y - height / 2;
    bounds.mWidth = width;
    bounds.mHeight = height;
    return IsPointInRect(bounds, *actor->GetPosition());
}

static inline BOOL HealPlayerGauge(s32 aid) {
    u8 maxGauge = gCommuData.mPlayers[aid].mPlayerState.mGauge[1];
    u8 gauge = gCommuData.mPlayers[aid].mPlayerState.mGauge[0];
    if (gauge >= maxGauge) {
        return FALSE;
    }
    s32 nextGauge = gauge + 1;
    if (nextGauge > maxGauge) {
        gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = maxGauge;
    } else {
        gCommuData.mPlayers[aid].mPlayerState.mGauge[0] = nextGauge;
    }
    return TRUE;
}

static inline s32 GetGoalRangeY(s32 finalSeqKind) {
    s32 rangeY = 0x30000;
    if (finalSeqKind == 2) {
        rangeY = 0x30000;
    }
    return rangeY;
}

static inline BOOL HasPlayerStatusFlag(s32 aid, u64 flags) {
    return (GetPlayerStatus(aid)->mFlags & flags) != 0;
}

static inline BOOL IsExitOpen(s32 isExitBlocked) {
    return isExitBlocked == 0;
}

void CCommuContext::ShowNormalUpperScreen(BOOL isImmediate) {}

// non-matching: regs, order
void CCommuContext::UpdateWarpPoints(s32 frameStep) {
    CCommuWarpPoint *warpPoint;
    CCommuDataManager *commuDataManager = gCommuDataManager;
    CActorManage *warpPointManage = mWarpPointManage;
    s32 aid = commuDataManager->GetAid();
    ActorIterator iterator;
    iterator.Init(warpPointManage);
    CFieldPlayer *player = GetPlayer(-1);
    BOOL isAreaRequested = FALSE;
    BOOL isInExit = FALSE;

    while (iterator.IsValid()) {
        warpPoint = (CCommuWarpPoint *) iterator.Next();
        switch (warpPoint->mTargetArea) {
            case (u8) COMMU_EXIT_START:
                if (IsActorInBox(player, warpPoint->GetPosition()->mX, warpPoint->GetPosition()->mY, 0x20000,
                                 0x18000)) {
                    isInExit = TRUE;
                    s32 healFrames = mHealFrames + frameStep;
                    if (healFrames >= 60) {
                        if (HealPlayerGauge(commuDataManager->GetAid())) {
                            gSoundManager.StartSeqArc(SE_FLD_STARTPOINT_HEAL);
                        }
                        healFrames = 0;
                    }
                    mHealFrames = healFrames;
                }
                break;
            case (u8) COMMU_EXIT_GOAL:
                if (aid == 0) {
                    s32 goalRangeY = GetGoalRangeY(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalSeqKind);
                    if (IsEveryPlayerNear(*warpPoint->GetPosition(), 0xa8000, goalRangeY)) {
                        gCommuData.mIsTimerRunning = FALSE;
                        GetPlayerStatus(aid)->mFlags |= 1ULL << 49;
                    }
                }
                break;
            case (u8) COMMU_EXIT_LOCKED:
                if (HasPlayerStatusFlag(aid, 1ULL << 48)) {
                    if (IsActorInBox(player, warpPoint->GetPosition()->mX, warpPoint->GetPosition()->mY, 0x20000,
                                     0x20000)) {
                        isInExit = TRUE;
                        if (IsExitOpen(mIsExitBlocked)) {
                            commuDataManager->RequestAreaChange(warpPoint->mEntrance, 0);
                            isAreaRequested = TRUE;
                        }
                    }
                }
                break;
            default:
                if (IsActorInBox(player, warpPoint->GetPosition()->mX, warpPoint->GetPosition()->mY, 0x20000,
                                 0x18000)) {
                    isInExit = TRUE;
                    if (IsExitOpen(mIsExitBlocked)) {
                        commuDataManager->RequestAreaChange(warpPoint->mTargetArea, warpPoint->mEntrance);
                        isAreaRequested = TRUE;
                    }
                }
                break;
        }
        if (isAreaRequested) {
            break;
        }
    }
    if (isInExit) {
        return;
    }
    mIsExitBlocked = FALSE;
    mHealFrames = 0;
}

BOOL CCommuContext::IsEveryPlayerNear(struct Vec2 center, s32 rangeX, s32 rangeY) {
    s32 centerY;
    s32 aid;
    s32 area;
    s32 playerIndex;
    s32 centerX;
    u32 i;
    s32 offsetY;

    CCommuDataManager *commuData = gCommuDataManager;
    centerY = center.mY;
    aid = commuData->GetAid();
    area = GetPlayerState(aid)->mAreaAndIcons & 0xf;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (playerIndex != aid && commuData->IsConnected(playerIndex) != 0 &&
            (commuData->GetPlayerMode(playerIndex & 0xff) == COMMU_MODE_CAPTURE ||
             area != (GetPlayerState(playerIndex)->mAreaAndIcons & 0xf))) {
            break;
        }
    }
    if (playerIndex < 4) {
        return FALSE;
    }
    centerX = center.mX;
    for (i = 0; i < 4; i = (i + 1) & 0xff) {
        if (commuData->IsConnected(i) != 0) {
            offsetY = (gCommuData.mPlayers[i].mPlayerState.mPosition[1] * 0x1000) - centerY;
            if (AbsValue((gCommuData.mPlayers[i].mPlayerState.mPosition[0] * 0x1000) - centerX) > rangeX ||
                AbsValue(offsetY) > rangeY) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

FieldMapParams *CCommuContext::GetMapParams() {
    return (FieldMapParams *) mMapParams;
}

static inline BOOL IsQuestStateSet() {
    return gCommuData.mQuestState != COMMU_QUEST_STATE_PLAYING;
}

static inline BOOL IsTimeUpSignaled() {
    return (gCommuData.mSharedMasks.mSignalBits & (1 << COMMU_SIGNAL_FAILED)) != 0;
}

static inline BOOL IsPlayerTextShown() {
    return gCommuData.mShowsPlayerText == TRUE;
}

static inline void GetPlayerStatePosition(Vec2 &position, long aid) {
    position.mX = gCommuData.mPlayers[aid].mPlayerState.mPosition[0] << 12;
    position.mY = gCommuData.mPlayers[aid].mPlayerState.mPosition[1] << 12;
}

static inline s32 GetPlayerStateAngle(long aid) {
    return gCommuData.mPlayers[aid].mPlayerState.mAngle;
}

static inline void SetVec2(Vec2 &vector, s32 x, s32 y) {
    vector.mX = x;
    vector.mY = y;
}

static inline const CommuPlayerState *GetConstPlayerState(int aid) {
    return &gCommuData.mPlayers[aid].mPlayerState;
}

static inline s32 GetStateKindOf(const CommuPlayerState *state) {
    return state->mState & COMMU_PLAYER_MOVE_MASK;
}

void CCommuPlayerManage::UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData) {
    long aid = commuData->GetAid();
    BOOL isQuestRunning = gCommuData.mQuestState == COMMU_QUEST_STATE_PLAYING;

    for (u32 i = 0; i < 4; i++) {
        CCommuPlayer *player = (CCommuPlayer *) GetActor(i);
        if (player != NULL && player->mEnabled) {
            if (!IsQuestStateSet() || IsTimeUpSignaled()) {
                if (i != aid) {
                    if (IsPlayerTextShown() && isQuestRunning) {
                        player->ShowText();
                    } else {
                        player->HideText();
                    }
                }
                if (i != aid && gCommuData.mPlayers[(int) i].mIsReceived != FALSE) {
                    s32 moveState = player->mMoveState;
                    switch (GetStateKindOf(GetConstPlayerState(i))) {
                        case PLAYER_MOVE_WALK: {
                            player->ResetColorAndTimers();
                            Vec2 walkGoal;
                            GetPlayerStatePosition(walkGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&walkGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case PLAYER_MOVE_BY_SPEED: {
                            Vec2 moveGoal;
                            GetPlayerStatePosition(moveGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&moveGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case PLAYER_MOVE_STOPPED: {
                            player->ResetColorAndTimers();
                            Vec2 position;
                            GetPlayerStatePosition(position, i);
                            player->SetFacingMode(0, NULL);
                            player->mPlacedPosition = position;
                            player->SetPosition(&position);
                            player->SetFacingAngle(GetPlayerStateAngle(i));
                            player->StopMoving();
                            break;
                        }
                        case PLAYER_MOVE_CAPTURE: {
                            player->ResetColorAndTimers();
                            Vec2 capturePosition;
                            GetPlayerStatePosition(capturePosition, i);
                            player->SetFacingMode(0, NULL);
                            player->mPlacedPosition = capturePosition;
                            player->SetPosition(&capturePosition);
                            player->SetFacingAngle(GetPlayerStateAngle(i));
                            player->SetCapturing();
                            break;
                        }
                        case PLAYER_MOVE_KNOCKBACK: {
                            if (moveState != PLAYER_MOVE_KNOCKBACK) {
                                CFieldContext *context = gFieldContext;
                                gSoundManager.StartSeqArcWithVolume(
                                    SE_COM_DAMAGE_01,
                                    context->ComputeDistanceVolume(player->GetPosition(), 48, 96, 0x260));
                            }
                            Vec2 knockGoal;
                            GetPlayerStatePosition(knockGoal, i);
                            player->SetFacingMode(0, NULL);
                            player->mMover.StartMoveByFrames(&knockGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetFacingAngle(GetPlayerStateAngle(i));
                            player->mMoveStateTimer = 10;
                            player->StartKnockBack();
                            break;
                        }
                        case PLAYER_MOVE_GAME_OVER: {
                            player->ResetColorAndTimers();
                            Vec2 gameOverPosition;
                            GetPlayerStatePosition(gameOverPosition, i);
                            player->SetFacingMode(0, NULL);
                            player->mPlacedPosition = gameOverPosition;
                            player->SetPosition(&gameOverPosition);
                            player->SetAnim(64, 0);
                            player->SetFacingAngle(GetPlayerStateAngle(i));
                            break;
                        }
                        case PLAYER_MOVE_CLEAR_OBJECT: {
                            player->ResetColorAndTimers();
                            Vec2 clearingPosition;
                            GetPlayerStatePosition(clearingPosition, i);
                            player->mPlacedPosition = clearingPosition;
                            player->SetPosition(&clearingPosition);
                            player->SetFacingMode(1, NULL);
                            player->StopMoving();
                            (player)->SetClearingObject(GetPlayerStateAngle(i) + (ACTOR_GROUP_TARGET_OBJECT << 28));
                            break;
                        }
                    }
                    player->Update(elapsedFrames);
                    SetVec2(player->mLastPosition, player->GetPosition()->mX, player->GetPosition()->mY);
                    player->mLastFacingAngle = player->mFacingAngle;
                    continue;
                }
            } else {
                player->HideText();
            }
            player->Update(elapsedFrames);
        }
    }
}

CActor *CCommuPlayerManage::CreateActor() {
    return new CCommuPlayer();
}

void CCommuPlayerManage::UpdateActors(s32 elapsedFrames) {}

CCommuPlayerManage gCommuPlayerManage;
