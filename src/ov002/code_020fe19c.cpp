#include "ov002/code_020fe19c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020f88ac.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d6408.h"
#include "ov003/code_020edb9c.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

void CFieldWildPokemon::FreeRunawaySpot() {
    if (mRunawaySpotIndex < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *runaway =
        (CMapPlacementDataLayerRunawayPoint *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
    runaway->FreeSpot(mRunawayPointIndex, mRunawaySpotIndex);
    mRunawaySpotIndex = -1;
}
