#pragma once

#include "types.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov002/code_020d6408_types.h"

// SkyAreaMessage flags: asked for since the last Update
#define SKY_AREA_MESSAGE_REQUESTED 1
// SkyAreaMessage flags: RequestShow is ignored until the next Update
#define SKY_AREA_MESSAGE_BLOCKED 2
class UnkStruct_02113da0;
void ReleaseSkyAreaMessage(UnkStruct_02113da0 *message);
void ArrangeSkyAreaMessage(UnkStruct_02113da0 *message);
