#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"
#include "main/code_0201071c.h"
#include "main/code_02055f40.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020422a4.h"
#include "main/code_02051c24.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "code_02074a94.h"
#include "screen_data_unpack.h"

void CFieldWildPokemon::FleeToRunawaySpot(s32 areaIndex, BOOL playsStream) {
    CMapPlacementDataLayerRunawayPoint *runaway;
    s32 spot;
    s32 goalY;
    BOOL isAnimLocked;
    struct Vec2 goal;
    s16 spotX;
    s16 spotY;

    runaway = (CMapPlacementDataLayerRunawayPoint *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
    FreeRunawaySpot();
    spot = runaway->AllocSpot(areaIndex);
    if (spot < 0) {
        runaway->ClearSpots(areaIndex);
        spot = runaway->AllocSpot(areaIndex);
    }
    mRunawayPointIndex = areaIndex;
    mRunawaySpotIndex = spot;
    GetRunawaySpotPosition(runaway, mRunawayPointIndex, spot, &spotX, &spotY);
    goalY = spotY * 0x1000;
    goal.mX = spotX * 0x1000;
    goal.mY = goalY;
    SetFacingMode(1, NULL);
    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == FALSE) {
        SetAnim(2, 0);
    }
    StartMoveToPointAtSpeed(&goal, mPokeParam->mFleeSpeed);
    if (playsStream == 0) {
        return;
    }
    if (mIsStreamStarted != FALSE) {
        return;
    }
    mIsStreamStarted = TRUE;
    StartPokemonStream();
}
