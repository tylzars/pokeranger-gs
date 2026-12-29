#pragma once

#include "System/unk_plain_types.h"
#include "Field/FieldTargetLineHandle.h"
#include "System/types.h"
#include "System/geometry.h"

class CFieldPartyNpc;

struct FieldButtonManage;

// The buttonable objects added this frame; Update hands the keys to their listeners in priority order
struct FieldButtonManage {
    FieldButtonManage();
    ~FieldButtonManage();
    void Init(s32 capacity);
    void Release();
    void Reset();
    s32 Add(class CFieldButtonable *buttonable, BOOL isFront);
    void Update(class CFieldContext *context);

    /* 00 */ class CFieldButtonable **mButtonables;
    /* 04 */ s32 mCapacity;
    /* 08 */ s32 mFrontCount;
    /* 0c */ s32 mBackIndex;
    /* 10 */ class CFieldButtonable *mListHead;
};

class CFieldActor;

// The ring of points a follower walks, with its leader, the actor whose positions it records and the offset from the
// leader
class CFieldFollowTrail {
public:
    ~CFieldFollowTrail() {}
    void ComputeNextPosition(struct Vec2 *position, struct Vec2 *followedPosition, struct Vec2 *outPosition, s32 minGap,
                             s32 maxStep, BOOL keepsGap);
    void AddPoint(struct Vec2 *point);
    void AdvanceNextPoint(struct Vec2 *position, struct Vec2 *goalPosition, struct Vec2 *outPoint);
    Vec2 *GetActorPosition(CFieldActor *actor);
    BOOL MoveTowardLeader(CFieldActor *follower, s32 speed);
    BOOL IsLeaderMoving();

    /* 000 */ Vec2 mPoints[32];
    /* 100 */ s32 mPointCount;
    /* 104 */ s32 mFirstPointIndex;
    /* 108 */ CFieldActor *mLeader;
    /* 10c */ CFieldActor *mFollowedActor;
    /* 110 */ Vec2 mLeaderOffset;
};
