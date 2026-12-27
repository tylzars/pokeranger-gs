#pragma once

#include "types.h"
#include "main/code_02010000.h"
#include "ov003/code_020d00c0_ov003.h"

struct CG2DCell;
class CCaptureIntrusionState;
class CCaptureDataChangeState;
class CCaptureContext;
struct CaptureCommuNotice;
struct CaptureIntrusionIcon;
// CCaptureDataChangeState.mChangeState: waiting for the fade
#define CAPTURE_DATA_CHANGE_STATE_WAIT_FADE 0
#define CAPTURE_DATA_CHANGE_STATE_WAIT_LOAD 1
#define CAPTURE_DATA_CHANGE_STATE_DONE 2

class CCaptureDataChangeState : public CCaptureState {
public:
    CCaptureDataChangeState();
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    BOOL ProcMain(CCaptureContext *context);

    /* 08 */ u16 mChangeFrames;
    /* 0a */ u8 mChangeState;
};

void InitCaptureIntrusionIcon(struct CaptureIntrusionIcon *icon, struct CaptureCommuNotice *notice, s32 index,
                              struct CG2DCell *cell, Vec2 start, Vec2 target);
void StartCaptureIntrusionIcon(CaptureIntrusionIcon *icon, s32 aid);
BOOL IsCaptureIntrusionIconFree(s32 *state);
void UpdateCaptureIntrusionIcon(CaptureIntrusionIcon *icon);
void SetCaptureIntrusionIconState(struct CaptureIntrusionIcon *icon, s32 state);

extern CCaptureDataChangeState gCaptureDataChangeState;
