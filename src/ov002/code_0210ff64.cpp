#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0211192c.h"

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
    isSignaled = (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
    if (isSignaled != FALSE) {
        return isSignaled;
    }
    mCapturePokemonId = pokemonId;
    mCaptureTarget = captureTarget;
    mIsFinalCapture = isFinal;
    mNextStateId = 3;
    mNextStateArg = 0;
    bgIndex = gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mCaptureBgIndex;
    seqKind = 0;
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
                    seqKind = 0xa;
                }
                break;
            case 0:
                seqKind = 8;
                break;
            case 1:
                seqKind = 9;
                break;
        }
    }
    SetCaptureBgIndex(bgIndex);
    return ((UnkVirtuals *) this)->func_v38(seqKind);
}

static inline BOOL UpdateWarpPoints_inline(const RectS32 &a, const Vec2 &b) {
    if (b.mX >= a.mX && b.mX < a.mX + a.mWidth && b.mY >= a.mY && b.mY < a.mY + a.mHeight) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL UpdateWarpPoints_inline5(CActor *actor, s32 x, s32 y, s32 width, s32 height) {
    RectS32 bounds;
    bounds.mX = x - width / 2;
    bounds.mY = y - height / 2;
    bounds.mWidth = width;
    bounds.mHeight = height;
    return UpdateWarpPoints_inline(bounds, *actor->GetPosition());
}

static inline BOOL UpdateWarpPoints_inline2(s32 aid) {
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

static inline s32 UpdateWarpPoints_inline6(s32 finalSeqKind) {
    s32 rangeY = 0x30000;
    if (finalSeqKind == 2) {
        rangeY = 0x30000;
    }
    return rangeY;
}

static inline BOOL UpdateWarpPoints_inline3(s32 a, u64 b) {
    return (GetPlayerStatus(a)->mFlags & b) != 0;
}

static inline BOOL UpdateWarpPoints_inline4(s32 a) {
    return a == 0;
}

void CCommuContext::ShowNormalUpperScreen(BOOL isImmediate) {}

// non-matching: regs, order
void CCommuContext::UpdateWarpPoints(s32 a1) {
    CCommuWarpPoint *h;
    CCommuDataManager *b = (CCommuDataManager *) gCommuDataManager;
    CActorManage *j = mWarpPointManage;
    s32 c = b->GetAid();
    ActorIterator d;
    d.Init(j);
    CFieldPlayer *e = GetPlayer(-1);
    BOOL f = FALSE;
    BOOL g = FALSE;

    while (d.IsValid()) {
        h = (CCommuWarpPoint *) d.Next();
        switch (h->mTargetArea) {
            case (u8) COMMU_EXIT_START:
                if (UpdateWarpPoints_inline5(e, h->GetPosition()->mX, h->GetPosition()->mY, 0x20000, 0x18000)) {
                    g = TRUE;
                    s32 i = mHealFrames + a1;
                    if (i >= 60) {
                        if (UpdateWarpPoints_inline2(b->GetAid())) {
                            gSoundManager.StartSeqArc(0x1f7);
                        }
                        i = 0;
                    }
                    mHealFrames = i;
                }
                break;
            case (u8) COMMU_EXIT_GOAL:
                if (c == 0) {
                    s32 k = UpdateWarpPoints_inline6(gCommuQuestTable.GetQuest(gCommuData.mQuestId)->mFinalSeqKind);
                    if (IsEveryPlayerNear(*h->GetPosition(), 0xa8000, k)) {
                        gCommuData.mIsTimerRunning = FALSE;
                        GetPlayerStatus(c)->mFlags |= 1ULL << 49;
                    }
                }
                break;
            case (u8) COMMU_EXIT_LOCKED:
                if (UpdateWarpPoints_inline3(c, 1ULL << 48)) {
                    if (UpdateWarpPoints_inline5(e, h->GetPosition()->mX, h->GetPosition()->mY, 0x20000, 0x20000)) {
                        g = TRUE;
                        if (UpdateWarpPoints_inline4(mIsExitBlocked)) {
                            b->RequestAreaChange(h->mEntrance, 0);
                            f = TRUE;
                        }
                    }
                }
                break;
            default:
                if (UpdateWarpPoints_inline5(e, h->GetPosition()->mX, h->GetPosition()->mY, 0x20000, 0x18000)) {
                    g = TRUE;
                    if (UpdateWarpPoints_inline4(mIsExitBlocked)) {
                        b->RequestAreaChange(h->mTargetArea, h->mEntrance);
                        f = TRUE;
                    }
                }
                break;
        }
        if (f) {
            break;
        }
    }
    if (g) {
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
            (commuData->GetPlayerMode(playerIndex & 0xff) == 2 ||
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
    return gCommuData.mQuestState != 0;
}

static inline BOOL HasSignalBit2() {
    return (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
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
    return state->mState & 0x7f;
}

void CCommuPlayerManage::UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData) {
    long aid = commuData->GetAid();
    BOOL isQuestRunning = gCommuData.mQuestState == 0;

    for (u32 i = 0; i < 4; i++) {
        CCommuPlayer *player = (CCommuPlayer *) GetActor(i);
        if (player != NULL && player->mEnabled) {
            if (!IsQuestStateSet() || HasSignalBit2()) {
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
                        case 1: {
                            player->ResetColorAndTimers();
                            Vec2 walkGoal;
                            GetPlayerStatePosition(walkGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&walkGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case 10: {
                            Vec2 moveGoal;
                            GetPlayerStatePosition(moveGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&moveGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case 0: {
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
                        case 4: {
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
                        case 3: {
                            if (moveState != 3) {
                                CFieldContext *context = gFieldContext;
                                gSoundManager.StartSeqArcWithVolume(
                                    29, context->ComputeDistanceVolume(player->GetPosition(), 48, 96, 0x260));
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
                        case 5: {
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
                        case 9: {
                            player->ResetColorAndTimers();
                            Vec2 clearingPosition;
                            GetPlayerStatePosition(clearingPosition, i);
                            player->mPlacedPosition = clearingPosition;
                            player->SetPosition(&clearingPosition);
                            player->SetFacingMode(1, NULL);
                            player->StopMoving();
                            (player)->SetClearingObject(GetPlayerStateAngle(i) + 0x20000000);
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
