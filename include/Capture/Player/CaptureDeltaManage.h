#pragma once

#include "System/unk_plain_types.h"
#include "Capture/Player/CaptureDeltaPolygon.h"

// CaptureDeltaManage.mStatus
#define CAPTURE_DELTA_STATUS_OPEN 0
#define CAPTURE_DELTA_STATUS_FORMED 2
// CaptureDeltaManage::LinkPlayers result
#define CAPTURE_DELTA_LINK_REFUSED 0
#define CAPTURE_DELTA_LINK_ADDED 1
#define CAPTURE_DELTA_LINK_CLOSED 2
// CaptureDeltaManage.mPlayerOrder, also the order of Form: the delta has four sides, else three
#define CAPTURE_DELTA_ORDER_FOUR_SIDES 0x80
struct CaptureDeltaManage {
    ~CaptureDeltaManage() {
        Reset();
    }
    void ResetWrapper();
    struct CaptureDeltaManage *Reset();
    void Update(s32 frames);
    void Draw();
    void NopCaptureDeltaManage();
    void ResetWrapperTwin();
    s32 LinkPlayers(u32 player, s32 target);
    void UnlinkPlayer(s32 player);
    s32 FindChainEnd(s32 player);
    s32 GetNextPlayer(s32 player);
    void CloseChain();
    void Form(s32 order);
    BOOL ContainsPoint(Vec2 *point);
    s32 FindJoinTarget(s32 player, Vec2 *penPos);
    BOOL CheckLinks(s32 player);
    void CheckPrevLink(s32 player, Vec2 *point);
    Vec2 *GetLineStart(u32 player);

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
