#include "unk_plain_types.h"
#include "types.h"
#include "unk_virtuals.h"
#include "main/code_0203f8f4.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "main/code_02041f14.h"
#include "main/code_02055f40.h"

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
