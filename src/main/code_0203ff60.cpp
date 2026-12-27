#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

BOOL CMapPlacementDataLayerNpc::LoadData(u8 *data) {
    LoadEntries(data, gNpcEntryColumns, 0xc);
}

s32 CMapPlacementDataLayerNpc::GetLayerKind() {
    return MAP_LAYER_NPC;
}

const struct PlacementColumn gNpcEntryColumns[12] = {{PLACEMENT_FIELD_X, 2},
                                                     {PLACEMENT_FIELD_Y, 2},
                                                     {PLACEMENT_FIELD_FACING_QUARTER, 1},
                                                     {PLACEMENT_FIELD_SCRIPT_INDEX, 1},
                                                     {PLACEMENT_FIELD_PARAM_INDEX, 2},
                                                     {PLACEMENT_FIELD_SCRIPT_NUMBER, 2},
                                                     {PLACEMENT_FIELD_ID, 2},
                                                     {PLACEMENT_FIELD_FIRST_LINK_ID, 2},
                                                     {PLACEMENT_FIELD_SECOND_LINK_ID, 2},
                                                     {PLACEMENT_FIELD_THIRD_LINK_ID, 2},
                                                     {PLACEMENT_FIELD_FOURTH_LINK_ID, 2},
                                                     {PLACEMENT_FIELD_IS_POKEMON, 1}};
