#pragma once

#include "types.h"
#include "main/code_02013730.h"

class CFieldActor;
struct Vec2;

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
