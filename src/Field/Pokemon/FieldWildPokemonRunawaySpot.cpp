#include "Field/Pokemon/FieldWildPokemonRunawaySpot.h"
#include "main/code_02055f40.h"
#include "main/code_0203f8f4.h"

void CFieldWildPokemon::FreeRunawaySpot() {
    if (mRunawaySpotIndex < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *runaway =
        (CMapPlacementDataLayerRunawayPoint *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
    runaway->FreeSpot(mRunawayPointIndex, mRunawaySpotIndex);
    mRunawaySpotIndex = -1;
}
