#include "unk_plain_types.h"
#include "ov002/code_020ebfe0.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e457c.h"
#include "ov002/code_020d8404_ov002.h"
#include "fx_mtx44.h"

Unkov002_020ec7a8 gFieldTouchManage;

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
        *&nextPoint = Unk020031acB(position->mX + x, position->mY + y);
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
        Unk020031acB followedOffset(followedPosition->mX - position->mX, followedPosition->mY - position->mY);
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

static inline void AddPoint_inline(CFieldFollowTrail *a0, struct Vec2 *p, s32 i) {
    Vec2 *d = &a0->mPoints[i];
    d->mX = p->mX;
    d->mY = p->mY;
    a0->mPointCount++;
}
void CFieldFollowTrail::AddPoint(struct Vec2 *point) {
    s32 index;
    s32 droppedCount;
    u32 v7 __attribute__((aligned(4)));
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
    AddPoint_inline(this, point, mFirstPointIndex);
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
            Unk020031acB point = mPoints[index];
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
    switch ((((u32) actor->mUnk_08 >> 0x1c) & 0xf)) {
        case 1:
            return &actor->mMover.mPosition;
    }
    return actor->GetPosition();
}

static inline Unk020031acB MoveTowardLeader_inline(const Vec2 &a, const Vec2 &b) {
    return Unk020031acB(a.mX - b.mX, a.mY - b.mY);
}

BOOL CFieldFollowTrail::MoveTowardLeader(CFieldActor *follower, s32 speed) {
    Vec2 leaderPosition = *GetActorPosition(mLeader);
    Vec2 followedPosition = *GetActorPosition(mFollowedActor);
    Vec2 destination;
    destination.mX = leaderPosition.mX + mLeaderOffset.mX;
    destination.mY = leaderPosition.mY + mLeaderOffset.mY;
    Vec2 position = *GetActorPosition(follower);
    Unk020031acB remaining = MoveTowardLeader_inline(destination, position);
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
                destination = Unk020031acB(leaderPosition.mX + mLeaderOffset.mX, leaderPosition.mY + mLeaderOffset.mY);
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

Unkov002_020ec7a8::Unkov002_020ec7a8() {
    mUnk_00 = NULL;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = NULL;
    mUnk_18 = NULL;
    mUnk_1c = FALSE;
}

Unkov002_020ec7a8::~Unkov002_020ec7a8() {}

void Unkov002_020ec7a8::Init(s32 capacity) {
    if (mUnk_00 != NULL) {
        delete[] mUnk_00;
        mUnk_00 = NULL;
    }
    mUnk_04 = capacity;
    if (capacity != 0) {
        mUnk_00 = new CFieldTouchable *[capacity];
        mUnk_08 = 0;
        mUnk_0c = capacity - 1;
    }
    mUnk_10 = NULL;
    mUnk_18 = NULL;
    mUnk_14 = NULL;
    mUnk_1c = FALSE;
}

void Unkov002_020ec7a8::Release() {
    if (mUnk_00 == NULL) {
        return;
    }
    delete[] mUnk_00;
    mUnk_00 = NULL;
}

void Unkov002_020ec7a8::Reset() {
    mUnk_08 = 0;
    mUnk_0c = mUnk_04 - 1;
    mUnk_10 = NULL;
    mUnk_14 = NULL;
    mUnk_18 = NULL;
    mUnk_1c = FALSE;
}

s32 Unkov002_020ec7a8::Add(CFieldTouchable *touchable, BOOL isFront) {
    BOOL isAdded;
    s32 frontIndex;
    s32 backIndex;
    CFieldTouchable *nextNode;
    CFieldTouchable *previousNode;

    isAdded = FALSE;
    if (isFront != 0) {
        frontIndex = mUnk_08;
        if (frontIndex <= mUnk_0c) {
            mUnk_08 = frontIndex + 1;
            isAdded = TRUE;
            mUnk_00[frontIndex] = touchable;
        }
    } else {
        backIndex = mUnk_0c;
        if (backIndex >= mUnk_08) {
            mUnk_0c = backIndex - 1;
            isAdded = TRUE;
            mUnk_00[backIndex] = touchable;
        }
    }
    if (isAdded != 0) {
        nextNode = mUnk_10;
        previousNode = NULL;
        for (; nextNode; nextNode = nextNode->mUnk_08) {
            if (nextNode->mUnk_0c <= touchable->mUnk_0c) {
                break;
            }
            previousNode = nextNode;
        }
        touchable->mUnk_08 = nextNode;
        if (!previousNode) {
            mUnk_10 = touchable;
        } else {
            previousNode->mUnk_08 = touchable;
        }
    }
    return 0;
}

void Unkov002_020ec7a8::Update(CFieldContext *context) {
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
    BOOL isLifted = FALSE;
    if (touchPanel->mPressed != 0 || touchPanel->mDown != 0) {
        mUnk_1c = TRUE;
    } else if (mUnk_1c != 0) {
        mUnk_1c = isLifted;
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
        if (mUnk_14) {
            IFieldTouchInputListener *listener = mUnk_14->mUnk_04;
            if (listener) {
                if (touchPanel->mPressed != 0) {
                    listener->OnTouchPressed(context, x, y);
                } else if (touchPanel->mDown != 0) {
                    listener->OnTouchHeld(context, x, y);
                } else if (touchPanel->mReleased != 0 || isLifted != 0) {
                    listener->OnTouchReleased(context, x, y);
                }
            }
            mUnk_18 = mUnk_14;
        } else {
            CFieldTouchable *touchable = mUnk_10;
            CFieldTouchable *hovered = NULL;
            while (touchable) {
                IFieldTouchInputListener *listener = touchable->mUnk_04;
                if (listener) {
                    if (listener->IsTouchHit(x, y) != 0) {
                        s32 result = 0;
                        if (listener) {
                            if (touchPanel->mPressed != 0 && !touchPanel->mHeldSinceReset) {
                                result = listener->OnTouchPressed(context, x, y);
                            } else if (touchPanel->mDown != 0 &&
                                       (!touchPanel->mHeldSinceReset || touchable->mUnk_10 != 0)) {
                                result = listener->OnTouchHeld(context, x, y);
                                if (hovered == NULL || result != 0) {
                                    hovered = touchable;
                                }
                            } else if ((touchPanel->mReleased != 0 || isLifted != 0) && !touchPanel->mHeldSinceReset) {
                                result = listener->OnTouchReleased(context, x, y);
                                if (touchable == mUnk_18) {
                                    mUnk_18 = NULL;
                                }
                            }
                        }
                        if (result != 0) {
                            break;
                        }
                    }
                }
                touchable = touchable->mUnk_08;
            }
            if (hovered != mUnk_18) {
                if (mUnk_18) {
                    mUnk_18->mUnk_04->OnTouchExited(context, x, y);
                }
                mUnk_18 = hovered;
                if (hovered) {
                    hovered->mUnk_04->OnTouchEntered(context, x, y);
                }
            }
        }
    }
    mUnk_08 = 0;
    mUnk_10 = NULL;
}

void Unkov002_020ec7a8::SetExclusiveTouchable(CFieldTouchable *touchable) {
    mUnk_14 = touchable;
}
