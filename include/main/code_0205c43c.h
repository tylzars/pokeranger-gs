#pragma once

#include "System/unk_plain_types.h"
#include "System/geometry.h"

class CFieldMapDataManage;
class SaveData;

extern CFieldMapDataManage gFieldMapDataManage;

BOOL RemovePartyPokemonAt(void *save, s32 position, s32 party);
BOOL RemovePartyNpc(SaveData *save, s32 objectId);
void SetStoredTargetObjectPosition(SaveData *save, s32 index, const struct Vec2 *position);
