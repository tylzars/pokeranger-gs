#pragma once

#include "System/types.h"

class CMapPlacementDataLayerWallAttribute;
BOOL IsLowRangeSolidTile(s32 tile);
BOOL IsHighRangeSolidTile(s32 tile);
BOOL IsSolidTile(s32 tile);
BOOL IsHighRangeSolidOrExtraTile(s32 tile);
