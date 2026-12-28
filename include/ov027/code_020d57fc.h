#pragma once

#include "types.h"
#include "code_020d5a2c.h"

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
