#pragma once

#include "ov003/code_021018e4.h"

// SkyAreaMessage flags: asked for since the last Update
#define SKY_AREA_MESSAGE_REQUESTED 1
// SkyAreaMessage flags: RequestShow is ignored until the next Update
#define SKY_AREA_MESSAGE_BLOCKED 2
class SkyAreaMessage;
void ReleaseSkyAreaMessage(SkyAreaMessage *message);
void ArrangeSkyAreaMessage(SkyAreaMessage *message);
