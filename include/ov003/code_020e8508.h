#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov003/code_020e7934.h"
#include "ov003/code_020d18d8.h"

// CaptureDeltaManage.mStatus
#define CAPTURE_DELTA_STATUS_OPEN 0
#define CAPTURE_DELTA_STATUS_FORMED 2
// CaptureDeltaManage::LinkPlayers result
#define CAPTURE_DELTA_LINK_REFUSED 0
#define CAPTURE_DELTA_LINK_ADDED 1
#define CAPTURE_DELTA_LINK_CLOSED 2
struct CaptureDeltaManage {
    ~CaptureDeltaManage() {
        Reset();
    }
    void ResetWrapper();
    struct CaptureDeltaManage *Reset();
    void Update(s32 a1);
    void Draw();
    void NopCaptureDeltaManage();
    void ResetWrapperTwin();
    s32 LinkPlayers(u32 a1, s32 a2);
    void UnlinkPlayer(s32 a1);
    s32 FindChainEnd(s32 a1);
    s32 GetNextPlayer(s32 a1);
    void CloseChain();
    void Form(s32 a1);
    BOOL ContainsPoint(Vec2 *a1);
    s32 FindJoinTarget(s32 a1, Vec2 *a2);
    BOOL CheckLinks(s32 a1);
    void CheckPrevLink(s32 a1, Vec2 *a2);
    Vec2 *GetLineStart(u32 a1);

    /* 00 */ s32 mStatus;
    /* 04 */ s32 mTimer;
    /* 08 */ s16 mDamage;
    /* 0a */ u8 pad_0a[0x1];
    /* 0b */ u8 mLineMask;
    /* 0c */ u8 mPlayerOrder;
    /* 0d */ u8 mPrevPlayers[4];
    /* 11 */ u8 mNextPlayers[7];
    /* 18 */ s32 mSideCount;
    /* 1c */ CCaptureDeltaLine mLines[4];
    /* cc */ CCaptureDeltaPolygon mPolygon;
    /* 13c */ Vec2 mCorners[4];
};

struct CaptureDeltaCrossTable {
    /* 00 */ s32 mCornerIndices[2][4];
};
