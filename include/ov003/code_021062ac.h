#pragma once

#include "types.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_020feb94.h"

class CSkyCaptureState;
// CSkyCaptureState::mState and mNextState, where 0 in mNextState is no request
#define SKY_CAPTURE_STATE_START 0
#define SKY_CAPTURE_STATE_PLAY 1
#define SKY_CAPTURE_STATE_RESULT 2
#define SKY_CAPTURE_STATE_WAIT_WIN_SEQ 3
#define SKY_CAPTURE_STATE_WIN 4
#define SKY_CAPTURE_STATE_LOSE 5
#define SKY_CAPTURE_STATE_RUNAWAY 6
#define SKY_CAPTURE_STATE_GAME_OVER 7
#define SKY_CAPTURE_STATE_WIN_EXIT 8
#define SKY_CAPTURE_STATE_FINISH 10
#define SKY_CAPTURE_STATE_DELAY_MESSAGE 11
#define SKY_CAPTURE_STATE_WAIT_MESSAGE 12
class CStaffrollContext;
class CSkyContext;

class CSkyCaptureState : public CSkyState {
public:
    CSkyCaptureState();
    BOOL UpdatePokemonGroups(class CSkyContext *context);
    void SpawnNextPokemon(class CSkyContext *context);
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void Leave(class CSkyContext *context);
    void UpdateRatiButton(class CSkyContext *context);

    /* 04 */ s32 mState;
    /* 08 */ s32 mNextState;
    /* 0c */ s32 mGroupIndex;
    /* 10 */ s32 mSpawnTimer;
    /* 14 */ s32 mGroupPokemonIndex;
    /* 18 */ s32 mGroupPokemonCount;
    /* 1c */ s32 mStateFrames;
// The next pokemon comes once this many pokemon actors or fewer are left; negative waits for none, then 7 is used
    /* 20 */ s32 mGroupSpawnLimit;
// When mRatiTimer is 0, the rati button comes if a random number below mRatiRange is below mRatiChance
    /* 24 */ s32 mRatiStartRange;
    /* 28 */ s32 mRatiRange;
    /* 2c */ s32 mRatiStartChance;
    /* 30 */ s32 mRatiChance;
    /* 34 */ s32 mRatiTimer;
    /* 38 */ s32 mUnusedGaugeValue;
    /* 3c */ u8 pad_3c[0x20];
};
