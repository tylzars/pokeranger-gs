#pragma once

#include "types.h"
#include "main/code_02013730.h"

class CFieldActor;
struct Vec2;
struct UnkS32x4;

// The ring of points a follower walks, with its leader, the actor whose positions it records and the offset from the
// leader
class CFieldFollowTrail {
public:
    ~CFieldFollowTrail() {}
    void ComputeNextPosition(struct Vec2 *a1, struct Vec2 *a2, struct Vec2 *a3, s32 a4, s32 a5, BOOL a6);
    void AddPoint(struct Vec2 *a1);
    void AdvanceNextPoint(struct Vec2 *a1, struct Vec2 *a2, struct Vec2 *a3);
    Vec2 *GetActorPosition(CFieldActor *a1);
    BOOL MoveTowardLeader(CFieldActor *a1, s32 a2);
    BOOL IsLeaderMoving();

    /* 000 */ Vec2 mPoints[32];
    /* 100 */ s32 mPointCount;
    /* 104 */ s32 mFirstPointIndex;
    /* 108 */ CFieldActor *mLeader;
    /* 10c */ CFieldActor *mFollowedActor;
    /* 110 */ Vec2 mLeaderOffset;
};
