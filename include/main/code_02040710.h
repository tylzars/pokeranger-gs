#pragma once

#include "types.h"

class CMapPlacementDataLayerWallAttribute;
BOOL IsLowSolidTile(s32 tile);
BOOL IsHighSolidTile(s32 tile);
BOOL IsSolidTile(s32 tile);
BOOL IsHighSolidOrLastTile(s32 tile);
