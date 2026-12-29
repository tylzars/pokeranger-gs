#include "Field/Pokemon/FieldWildPokemonRunawaySpot.h"
#include "Actor/SkillEffectRecord.h"
#include "Field/Map/MapPlacementDataLayers.h"

void CFieldWildPokemon::FreeRunawaySpot() {
    if (mRunawaySpotIndex < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *runaway =
        (CMapPlacementDataLayerRunawayPoint *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
    runaway->FreeSpot(mRunawayPointIndex, mRunawaySpotIndex);
    mRunawaySpotIndex = -1;
}
