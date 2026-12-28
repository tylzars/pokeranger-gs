#include "unk_plain_types.h"
#include "ov002/code_020ebfe0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ea8c0.h"
#include "main/code_0201c000.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d8404_ov002.h"
#include "fx_mtx44.h"
#include "main/code_02001000.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "fx_sincos.h"
#include "code_02074a94.h"

FieldTouchManage gFieldTouchManage;

void CFieldFollowTrail::ComputeNextPosition(struct Vec2 *position, struct Vec2 *followedPosition,
                                            struct Vec2 *outPosition, s32 minGap, s32 maxStep, BOOL keepsGap) {
    struct Vec2 nextPoint;

    AdvanceNextPoint(position, followedPosition, &nextPoint);
    s32 diffY, diffX;
    diffX = nextPoint.mX - position->mX;
    diffY = nextPoint.mY - position->mY;
    s32 distance = ComputeApproxLength(diffX, diffY);
    if (keepsGap == TRUE && distance < maxStep) {
        struct Vec2 point = nextPoint;
        AdvanceNextPoint(&point, followedPosition, &nextPoint);
        diffX = nextPoint.mX - position->mX;
        diffY = nextPoint.mY - position->mY;
        distance = ComputeApproxLength(diffX, diffY);
    }
    if (distance > maxStep) {
        u16 angle = FX_Atan2Idx(diffY, diffX);
        s32 y = FX_Mul(FX_SinIdx(angle), maxStep);
        s32 x = FX_Mul(FX_CosIdx(angle), maxStep);
        if (x == 0 && diffX != 0) {
            x = diffX;
        }
        if (y == 0 && diffY != 0) {
            y = diffY;
        }
        *&nextPoint = Vec2WithConstructors(position->mX + x, position->mY + y);
    }
    if (keepsGap == TRUE &&
        ComputeApproxLength(nextPoint.mX - followedPosition->mX, nextPoint.mY - followedPosition->mY) < minGap) {
        s32 distX = nextPoint.mX;
        distX -= position->mX;
        s32 distY = nextPoint.mY;
        distY -= position->mY;
        u16 angle = FX_Atan2Idx(distY, distX);
        u16 inv = -angle;
        s32 sin = FX_SinIdx(inv);
        s32 cos = FX_CosIdx(inv);
        Vec2WithConstructors followedOffset(followedPosition->mX - position->mX, followedPosition->mY - position->mY);
        s32 rotatedX = FX_Mul(cos, followedOffset.mX) - FX_Mul(sin, followedOffset.mY);
        s32 rotatedY = FX_Mul(sin, followedOffset.mX) + FX_Mul(cos, followedOffset.mY);
        s32 halfChord = FX_Sqrt(FX_Mul(minGap, minGap) - FX_Mul(rotatedY, rotatedY));
        s32 stopDistance = rotatedX - halfChord;
        nextPoint.mX = position->mX + FX_Mul(stopDistance, FX_CosIdx(angle));
        nextPoint.mY = position->mY + FX_Mul(stopDistance, FX_SinIdx(angle));
    }
    outPosition->mX = nextPoint.mX;
    outPosition->mY = nextPoint.mY;
}

static inline void StorePointAt(CFieldFollowTrail *trail, struct Vec2 *point, s32 index) {
    Vec2 *slot = &trail->mPoints[index];
    slot->mX = point->mX;
    slot->mY = point->mY;
    trail->mPointCount++;
}
void CFieldFollowTrail::AddPoint(struct Vec2 *point) {
    s32 index;
    s32 droppedCount;
    u32 unused __attribute__((aligned(4)));
    s32 cellX;
    s32 cellY;
    s32 count;
    s32 endIndex;

    count = mPointCount;
    cellY = point->mY & ~0x7fff;
    cellX = point->mX & ~0x7fff;
    if (count != 0) {
        endIndex = mFirstPointIndex + count;
        index = (endIndex - 1) & 0x1f;
        if (cellX == (mPoints[index].mX & ~0x7fff) && cellY == (mPoints[index].mY & ~0x7fff)) {
            return;
        }
        droppedCount = 0;
        if (count > 0) {
            do {
                if (cellX == (mPoints[index].mX & ~0x7fff) && cellY == (mPoints[index].mY & ~0x7fff)) {
                    mPointCount = mPointCount - droppedCount;
                    return;
                }
                index = (index - 1) & 0x1f;
                droppedCount++;
            } while (droppedCount < count);
        }
        if ((u32) count >= 0x20) {
            return;
        }
        mPoints[endIndex & 0x1f] = *point;
        mPointCount = mPointCount + 1;
        return;
    }
    mFirstPointIndex = 0;
    StorePointAt(this, point, mFirstPointIndex);
}

void CFieldFollowTrail::AdvanceNextPoint(struct Vec2 *position, struct Vec2 *goalPosition, struct Vec2 *outPoint) {
    s32 goalAngle;
    s32 angleDiff;
    s32 count;
    s32 index;
    s32 i;
    s32 loopAngleDiff;

    s32 x = position->mX >> 0xc;
    s32 y = position->mY >> 0xc;
    if (x == mPoints[mFirstPointIndex].mX >> 0xc && y == mPoints[mFirstPointIndex].mY >> 0xc && mPointCount > 1) {
        mFirstPointIndex = (mFirstPointIndex + 1) & 0x1f;
        mPointCount = mPointCount - 1;
    }
    outPoint->mX = mPoints[mFirstPointIndex].mX;
    outPoint->mY = mPoints[mFirstPointIndex].mY;
    goalAngle = FX_Atan2Idx(goalPosition->mY - position->mY, goalPosition->mX - position->mX) << 0x10;
    Vec2 *firstPoint = &mPoints[mFirstPointIndex];
    s32 diffX = firstPoint->mX - position->mX;
    s32 diffY = firstPoint->mY - position->mY;
    angleDiff = (s16) ((goalAngle >> 0x10) - (s16) FX_Atan2Idx(diffY, diffX));
    if (angleDiff < 0) {
        angleDiff = -angleDiff;
    }
    if (angleDiff <= 0x4000) {
        return;
    }
    count = mPointCount;
    index = (mFirstPointIndex + count - 1) & 0x1f;
    i = 1;
    for (; i < mPointCount; i++) {
        loopAngleDiff = (s16) ((goalAngle >> 0x10) - (s16) FX_Atan2Idx(diffY, diffX));
        if (loopAngleDiff < 0) {
            loopAngleDiff = -loopAngleDiff;
        }
        if (loopAngleDiff > 0x4000) {
            Vec2WithConstructors point = mPoints[index];
            Vec2 hitPosition;
            if (gFieldPartyManage.IsPathBlocked(position, &point, 0x7000, &hitPosition, 1) == FALSE) {
                mPointCount = mPointCount - ((index - mFirstPointIndex + 0x20) & 0x1f);
                mFirstPointIndex = index;
                outPoint->mX = mPoints[index].mX;
                outPoint->mY = mPoints[mFirstPointIndex].mY;
                return;
            }
        }
        index = (index - 1) & 0x1f;
    }
}

Vec2 *CFieldFollowTrail::GetActorPosition(CFieldActor *actor) {
    switch ((((u32) actor->mObjectId >> 0x1c) & 0xf)) {
        case ACTOR_GROUP_WILD_POKEMON:
            return &actor->mMover.mPosition;
    }
    return actor->GetPosition();
}

static inline Vec2WithConstructors GetOffsetBetween(const Vec2 &goal, const Vec2 &position) {
    return Vec2WithConstructors(goal.mX - position.mX, goal.mY - position.mY);
}

BOOL CFieldFollowTrail::MoveTowardLeader(CFieldActor *follower, s32 speed) {
    Vec2 leaderPosition = *GetActorPosition(mLeader);
    Vec2 followedPosition = *GetActorPosition(mFollowedActor);
    Vec2 destination;
    destination.mX = leaderPosition.mX + mLeaderOffset.mX;
    destination.mY = leaderPosition.mY + mLeaderOffset.mY;
    Vec2 position = *GetActorPosition(follower);
    Vec2WithConstructors remaining = GetOffsetBetween(destination, position);
    if (remaining.mX == 0 && remaining.mY == 0) {
        mPointCount = 0;
        return TRUE;
    }
    if (destination.mX != mPoints[mFirstPointIndex].mX || destination.mY != mPoints[mFirstPointIndex].mY) {
        if (gFieldPartyManage.IsPathBlocked(&position, &destination, 0x7000, NULL, 1) == FALSE) {
            mPointCount = 0;
            AddPoint(&destination);
        } else {
            AddPoint(&followedPosition);
            AdvanceNextPoint(&position, &followedPosition, &destination);
            if (position.mX == destination.mX && position.mY == destination.mY) {
                destination =
                    Vec2WithConstructors(leaderPosition.mX + mLeaderOffset.mX, leaderPosition.mY + mLeaderOffset.mY);
                mPointCount = 0;
                AddPoint(&destination);
            }
        }
    }
    follower->StartMoveBySpeed(&destination, speed);
    return FALSE;
}

BOOL CFieldFollowTrail::IsLeaderMoving() {
    CFieldActor *leader;
    BOOL isMoving;
    s32 directionX;
    s32 directionY;

    leader = mLeader;
    isMoving = TRUE;
    directionX = leader->mMoveDirection.mX;
    if (directionX == 0) {
        directionY = leader->mMoveDirection.mY;
        if (directionY == 0) {
            isMoving = FALSE;
        }
    }
    return isMoving;
}

FieldTouchManage::FieldTouchManage() {
    mTouchables = NULL;
    mCapacity = 0;
    mFrontCount = 0;
    mBackIndex = 0;
    mListHead = NULL;
    mHoveredTouchable = NULL;
    mWasDown = FALSE;
}

FieldTouchManage::~FieldTouchManage() {}

void FieldTouchManage::Init(s32 capacity) {
    if (mTouchables != NULL) {
        delete[] mTouchables;
        mTouchables = NULL;
    }
    mCapacity = capacity;
    if (capacity != 0) {
        mTouchables = new CFieldTouchable *[capacity];
        mFrontCount = 0;
        mBackIndex = capacity - 1;
    }
    mListHead = NULL;
    mHoveredTouchable = NULL;
    mExclusiveTouchable = NULL;
    mWasDown = FALSE;
}

void FieldTouchManage::Release() {
    if (mTouchables == NULL) {
        return;
    }
    delete[] mTouchables;
    mTouchables = NULL;
}

void FieldTouchManage::Reset() {
    mFrontCount = 0;
    mBackIndex = mCapacity - 1;
    mListHead = NULL;
    mExclusiveTouchable = NULL;
    mHoveredTouchable = NULL;
    mWasDown = FALSE;
}

s32 FieldTouchManage::Add(CFieldTouchable *touchable, BOOL isFront) {
    BOOL isAdded;
    s32 frontIndex;
    s32 backIndex;
    CFieldTouchable *nextNode;
    CFieldTouchable *previousNode;

    isAdded = FALSE;
    if (isFront != 0) {
        frontIndex = mFrontCount;
        if (frontIndex <= mBackIndex) {
            mFrontCount = frontIndex + 1;
            isAdded = TRUE;
            mTouchables[frontIndex] = touchable;
        }
    } else {
        backIndex = mBackIndex;
        if (backIndex >= mFrontCount) {
            mBackIndex = backIndex - 1;
            isAdded = TRUE;
            mTouchables[backIndex] = touchable;
        }
    }
    if (isAdded != 0) {
        nextNode = mListHead;
        previousNode = NULL;
        for (; nextNode; nextNode = nextNode->mNext) {
            if (nextNode->mPriority <= touchable->mPriority) {
                break;
            }
            previousNode = nextNode;
        }
        touchable->mNext = nextNode;
        if (!previousNode) {
            mListHead = touchable;
        } else {
            previousNode->mNext = touchable;
        }
    }
    return 0;
}

void FieldTouchManage::Update(CFieldContext *context) {
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
    BOOL isLifted = FALSE;
    if (touchPanel->mPressed != 0 || touchPanel->mDown != 0) {
        mWasDown = TRUE;
    } else if (mWasDown != FALSE) {
        mWasDown = isLifted;
        isLifted = TRUE;
    }
    if (touchPanel->mPressed != 0 || touchPanel->mDown != 0 || touchPanel->mReleased != 0 || isLifted != 0) {
        Vec2 screenPosition;
        Vec2 worldPosition;
        s32 screenY = touchPanel->mY << 0xc;
        screenPosition.mX = touchPanel->mX << 0xc;
        screenPosition.mY = screenY;
        ScreenToWorld(&context->mCamera.mCamera.mPos, &screenPosition, &worldPosition);
        s32 x = worldPosition.mX;
        s32 y = worldPosition.mY;
        if (mExclusiveTouchable) {
            IFieldTouchInputListener *listener = mExclusiveTouchable->mListener;
            if (listener) {
                if (touchPanel->mPressed != 0) {
                    listener->OnTouchPressed(context, x, y);
                } else if (touchPanel->mDown != 0) {
                    listener->OnTouchHeld(context, x, y);
                } else if (touchPanel->mReleased != 0 || isLifted != 0) {
                    listener->OnTouchReleased(context, x, y);
                }
            }
            mHoveredTouchable = mExclusiveTouchable;
        } else {
            CFieldTouchable *touchable = mListHead;
            CFieldTouchable *hovered = NULL;
            while (touchable) {
                IFieldTouchInputListener *listener = touchable->mListener;
                if (listener) {
                    if (listener->IsTouchHit(x, y) != 0) {
                        s32 result = 0;
                        if (listener) {
                            if (touchPanel->mPressed != 0 && !touchPanel->mHeldSinceReset) {
                                result = listener->OnTouchPressed(context, x, y);
                            } else if (touchPanel->mDown != 0 &&
                                       (!touchPanel->mHeldSinceReset || touchable->mAcceptsHeldPen != FALSE)) {
                                result = listener->OnTouchHeld(context, x, y);
                                if (hovered == NULL || result != 0) {
                                    hovered = touchable;
                                }
                            } else if ((touchPanel->mReleased != 0 || isLifted != 0) && !touchPanel->mHeldSinceReset) {
                                result = listener->OnTouchReleased(context, x, y);
                                if (touchable == mHoveredTouchable) {
                                    mHoveredTouchable = NULL;
                                }
                            }
                        }
                        if (result != 0) {
                            break;
                        }
                    }
                }
                touchable = touchable->mNext;
            }
            if (hovered != mHoveredTouchable) {
                if (mHoveredTouchable) {
                    mHoveredTouchable->mListener->OnTouchExited(context, x, y);
                }
                mHoveredTouchable = hovered;
                if (hovered) {
                    hovered->mListener->OnTouchEntered(context, x, y);
                }
            }
        }
    }
    mFrontCount = 0;
    mListHead = NULL;
}

void FieldTouchManage::SetExclusiveTouchable(CFieldTouchable *touchable) {
    mExclusiveTouchable = touchable;
}
