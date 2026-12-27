#pragma once

#include "types.h"
#include "code_020d5a2c.h"
#include "code_020d5bf4.h"
#include "code_020d5d4c.h"
#include "code_020d61e4.h"
#include "code_020d63ec.h"
#include "code_020d5894.h"
#include "code_020d5b78.h"
#include "code_020d6104.h"
#include "code_020d63f8.h"

s32 WhStartParent(void);
s32 WhEndParentMp(void);
s32 WhEndParent(void);
void WhEndParentCallback(struct WirelessMessage *message);
s32 WhEndChildMp(void);
void WhEndChildMpCallback(struct WirelessMessage *message);
s32 WhEndChild(void);
void WhEndChildCallback(struct WirelessMessage *message);
s32 WhStartShutDown(void);
void WhShutDownCallback(struct WirelessMessage *message);
s32 MeasureNextChannel(s32 channel);
s32 WhStartInitialize(void);
void WhStartInitializeCallback(struct WirelessMessage *message);
