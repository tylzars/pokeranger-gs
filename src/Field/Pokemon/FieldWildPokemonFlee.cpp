#include "Field/Map/MapPlacementDataLayers.h"
#include "Actor/SkillEffectRecord.h"
#include "Field/FieldCollisionLists.h"
#include "actor_anims.h"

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
    goalY = spotY * FIXED12_UNIT;
    goal.mX = spotX * FIXED12_UNIT;
    goal.mY = goalY;
    SetFacingMode(ACTOR_FACING_MOVE, NULL);
    isAnimLocked = (mFieldFlags & FIELD_ACTOR_ANIM_LOCKED) != 0;
    if (isAnimLocked == FALSE) {
        SetAnim(FIELD_ACTOR_ANIM_WALK, 0);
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
