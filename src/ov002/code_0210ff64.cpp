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
    s32 isInvincible;
    s32 isSignaled;
    s32 bgIndex;
    s32 seqKind;
    s32 questValue;

    isInvincible = this->GetPlayer(-1)->mInvincibleTimer != 0;
    if (isInvincible != 0) {
        return isInvincible;
    }
    isSignaled = (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
    if (isSignaled != 0) {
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

static inline BOOL UpdateWarpPoints_inline(const UnkS32x4 &a, const Vec2 &b) {
    if (b.mX >= a.mUnk_00 && b.mX < a.mUnk_00 + a.mUnk_08 && b.mY >= a.mUnk_04 && b.mY < a.mUnk_04 + a.mUnk_0c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL UpdateWarpPoints_inline5(CActor *a, s32 x, s32 y, s32 w, s32 h) {
    UnkS32x4 b;
    b.mUnk_00 = x - w / 2;
    b.mUnk_04 = y - h / 2;
    b.mUnk_08 = w;
    b.mUnk_0c = h;
    return UpdateWarpPoints_inline(b, *a->GetPosition());
}

static inline BOOL UpdateWarpPoints_inline2(s32 a) {
    u8 b = gCommuData.mPlayers[a].mPlayerState.mGauge[1];
    u8 c = gCommuData.mPlayers[a].mPlayerState.mGauge[0];
    if (c >= b) {
        return FALSE;
    }
    s32 d = c + 1;
    if (d > b) {
        gCommuData.mPlayers[a].mPlayerState.mGauge[0] = b;
    } else {
        gCommuData.mPlayers[a].mPlayerState.mGauge[0] = d;
    }
    return TRUE;
}

static inline s32 UpdateWarpPoints_inline6(s32 a) {
    s32 b = 0x30000;
    if (a == 2) {
        b = 0x30000;
    }
    return b;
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

    while (d.Init_inline()) {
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
                        gCommuData.mIsTimerRunning = 0;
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

static inline BOOL func_ov002_02110668_inline2() {
    return gCommuData.mQuestState != 0;
}

static inline BOOL func_ov002_02110668_inline3() {
    return (gCommuData.mSharedMasks.mSignalBits & 4) != 0;
}

static inline BOOL func_ov002_02110668_inline4() {
    return gCommuData.mShowsPlayerText == 1;
}

static inline void func_ov002_02110668_inline(Vec2 &a, long b) {
    a.mX = gCommuData.mPlayers[b].mPlayerState.mPosition[0] << 12;
    a.mY = gCommuData.mPlayers[b].mPlayerState.mPosition[1] << 12;
}

static inline s32 func_ov002_02110668_inline6(long a) {
    return gCommuData.mPlayers[a].mPlayerState.mAngle;
}

static inline void func_ov002_02110668_inline5(Vec2 &a, s32 b, s32 c) {
    a.mX = b;
    a.mY = c;
}

static inline const CommuPlayerState *func_ov002_02110668_inline7(int a) {
    return &gCommuData.mPlayers[a].mPlayerState;
}

static inline s32 func_ov002_02110668_inline8(const CommuPlayerState *a) {
    return a->mState & 0x7f;
}

void CCommuPlayerManage::UpdateCommu(s32 elapsedFrames, CCommuDataManager *commuData) {
    long aid = commuData->GetAid();
    BOOL isQuestRunning = gCommuData.mQuestState == 0;

    for (u32 i = 0; i < 4; i++) {
        CCommuPlayer *player = (CCommuPlayer *) GetActor(i);
        if (player != NULL && player->mEnabled) {
            if (!func_ov002_02110668_inline2() || func_ov002_02110668_inline3()) {
                if (i != aid) {
                    if (func_ov002_02110668_inline4() && isQuestRunning) {
                        player->ShowText();
                    } else {
                        player->HideText();
                    }
                }
                if (i != aid && gCommuData.mPlayers[(int) i].mIsReceived != 0) {
                    s32 moveState = player->mMoveState;
                    switch (func_ov002_02110668_inline8(func_ov002_02110668_inline7(i))) {
                        case 1: {
                            player->ResetColorAndTimers();
                            Vec2 walkGoal;
                            func_ov002_02110668_inline(walkGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&walkGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case 10: {
                            Vec2 moveGoal;
                            func_ov002_02110668_inline(moveGoal, i);
                            player->SetFacingMode(1, NULL);
                            player->mMover.StartMoveByFrames(&moveGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetAnim(2, 0);
                            break;
                        }
                        case 0: {
                            player->ResetColorAndTimers();
                            Vec2 position;
                            func_ov002_02110668_inline(position, i);
                            player->SetFacingMode(0, NULL);
                            player->mUnk_894 = position;
                            player->SetPosition(&position);
                            player->SetFacingAngle(func_ov002_02110668_inline6(i));
                            player->StopMoving();
                            break;
                        }
                        case 4: {
                            player->ResetColorAndTimers();
                            Vec2 capturePosition;
                            func_ov002_02110668_inline(capturePosition, i);
                            player->SetFacingMode(0, NULL);
                            player->mUnk_894 = capturePosition;
                            player->SetPosition(&capturePosition);
                            player->SetFacingAngle(func_ov002_02110668_inline6(i));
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
                            func_ov002_02110668_inline(knockGoal, i);
                            player->SetFacingMode(0, NULL);
                            player->mMover.StartMoveByFrames(&knockGoal, (s16) gCommuData.mMoveFrameCount);
                            player->SetFacingAngle(func_ov002_02110668_inline6(i));
                            player->mMoveStateTimer = 10;
                            player->StartKnockBack();
                            break;
                        }
                        case 5: {
                            player->ResetColorAndTimers();
                            Vec2 gameOverPosition;
                            func_ov002_02110668_inline(gameOverPosition, i);
                            player->SetFacingMode(0, NULL);
                            player->mUnk_894 = gameOverPosition;
                            player->SetPosition(&gameOverPosition);
                            player->SetAnim(64, 0);
                            player->SetFacingAngle(func_ov002_02110668_inline6(i));
                            break;
                        }
                        case 9: {
                            player->ResetColorAndTimers();
                            Vec2 clearingPosition;
                            func_ov002_02110668_inline(clearingPosition, i);
                            player->mUnk_894 = clearingPosition;
                            player->SetPosition(&clearingPosition);
                            player->SetFacingMode(1, NULL);
                            player->StopMoving();
                            (player)->SetClearingObject(func_ov002_02110668_inline6(i) + 0x20000000);
                            break;
                        }
                    }
                    player->Update(elapsedFrames);
                    func_ov002_02110668_inline5(player->mUnk_89c, player->GetPosition()->mX, player->GetPosition()->mY);
                    player->mUnk_8a8 = player->mFacingAngle;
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
