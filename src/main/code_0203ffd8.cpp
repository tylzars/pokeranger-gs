#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"

BOOL CMapPlacementDataLayerEnemy::LoadData(u8 *data) {
    LoadEntries(data, gEnemyEntryColumns, 0xe);
}

s32 CMapPlacementDataLayerEnemy::GetLayerKind() {
    return MAP_LAYER_ENEMY;
}

const struct PlacementColumn gEnemyEntryColumns[14] = {{PLACEMENT_FIELD_X, 2},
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
                                                       {PLACEMENT_FIELD_FIRST_BEHAVIOR_WEIGHT, 2},
                                                       {PLACEMENT_FIELD_SECOND_BEHAVIOR_WEIGHT, 2},
                                                       {PLACEMENT_FIELD_THIRD_BEHAVIOR_WEIGHT, 2}};
