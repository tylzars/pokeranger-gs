#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"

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
