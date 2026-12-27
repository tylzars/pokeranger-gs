#include "unk_plain_types.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02055f40.h"
#include "main/code_02003060.h"
#include "main/code_0205f000.h"
#include "ov002/code_020f88ac.h"
#include "code_02070df0.h"
#include "fixed_arctangent.h"
#include "ov002/code_020feddc.h"
#include "unk_virtuals.h"
#include "code_02070dfc.h"
#include "main/code_0203f8f4.h"
#include "ov002/code_020fa5ac.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0211e628.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020ffa8c.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"

void CFieldWildPokemon::FreeRunawaySpot() {
    if (mRunawaySpotIndex < 0) {
        return;
    }
    CMapPlacementDataLayerRunawayPoint *runaway =
        (CMapPlacementDataLayerRunawayPoint *) gFieldContext->mPlacementData.FindLayer(MAP_LAYER_RUNAWAY_POINT);
    runaway->FreeSpot(mRunawayPointIndex, mRunawaySpotIndex);
    mRunawaySpotIndex = -1;
}
