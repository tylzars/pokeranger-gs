#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"
#include "ov003/code_020e54e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_0211b408.h"
#include "main/code_02003060.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_02012fe8.h"
#include "mi_dma_itcm.h"
#include "main/code_02010000.h"
#include "code_02072fbc.h"
#include "ov003/code_020e6140.h"
#include "g3_inlines.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_02013b3c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "fx_mtx44.h"

void CapturePlayerManage::Update(s32 frames) {
    SoundManager *soundManager;
    CCaptureContext *context;
    u32 index;
    CCapturePlayer *player;
    s32 kind;
    CaptureDeltaManage *deltaManage;
    s32 chargeTimer;
    s32 lineTimer;

    soundManager = (&gSoundManager);
    mPlayerCount = CountPlayers(mPlayers);
    context = gCurrentCaptureContext;
    for (index = 0; index < 4; index++) {
        player = mPlayers[index];
        if (player) {
            kind = player->mKind;
            if (kind != 0) {
                player->Update(frames);
            }
        }
    }
    deltaManage = mDeltaManage;
    if (deltaManage) {
        deltaManage->Update(frames);
        chargeTimer = mChargeBlockTimer;
        if (chargeTimer != 0) {
            mChargeBlockTimer = chargeTimer - 1;
        }
        lineTimer = mLineBlockTimer;
        if (lineTimer != 0) {
            mLineBlockTimer = lineTimer - 1;
        }
    }
    if (context->mState == CAPTURE_STATE_NORMAL) {
        FindLinePairs();
    }
    if (IsOwnLineDrawn(mPlayers) == FALSE) {
        soundManager->StopPitchedSeqArc();
    }
    if (IsOwnLineCharging(mPlayers) != FALSE) {
        return;
    }
    soundManager->StopSeqArc(0x152, 0);
}

void CapturePlayerManage::Draw() {
    u32 index;
    CCapturePlayer *player;
    s32 kind;
    CaptureDeltaManage *deltaManage;

    for (index = 0; index < 4; index++) {
        player = mPlayers[index];
        if (player) {
            kind = player->mKind;
            if (kind != 0) {
                player->Draw();
            }
        }
    }
    deltaManage = mDeltaManage;
    if (!deltaManage) {
        return;
    }
    deltaManage->Draw();
}

void ExecPlayerCommand(CCapturePlayer **players, struct CaptureCommand *command, s32 unused) {
    s32 commandId;
    class CCapturePlayer *player;
    s32 index;
    s32 playerIndex;
    s32 kind;

    commandId = command->mCommand;
    playerIndex = command->mTarget;
    index = 0;
    while (TRUE) {
        player = players[index];
        if (player) {
            kind = player->mKind;
            if (kind != 0 && playerIndex == player->mPlayerIndex) {
                break;
            }
        }
        index++;
        if (index >= 4) {
            player = NULL;
            break;
        }
    }
    if (!player) {
        return;
    }
    player->ExecCommand(commandId, &command->mArgs);
}

void RecoverAllGauges(CCapturePlayer **players, s32 amount, BOOL isInstant, s32 effectArg) {
    s32 index;
    CCapturePlayer *player;
    s32 kind;

    for (index = 0; index < 4; index++) {
        player = players[index];
        if (player) {
            kind = player->mKind;
            if (kind != 0) {
                player->RecoverGauge(amount, isInstant, effectArg);
            }
        }
    }
}

void CapturePlayerManage::StopPichuSupport() {
    s32 index;
    CCapturePlayer *player;

    for (index = 0; index < 4; index++) {
        player = mPlayers[index];
        if (player) {
            player->StopPichuSupport();
        }
    }
}

void CapturePlayerManage::StopPichuSupportTwin() {
    s32 index;
    CCapturePlayer *player;

    for (index = 0; index < 4; index++) {
        player = mPlayers[index];
        if (player != NULL) {
            player->StopPichuSupportTwin();
        }
    }
}

void CapturePlayerManage::DisablePichuSupport() {
    CCapturePlayer *player;

    if (gCurrentCaptureContext->IsSinglePlay() == 0 || (player = mPlayers[0]) == NULL) {
        return;
    }
    player->DisablePichuSupport();
}

void CapturePlayerManage::ResumePichuSupport() {
    CCapturePlayer *player;

    if (gCurrentCaptureContext->IsSinglePlay() == 0 || (player = mPlayers[0]) == NULL) {
        return;
    }
    player->ResumePichuSupport();
}

BOOL CapturePlayerManage::FindLinePairs() {
    CCapturePlayer **players;
    CCapturePlayer *player;
    CCapturePlayer *linkedPlayer;
    class CCaptureCommandManage *commands;
    s32 firstPair;
    s32 secondPair;
    s32 j;
    s32 secondOther;
    s32 secondPlayer;
    s32 firstPlayer;
    s32 firstOther;
    s32 i;

    players = mPlayers;
    if (IsCaptureHost() == FALSE) {
        return FALSE;
    }
    firstPair = 0;
    secondPair = 0;
    for (i = 0; i < 4; i++) {
        player = players[i];
        if (player == NULL || player->mKind == 0) {
            continue;
        }
        if (firstPair != 0 && secondPair != 0) {
            break;
        }
        if (firstPair != 0) {
            if ((firstPair & (1 << i)) == 0 && (linkedPlayer = player->mLinkedPlayer) != NULL) {
                secondOther = linkedPlayer->mPlayerIndex;
                secondPlayer = i;
                secondPair = (u8) ((1 << secondOther) | (1 << i));
            }
        } else if ((linkedPlayer = player->mLinkedPlayer) != NULL) {
            firstOther = linkedPlayer->mPlayerIndex;
            firstPlayer = i;
            firstPair = (u8) ((1 << i) | (1 << firstOther));
        }
    }
    for (j = 0; j < 4; j++) {
        player = players[j];
        if (player == NULL || player->mKind == 0) {
            continue;
        }
        if (firstPair != 0) {
            if ((firstPair & (1 << j)) != 0) {
                continue;
            }
            linkedPlayer = player->FindLineToJoin(firstPair);
            if (linkedPlayer != NULL) {
                s32 linkedIndex = linkedPlayer->mPlayerIndex;

                secondPair = (u8) ((1 << linkedIndex) | (1 << j));
                if (j < linkedIndex) {
                    secondPlayer = j;
                    secondOther = linkedIndex;
                } else {
                    secondOther = j;
                    secondPlayer = linkedIndex;
                }
            }
        } else {
            linkedPlayer = player->FindLineToJoin(0);
            if (linkedPlayer != NULL) {
                s32 linkedIndex2 = linkedPlayer->mPlayerIndex;

                firstPair = (u8) ((1 << j) | (1 << linkedIndex2));
                if (j < linkedIndex2) {
                    firstPlayer = j;
                    firstOther = linkedIndex2;
                } else {
                    firstOther = j;
                    firstPlayer = linkedIndex2;
                }
            }
        }
    }
    if (firstPair != 0) {
        commands = gCaptureCommandManage;
        commands->mPendingCommand = CAPTURE_COMMAND_LINE_PAIRS;
        commands->mPendingTarget = firstPair | (secondPair << 4);
        commands->mFirstPairSerials = players[firstPlayer]->mLineSerial | (players[firstOther]->mLineSerial << 3);
        if (secondPair != 0) {
            commands->mSecondPairSerials =
                players[secondPlayer]->mLineSerial | (players[secondOther]->mLineSerial << 3);
        }
        return TRUE;
    }
    return FALSE;
}

static inline CCapturePlayer *R6find(CapturePlayerManage *manage) {
    s32 i;
    CCapturePlayer *player;
    for (i = 0; i < 4; i++) {
        player = manage->mPlayers[i];
        if (player && player->mKind == 1) {
            return player;
        }
    }
    return NULL;
}
void CapturePlayerManage::CloseDeltaAndHit() {
    mDeltaManage->CloseChain();
    R6find(this)->HitPokemonInDelta();
}

void CapturePlayerManage::StartDelta(s32 deltaBits) {
    s32 index;
    CCapturePlayer *player;

    mDeltaManage->Form(deltaBits);
    index = 0;
    while (TRUE) {
        player = mPlayers[index];
        if (!player || player->mKind != 1) {
            index++;
            if (index < 4) {
                continue;
            }
            player = NULL;
            break;
        }
        break;
    }
    ClearCaptureLine(player);
    mLineBlockTimer = 0x46;
    mChargeBlockTimer = 0x154;
}

BOOL CapturePlayerManage::IsPointInDelta(Vec2 *point) {
    return mDeltaManage->ContainsPoint(point);
}

BOOL CapturePlayerManage::IsChargeAllowed() {
    return mChargeBlockTimer == 0;
}

BOOL CapturePlayerManage::IsLineAllowed() {
    return mLineBlockTimer == 0;
}

s32 CountPlayers(CCapturePlayer **players) {
    s32 count;
    s32 index;
    CCapturePlayer *player;
    s32 kind;

    count = 0;
    index = 0;
    do {
        player = players[index];
        index++;
        if (player) {
            kind = player->mKind;
            if (kind != 0) {
                count++;
            }
        }
    } while (index < 4);
    return count;
}

s32 CapturePlayerManage::PickDrawingPlayer() {
    s32 pick;
    u32 unusedWord;
    u16 unusedHalf;
    CCapturePlayer *player;
    s32 index;
    s32 count;
    s32 candidates[4];

    count = 0;
    index = 0;
    for (; index < 4; index++) {
        player = mPlayers[index];
        if (player && (player->mLineBits & 1) != 0) {
            candidates[count] = index;
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    pick = MATH_Rand16_i(&gRandContext, count);
    return candidates[pick];
}

s32 CapturePlayerManage::PickAssistingPlayer() {
    s32 index;
    CCapturePlayer *player;
    u16 unusedHalf;
    u32 unusedWord;
    s32 pick;
    s32 candidates[4];

    s32 count = 0;
    index = 0;
    for (; index < 4; index++) {
        player = mPlayers[index];
        if (player && IsPartyAssistAttacking(player) != FALSE) {
            candidates[count] = index;
            count++;
        }
    }
    if (count == 0) {
        return -1;
    }
    pick = MATH_Rand16_i(&gRandContext, count);
    return candidates[pick];
}

BOOL IsAnyGaugeEmpty(CCapturePlayer **players) {
    s32 index;
    CCapturePlayer *player;
    s32 kind;

    for (index = 0; index < 4; index++) {
        player = players[index];
        if (player) {
            kind = player->mKind;
            if (kind != 0 && player->HasGauge() == FALSE) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL IsOwnLineDrawn(CCapturePlayer **players) {
    CCapturePlayer *ownPlayer;
    s32 ownIndex;
    CCapturePlayer *foundPlayer;
    s32 index;

    index = 0;
    while (TRUE) {
        foundPlayer = players[index];
        if (!foundPlayer || foundPlayer->mKind != 1) {
            index++;
            if (index < 4) {
                continue;
            }
            foundPlayer = NULL;
            break;
        }
        break;
    }
    if (foundPlayer) {
        ownIndex = 0;
        while (TRUE) {
            ownPlayer = players[ownIndex];
            if (!ownPlayer || ownPlayer->mKind != 1) {
                ownIndex++;
                if (ownIndex < 4) {
                    continue;
                }
                ownPlayer = NULL;
                break;
            }
            break;
        }
        if ((ownPlayer->mLineBits & 1) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsOwnLineCharging(CCapturePlayer **players) {
    CCapturePlayer *ownPlayer;
    s32 ownIndex;
    CCapturePlayer *foundPlayer;
    s32 index;

    index = 0;
    while (TRUE) {
        foundPlayer = players[index];
        if (!foundPlayer || foundPlayer->mKind != 1) {
            index++;
            if (index < 4) {
                continue;
            }
            foundPlayer = NULL;
            break;
        }
        break;
    }
    if (foundPlayer) {
        ownIndex = 0;
        while (TRUE) {
            ownPlayer = players[ownIndex];
            if (!ownPlayer || ownPlayer->mKind != 1) {
                ownIndex++;
                if (ownIndex < 4) {
                    continue;
                }
                ownPlayer = NULL;
                break;
            }
            break;
        }
        if ((ownPlayer->mLineBits & 2) != 0) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 GetSideOfSegment(Segment segment, struct Vec2 point) {
    s32 startY;
    s32 startX;
    s32 dirX;
    s32 pointY;
    s32 dirY;
    s32 pointX;
    s32 cross;
    s32 side;

    startY = segment.mStart.mY;
    startX = segment.mStart.mX;
    dirX = segment.mEnd.mX - startX >> 2;
    pointY = point.mY - startY >> 2;
    dirY = segment.mEnd.mY - startY >> 2;
    pointX = point.mX - startX >> 2;
    cross = FX_Mul(dirX, pointY) - FX_Mul(dirY, pointX);
    side = 0;
    if (cross < 0) {
        return side - 1;
    }
    if (cross > 0) {
        side = 1;
    }
    return (s8) side;
}

BOOL DoSegmentBoundsOverlap(Segment first, Segment second) {
    s32 secondEndY;
    s32 secondStartY;
    s32 firstStartY;
    s32 firstEndY;
    s32 secondEndX;
    s32 firstStartX;
    s32 firstEndX __attribute__((aligned(4)));

    firstEndX = first.mEnd.mX;
    firstStartX = first.mStart.mX;
    secondEndX = second.mEnd.mX;
    firstEndY = first.mEnd.mY;
    firstStartY = first.mStart.mY;
    secondStartY = second.mStart.mY;
    secondEndY = second.mEnd.mY;
    if (firstStartX >= firstEndX) {
        if ((firstStartX < second.mStart.mX && firstStartX < secondEndX) ||
            (firstEndX > second.mStart.mX && firstEndX > secondEndX)) {
            return FALSE;
        }
    } else if ((firstEndX < second.mStart.mX && firstEndX < secondEndX) ||
               (first.mStart.mX > second.mStart.mX && first.mStart.mX > secondEndX)) {
        return FALSE;
    }
    if (firstStartY >= firstEndY) {
        if ((firstStartY < secondStartY && firstStartY < secondEndY) ||
            (firstEndY > secondStartY && firstEndY > secondEndY)) {
            return FALSE;
        }
    } else if ((firstEndY < secondStartY && firstEndY < secondEndY) ||
               (firstStartY > secondStartY && firstStartY > secondEndY)) {
        return FALSE;
    }
    return TRUE;
}

BOOL DoSegmentsIntersect(Segment first, Segment second) {
    if (DoSegmentBoundsOverlap(first, second) == FALSE) {
        return FALSE;
    }
    s32 startSide = GetSideOfSegment(first, second.mStart);
    if ((s8) (startSide * GetSideOfSegment(first, second.mEnd)) > 0) {
        return FALSE;
    }
    s32 otherSide = GetSideOfSegment(second, first.mStart);
    return (s8) (otherSide * GetSideOfSegment(second, first.mEnd)) <= 0;
}

CCaptureStylerLine::CCaptureStylerLine() {
    mColorIndex = 0;
    mIsOwnLine = FALSE;
    mMaxLength = 0x400000;
    mColor = 0x7fff;
    mPaletteNumber = 0;
    mLinkedLine = NULL;
    CDrawable::mDrawSortKey = 0x60000000;
}

CCaptureStylerLine::~CCaptureStylerLine() {
    Release();
}

void CCaptureStylerLine::Init(s32 capacity) {
    Release();
    CLineBase::Init(capacity);
    mChargeLevel = 0;
    CDrawable::mDrawSortKey = -1;
    mColor = 0x7fff;
}

void CCaptureStylerLine::Release() {
    mLoopSegmentCount = 0;
    CLineBase::Release();
}

void CCaptureStylerLine::SetActorData(ActorData *actorData) {
    mActorData = actorData;
}

void CCaptureStylerLine::SetPaletteNumber(s32 paletteNumber) {
    mPaletteNumber = paletteNumber;
}

void CCaptureStylerLine::AddPoint(s32 x, s32 y) {
    s32 oldStartIndex;
    s32 count;
    u32 index;
    u32 capacity;
    s32 points;
    LineSegment *segments;
    struct LineSegment *segment;
    s32 angleIndex;
    s32 sine;
    s32 sinCos;
    s32 startIndex;

    oldStartIndex = CLineBase::mStartIndex;
    CLineBase::AddPoint(x, y);
    count = CLineBase::mPointCount;
    if (count < 2) {
        return;
    }
    index = count - 2 + CLineBase::mStartIndex;
    capacity = CLineBase::mCapacity;
    points = (s32) CLineBase::mPoints;
    if (index >= capacity) {
        index -= capacity;
    }
    segments = CLineBase::mSegments;
    *(s32 *) ((u8 *) segments + (index << 4)) = *(s32 *) ((u8 *) points + (index << 3));
    segment = &(segments)[index];
    *(s32 *) ((u8 *) segment + 4) = *(s32 *) ((u8 *) points + (index << 3) + 4);
    segment->mEnd.mX = x;
    segment->mEnd.mY = y;
    angleIndex = FX_Atan2Idx(y - segment->mStart.mY, segment->mEnd.mX - (segments)[index].mStart.mX) >> 4 << 1;
    sine = FX_SinCosTable_[angleIndex];
    sinCos = (s32) CLineBase::mSegmentSinCos;
    *(s32 *) ((u8 *) sinCos + (index << 3)) = sine;
    *(s32 *) ((u8 *) sinCos + (index << 3) + 4) = (*(s16 *) ((u8 *) FX_SinCosTable_ + (angleIndex + 1 << 1)));
    startIndex = CLineBase::mStartIndex;
    if (oldStartIndex != startIndex) {
        CCaptureStylerLine *linkedLine = mLinkedLine;
        if (linkedLine != NULL) {
            linkedLine->mLinkedLine = NULL;
            mLinkedLine = NULL;
        }
    }
}

void CCaptureStylerLine::Clear() {
    CCaptureStylerLine *linkedLine;

    CLineBase::Clear();
    mChargeLevel = 0;
    mLevelFrames = 0;
    linkedLine = mLinkedLine;
    if (linkedLine) {
        linkedLine->mLinkedLine = NULL;
        mLinkedLine = NULL;
    }
}

BOOL CCaptureStylerLine::FindSelfCrossing(struct Segment *segment) {
    s32 position;
    u32 index;

    for (position = 0; position < CLineBase::mPointCount - 3; position++) {
        index = position + mStartIndex;
        if (index >= CLineBase::mCapacity) {
            index -= CLineBase::mCapacity;
        }
        if (DoSegmentsIntersect(*segment, mSegments[index]) != FALSE) {
            mCrossingPos = position;
            mLoopSegmentCount = CLineBase::mPointCount - mCrossingPos - 1;
            return TRUE;
        }
    }
    return FALSE;
}

#include "fx_sincos.h"
#include "main/code_02009e6c.h"

inline u32 CCaptureStylerLine::GetLoopStartIndex() {
    u32 i = mCrossingPos + mStartIndex;
    u32 wrappedIndex = i;
    if (i >= CLineBase::mCapacity) {
        wrappedIndex = i - CLineBase::mCapacity;
    }
    return wrappedIndex;
}

static inline void SetVec2Values(struct Vec2 *vector, s32 x, s32 y) {
    vector->mX = x;
    vector->mY = y;
}

void CCaptureStylerLine::CloseLoop(CCaptureCircle *circle) {
    s32 rest;
    s32 count = mLoopSegmentCount;
    struct Segment *segments = circle->mSegments;
    struct Vec2 *sinCos = circle->mSegmentSinCos;

    if (count + GetLoopStartIndex() <= CLineBase::mCapacity) {
        MIi_CpuCopyFast(&mSegments[GetLoopStartIndex()], segments, count << 4);
        MIi_CpuCopyFast(&mSegmentSinCos[GetLoopStartIndex()], sinCos, mLoopSegmentCount << 3);
    } else {
        u32 first = CLineBase::mCapacity - GetLoopStartIndex();
        rest = count - first;
        MIi_CpuCopyFast(&mSegments[GetLoopStartIndex()], segments, first << 4);
        MIi_CpuCopyFast(&mSegmentSinCos[GetLoopStartIndex()], sinCos, first << 3);
        MIi_CpuCopyFast(mSegments, &segments[first], rest << 4);
        MIi_CpuCopyFast(mSegmentSinCos, &sinCos[first], rest << 3);
    }
    segments[mLoopSegmentCount].mStart = segments[mLoopSegmentCount - 1].mEnd;
    segments[mLoopSegmentCount].mEnd = segments[0].mStart;
    u16 angle = FX_Atan2Idx(segments[mLoopSegmentCount].mEnd.mY - segments[mLoopSegmentCount].mStart.mY,
                            segments[mLoopSegmentCount].mEnd.mX - segments[mLoopSegmentCount].mStart.mX);
    SetVec2Values(&sinCos[mLoopSegmentCount], FX_SinCosTable_[(angle >> 4) * 2], FX_SinCosTable_[(angle >> 4) * 2 + 1]);
    circle->mSegmentCount = mLoopSegmentCount + 1;
    if (mLinkedLine != NULL) {
        circle->mLinkKind = CAPTURE_LOOP_LINK_LINKED;
    } else {
        circle->mLinkKind = CAPTURE_LOOP_LINK_NONE;
    }
    circle->ComputeBounds();
    RemovePoints(-mLoopSegmentCount);
}

void CCaptureStylerLine::CloseLinkedLoop(CCaptureCircle *circle) {
    struct Segment linkedSegments[0x200];
    s32 count;
    u32 linkedCount;
    struct Segment *segments;

    count = mLoopSegmentCount;
    segments = circle->mSegments;
    struct Vec2 *sinCos = circle->mSegmentSinCos;
    if ((u32) (mStartIndex + count) <= CLineBase::mCapacity) {
        MIi_CpuCopyFast(mSegments + mStartIndex, segments, count * sizeof(struct Segment));
        MIi_CpuCopyFast(mSegmentSinCos + mStartIndex, sinCos, mLoopSegmentCount * sizeof(struct Vec2));
    } else {
        s32 firstCount = CLineBase::mCapacity - mStartIndex;
        MIi_CpuCopyFast(mSegments + mStartIndex, segments, firstCount * sizeof(struct Segment));
        MIi_CpuCopyFast(mSegments, segments + firstCount, (count - firstCount) * sizeof(struct Segment));
        MIi_CpuCopyFast(mSegments, segments + firstCount, (count - firstCount) * sizeof(struct Segment));
        MIi_CpuCopyFast(mSegmentSinCos, sinCos + firstCount, (count - firstCount) * sizeof(struct Vec2));
    }
    linkedCount = mLinkedLine->mLoopSegmentCount;
    mLinkedLine->TakeLoopSegments(linkedSegments);
    if (count != 0) {
        segments[count].mStart = (&segments[count])[-1].mEnd;
        segments[count].mEnd = (&linkedSegments[linkedCount])[-1].mEnd;
    } else {
        segments[count].mStart = *mPoints;
        segments[count].mEnd = (&linkedSegments[linkedCount])[-1].mEnd;
    }
    for (u32 i = 0; i < linkedCount; i++) {
        (&segments[count])[i + 1].mStart = linkedSegments[linkedCount - 1 - i].mEnd;
        (&segments[count])[i + 1].mEnd = linkedSegments[linkedCount - 1 - i].mStart;
    }
    for (u32 i = count + linkedCount + 1; count < i; count++) {
        s32 angleIndex = FX_Atan2Idx(segments[count].mEnd.mY - segments[count].mStart.mY,
                                     segments[count].mEnd.mX - segments[count].mStart.mX) >>
                         4;
        sinCos[count].mX = FX_SinCosTable_[angleIndex * 2];
        sinCos[count].mY = FX_SinCosTable_[angleIndex * 2 + 1];
    }
    circle->mSegmentCount = mLoopSegmentCount + linkedCount + 1;
    circle->mLinkKind = CAPTURE_LOOP_LINK_SHARED;
    circle->ComputeBounds();
    RemovePoints(mLoopSegmentCount);
}

s32 CCaptureStylerLine::ExtendTo(s32 x, s32 y, CCaptureCircle *circle, s32 *didClose) {
    Segment segment;
    Vec2 lastPoint;
    struct Vec2 firstPoint;
    s32 dirX;
    s32 dirY;
    s32 distance;
    s32 stepCount;

    *didClose = 0;
    if (CLineBase::mPointCount == 0) {
        AddPoint(x, y);
        return 1;
    }
    GetLastPoint(&lastPoint);
    segment.mStart.mX = lastPoint.mX;
    segment.mEnd.mX = x;
    segment.mEnd.mY = y;
    segment.mStart.mY = lastPoint.mY;
    if (CLineBase::mPointCount >= 3 && FindSelfCrossing(&segment) != FALSE) {
        CloseLoop(circle);
        *didClose = 1;
    } else if (mLinkedLine != NULL && mLinkedLine->FindLinkedCrossing(&segment, CLineBase::mPointCount) != FALSE) {
        mLoopSegmentCount = CLineBase::mPointCount - 1;
        CloseLinkedLoop(circle);
        *didClose = 1;
        CLineBase::Clear();
        mLinkedLine->GetFirstPoint(&firstPoint);
        AddPoint(firstPoint.mX, firstPoint.mY);
    }
    GetLastPoint(&lastPoint);
    dirX = ABS(x - lastPoint.mX);
    dirY = ABS(y - lastPoint.mY);
    if (MUL_FIXED12_ROUNDED(dirX, dirX) + MUL_FIXED12_ROUNDED(dirY, dirY) >= 0x40000) {
        distance = ComputeApproxLength(dirX, dirY);
        dirX = ((s64) (x - lastPoint.mX) << 12) / distance;
        dirY = ((s64) (y - lastPoint.mY) << 12) / distance;
        stepCount = (s32) (((s64) distance << 12) / 0x8000) >> 12;
        s32 i = 0;
        if (i < stepCount) {
            s32 stepY = MUL_FIXED12_ROUNDED(dirY, 0x8000);
            s32 stepX = MUL_FIXED12_ROUNDED(dirX, 0x8000);
            for (; i < stepCount; i++) {
                while (mLength + 0x8000 > mMaxLength) {
                    RemovePoints(1);
                    if (mLinkedLine != NULL) {
                        mLinkedLine->mLinkedLine = NULL;
                        mLinkedLine = NULL;
                    }
                }
                GetLastPoint(&lastPoint);
                AddPoint(lastPoint.mX + stepX, lastPoint.mY + stepY);
            }
        }
        return stepCount;
    }
    return 0;
}

LineSegment *CCaptureStylerLine::FindSegmentInCircle(struct Vec3 *circle) {
    s32 count;
    s32 position;
    u32 index;
    u32 hitIndex;

    count = CLineBase::mPointCount;
    if (count < 2) {
        return NULL;
    }
    position = 0;
    while (position < CLineBase::mPointCount - 1) {
        index = position + mStartIndex;
        if (index >= CLineBase::mCapacity) {
            index -= CLineBase::mCapacity;
        }
        if (DoesCircleOverlapSegment(&mSegments[index], (struct Circle *) circle) != 0) {
            hitIndex = position + mStartIndex;
            if (hitIndex >= CLineBase::mCapacity) {
                hitIndex -= CLineBase::mCapacity;
            }
            return &mSegments[hitIndex];
            break;
        }
        position++;
    }
    return NULL;
}

static inline u32 GetRingIndex(CCaptureStylerLine *line, u32 offset) {
    u32 index = offset + line->mStartIndex;
    if (index >= line->CLineBase::mCapacity) {
        index -= line->CLineBase::mCapacity;
    }
    return index;
}

LineSegment *CCaptureStylerLine::FindRayHit(struct Segment *ray, s32 radius) {
    s32 position;
    u32 index;
    struct Circle startCircle;

    if (CLineBase::mPointCount < 2) {
        return NULL;
    }
    startCircle.mRadius = radius + 0x1000;
    for (position = 0; position < CLineBase::mPointCount - 1; position++) {
        struct LineSegment *segments = mSegments;
        index = GetRingIndex(this, position);
        startCircle.mX = *(s32 *) &segments[index];
        startCircle.mY = *((s32 *) &segments[index] + 1);
        index = GetRingIndex(this, position);
        if (DoSegmentsIntersect(*ray, mSegments[index]) != FALSE && DoesCircleOverlapSegment(ray, &startCircle) != 0) {
            index = GetRingIndex(this, position);
            return &mSegments[index];
        }
    }
    return NULL;
}

BOOL CCaptureStylerLine::UpdateColorAndLevelFrames() {
    CCaptureStylerLine *self;
    s32 nextColor;
    u32 nextColorByte;
    s32 nextColor2;
    u32 nextColorByte2;

    self = this;
    if (self->mChargeLevel == 3) {
        if ((gCurrentCaptureContext->mUpdateFrames & 7) == 0) {
            nextColor = self->mColorIndex + 1;
            nextColorByte = nextColor & 0xff;
            self->mColorIndex = nextColor;
            if (nextColorByte >= 0xc) {
                self->mColorIndex = 0;
            }
        }
        self->mLevelFrames++;
        if (self->mLevelFrames >= 0x12c) {
            self->mLevelFrames = 0x12c;
        }
    } else {
        nextColor2 = self->mColorIndex + 1;
        nextColorByte2 = nextColor2 & 0xff;
        self->mColorIndex = nextColor2;
        if (nextColorByte2 >= 0xc) {
            self->mColorIndex = 0;
        }
    }
    return TRUE;
}

BOOL CCaptureStylerLine::IsNearLineStart(struct Vec2 *point) {
    struct Vec2 *firstPoint;
    Vec2 delta;

    if (CLineBase::mPointCount == 0) {
        return FALSE;
    }
    if (mLinkedLine != NULL) {
        return FALSE;
    }
    firstPoint = &mPoints[mStartIndex];
    delta.mX = point->mX - firstPoint->mX;
    delta.mY = point->mY - firstPoint->mY;
    return delta.LengthSquared() < 0x100000;
}

BOOL CCaptureStylerLine::FindLinkedCrossing(struct Segment *segment, s32 otherCount) {
    s32 count;
    s32 position;
    u32 index;

    count = CLineBase::mPointCount;
    for (position = otherCount < 2; position < CLineBase::mPointCount - 1; position++) {
        index = position + mStartIndex;
        if (index >= (CLineBase::mCapacity)) {
            index -= (CLineBase::mCapacity);
        }
        if (DoSegmentsIntersect(*segment, mSegments[index]) != FALSE) {
            mCrossingPos = position;
            mLoopSegmentCount = position + 1;
            return TRUE;
        }
    }
    return FALSE;
}

void CCaptureStylerLine::TakeLoopSegments(Segment *outSegments) {
    s32 count __attribute__((aligned(4)));
    s32 startIndex;
    u32 capacity;
    s32 firstCount;

    count = mLoopSegmentCount;
    startIndex = mStartIndex;
    capacity = CLineBase::mCapacity;
    if ((startIndex + count) <= capacity) {
        MIi_CpuCopyFast(&mSegments[startIndex], outSegments, count << 4);
    } else {
        firstCount = capacity - startIndex;
        MIi_CpuCopyFast(&mSegments[startIndex], outSegments, firstCount << 4);
        MIi_CpuCopyFast(mSegments, outSegments + firstCount, count - firstCount << 4);
    }
    RemovePoints(mLoopSegmentCount);
}

BOOL CCaptureStylerLine::IsStillAtStart(struct Vec2 *point) {
    struct Vec2 *firstPoint;
    Vec2 delta;

    if ((u32) CLineBase::mPointCount <= 2) {
        firstPoint = &mPoints[mStartIndex];
        delta.mX = point->mX - firstPoint->mX;
        delta.mY = point->mY - firstPoint->mY;
        if (delta.LengthSquared() < 0x40000) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL CCaptureStylerLine::IsFirstChargeLevel() {
    return mChargeLevel == 1;
}

BOOL CCaptureStylerLine::IsNearFirstChargeStart(struct Vec2 *point) {
    struct Vec2 *points;
    s32 startIndex;
    Vec2 delta;

    if (IsFirstChargeLevel() != FALSE) {
        points = mPoints;
        startIndex = mStartIndex;
        __typeof__(points[startIndex]) *firstPoint = &points[startIndex];
        delta.mX = point->mX - firstPoint->mX;
        delta.mY = point->mY - firstPoint->mY;
        if (delta.LengthSquared() < 0x100000) {
            return TRUE;
        }
    }
    return FALSE;
}

void AddStylerLineToRenderer(CCaptureStylerLine *line) {
    gRenderer.AddDrawable(line);
}

s32 CCaptureStylerLine::SetupDraw(s32 depth, struct Vec2 *position) {
    s32 count;

    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    if (mChargeLevel == 0) {
        count = CLineBase::mPointCount - 1;
        if (count <= 1) {
            count = 1;
        }
        return count;
    }
    return 1;
}

const u16 gStylerLineColors[12] = {0x421f, 0x431f, 0x43ff, 0x43f8, 0x43f0, 0x63f0,
                                   0x7ff0, 0x7f10, 0x7e10, 0x7e18, 0x7e1f, 0x621f};

void CCaptureStylerLine::SubmitDraw(IDrawableListener *listener) {
    s32 chargeLevel;

    if (CLineBase::mPointCount < 2) {
        if (listener != NULL) {
            listener->OnDrawDone();
        }
        return;
    }
    chargeLevel = mChargeLevel;
    if (!gCurrentCaptureContext->IsSinglePlay()) {
        chargeLevel = 0;
    }
    switch (chargeLevel) {
        case 0:
            DrawNormal();
            break;
        case 1:
            DrawCharged();
            break;
        case 2:
            DrawHighCharged();
            break;
        case 3:
            DrawHighCharged();
            break;
        default:
            DrawNormal();
            break;
    }
    if (listener != NULL) {
        listener->OnDrawDone();
    }
}

struct Quad6550 {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
};
struct Half6550 {
    s32 x;
    s32 y;
};
struct Trail6550 {
    u8 pad_00[4];
    u32 mCapacity;
    s32 mPointCount;
    u32 mStartIndex;
    u8 pad_10[0x10];
    Quad6550 *mSegments;
    Half6550 *mSegmentSinCos;
    u8 pad_28[0x21];
    u8 mColorIndex;
    u8 pad_4a[2];
    BOOL mIsOwnLine;
    u8 pad_50[8];
    s32 mPaletteNumber;
};
struct Img6200 {
    u8 pad_00[4];
    s32 mFormat;
    u8 pad_08[4];
    s32 mVramKey;
};
struct Pltt6200 {
    s32 mFormat;
    s32 mVramKey;
};
struct Tex6200 {
    u8 pad_00[0xc];
    u32 mCharsCount;
    u8 pad_10[8];
    Pltt6200 *mPalette;
    u8 pad_1c[4];
    Img6200 **mChars;
};
struct Ref6200 {
    u8 pad_00[0x4c];
    BOOL mIsOwnLine;
};
struct Trail6200 {
    u8 pad_00[4];
    u32 mCapacity;
    s32 mPointCount;
    u32 mStartIndex;
    u8 pad_10[0x10];
    Quad6550 *mSegments;
    Half6550 *mSegmentSinCos;
    u8 pad_28[0x24];
    BOOL mIsOwnLine;
    u8 pad_50[4];
    u16 mColor;
    u16 pad_56;
    s32 mPaletteNumber;
    Tex6200 *mActorData;
    Ref6200 *mLinkedLine;
};
static inline void TexCoord_6200(s16 texCoordS, s16 texCoordT) {
    reg_G3_TEXCOORD = (u16) texCoordS | (u16) texCoordT << 16;
}
static inline Img6200 *GetImg_6200(Tex6200 *actorData, u32 charIndex = 0) {
    if (actorData->mChars != NULL && actorData->mCharsCount > charIndex) {
        return actorData->mChars[charIndex];
    }
    return NULL;
}
static inline u32 PlttAddr_6200(Pltt6200 *palette) {
    return (u16) palette->mVramKey << 3;
}
static inline void PlttBase_6200(u32 addr, s32 fmt) {
    reg_G3_TEXPLTT_BASE = addr >> (4 - (fmt == 2));
}
void CCaptureStylerLine::DrawNormal() {
    Trail6200 *self = (Trail6200 *) this;
    if (self->mPointCount < 2) {
        return;
    }
    Tex6200 *actorData = self->mActorData;
    Img6200 *texture = GetImg_6200(actorData);
    Pltt6200 *palette = self->mActorData->mPalette;
    reg_G3_TEXIMAGE_PARAM = (u16) texture->mVramKey & ~0xe0000000 | (texture->mFormat << 0x1a) | 0x230000 | 0x61000000;
    PlttBase_6200(PlttAddr_6200(palette) + (self->mPaletteNumber << 5), palette->mFormat);
    if (self->mIsOwnLine != FALSE || (self->mLinkedLine != NULL && self->mLinkedLine->mIsOwnLine != FALSE)) {
        G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (self->mPaletteNumber + 1 << 0x18);
    }
    s32 width = self->mIsOwnLine != FALSE ? 4 : 2;
    if (self->mLinkedLine != NULL && self->mLinkedLine->mIsOwnLine != FALSE) {
        width = 4;
    }
    G3_Color(self->mColor);
    G3_Begin(3);
    u32 start = self->mStartIndex;
    if (start >= self->mCapacity) {
        start -= self->mCapacity;
    }
    Half6550 *sinCos = &self->mSegmentSinCos[start];
    Quad6550 *segment = &self->mSegments[start];
    s32 startOffsetX = sinCos->x * width;
    s32 startOffsetY = sinCos->y * width;
    TexCoord_6200(0x20000 >> 8, 0);
    G3_Vtx((segment->x0 + startOffsetX) >> 12, (segment->y0 - startOffsetY) >> 12, 0);
    TexCoord_6200(0, 0);
    G3_Vtx((segment->x0 - startOffsetX) >> 12, (segment->y0 + startOffsetY) >> 12, 0);
    for (u32 i = 0; i < (u32) (self->mPointCount - 1); i++) {
        u32 index = i + self->mStartIndex;
        u32 nextIndex = i + 1 + self->mStartIndex;
        if (index >= self->mCapacity) {
            index -= self->mCapacity;
        }
        if (nextIndex >= self->mCapacity) {
            nextIndex -= self->mCapacity;
        }
        Quad6550 *current = &self->mSegments[index];
        s32 angleIndex = FX_Atan2Idx(self->mSegmentSinCos[index].y + self->mSegmentSinCos[nextIndex].y,
                                     self->mSegmentSinCos[index].x + self->mSegmentSinCos[nextIndex].x) >>
                         4;
        s32 sine = FX_SinCosTable_[angleIndex * 2];
        s32 cosine = FX_SinCosTable_[angleIndex * 2 + 1];
        s32 offsetX = width * cosine;
        s32 offsetY = width * sine;
        s32 texT = (i & 0x1f) << 12;
        TexCoord_6200(0x20000 >> 8, texT >> 8);
        G3_Vtx((current->x1 + offsetX) >> 12, (current->y1 - offsetY) >> 12, i);
        TexCoord_6200(0, texT >> 8);
        G3_Vtx((current->x1 - offsetX) >> 12, (current->y1 + offsetY) >> 12, i);
    }
    G3_End();
}

extern const u16 gStylerLineColors[];

void CCaptureStylerLine::DrawCharged() {
    Trail6550 *self = (Trail6550 *) this;
    u32 colorIndex = self->mColorIndex;
    u32 i;
    if (self->mIsOwnLine != FALSE) {
        G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (self->mPaletteNumber + 1 << 0x18);
    }
    reg_G3_TEXIMAGE_PARAM = 0x41230000;
    reg_G3_TEXPLTT_BASE = 0;
    if (self->mPointCount < 2) {
        return;
    }
    G3_Begin(3);
    u32 start = self->mStartIndex;
    if (start >= self->mCapacity) {
        start -= self->mCapacity;
    }
    Half6550 *sinCos = &self->mSegmentSinCos[start];
    Quad6550 *segment = &self->mSegments[start];
    s32 startSin = sinCos->x;
    s32 startCos = sinCos->y;
    G3_Color(gStylerLineColors[colorIndex]);
    G3_Vtx((segment->x0 + (startSin << 1)) >> 12, (segment->y0 - (startCos << 1)) >> 12, 0);
    G3_VtxXY((segment->x0 - (startSin << 1)) >> 12, (segment->y0 + (startCos << 1)) >> 12);
    for (i = 0; i < (self->mPointCount - 1); i++) {
        colorIndex = (colorIndex + 1) & 0xff;
        if (colorIndex >= 0xc) {
            colorIndex = 0;
        }
        u32 index = i + self->mStartIndex;
        if (index >= self->mCapacity) {
            index -= self->mCapacity;
        }
        Quad6550 *current = &self->mSegments[index];
        Half6550 *currentSinCos = &self->mSegmentSinCos[index];
        s32 sine = currentSinCos->x;
        s32 cosine = currentSinCos->y;
        G3_Color(gStylerLineColors[colorIndex]);
        G3_VtxXY((current->x1 + (sine << 1)) >> 12, (current->y1 - (cosine << 1)) >> 12);
        G3_VtxXY((current->x1 - (sine << 1)) >> 12, (current->y1 + (cosine << 1)) >> 12);
    }
    G3_End();
}

void CCaptureStylerLine::DrawHighCharged() {
    Trail6550 *self = (Trail6550 *) this;
    u32 colorIndex = self->mColorIndex;
    u32 i;
    if (self->mIsOwnLine != FALSE) {
        G3_PolygonAttr(0, 0, 3, 0, 0x1f, 0);
    } else {
        reg_G3_POLYGON_ATTR = 0x1000c0 | (self->mPaletteNumber + 1 << 0x18);
    }
    reg_G3_TEXIMAGE_PARAM = 0x41230000;
    reg_G3_TEXPLTT_BASE = 0;
    if (self->mPointCount < 2) {
        return;
    }
    G3_Begin(3);
    u32 start = self->mStartIndex;
    if (start >= self->mCapacity) {
        start -= self->mCapacity;
    }
    Half6550 *sinCos = &self->mSegmentSinCos[start];
    Quad6550 *segment = &self->mSegments[start];
    s32 startSin = sinCos->x;
    s32 startCos = sinCos->y;
    G3_Color(gStylerLineColors[colorIndex]);
    G3_Vtx((segment->x0 + (startSin << 2)) >> 12, (segment->y0 - (startCos << 2)) >> 12, 0);
    G3_VtxXY((segment->x0 - (startSin << 2)) >> 12, (segment->y0 + (startCos << 2)) >> 12);
    for (i = 0; i < (self->mPointCount - 1); i++) {
        colorIndex = (colorIndex + 1) & 0xff;
        if (colorIndex >= 0xc) {
            colorIndex = 0;
        }
        u32 index = i + self->mStartIndex;
        if (index >= self->mCapacity) {
            index -= self->mCapacity;
        }
        Quad6550 *current = &self->mSegments[index];
        Half6550 *currentSinCos = &self->mSegmentSinCos[index];
        s32 sine = currentSinCos->x;
        s32 cosine = currentSinCos->y;
        G3_Color(gStylerLineColors[colorIndex]);
        G3_VtxXY((current->x1 + (sine << 2)) >> 12, (current->y1 - (cosine << 2)) >> 12);
        G3_VtxXY((current->x1 - (sine << 2)) >> 12, (current->y1 + (cosine << 2)) >> 12);
    }
    G3_End();
}

s32 CCaptureStylerLine::GetLength() {
    s32 count;

    count = CLineBase::mPointCount;
    return count > 0 ? count - 1 << 0xf : 0;
}
