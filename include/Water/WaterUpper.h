#pragma once

#include "System/types.h"

struct WaterInfoText;

struct WaterScriptPlayer;
class CBGText;
struct CWaterUpper;
void ReleaseWaterUpper(CWaterUpper *upper);
void NopWaterUpper(void);
void NopWaterUpperUpdate(struct CWaterUpper *upper, s32 frames);
void LoadWaterInfoText(s32 *messageId);
void NopWaterInfoText(WaterInfoText *infoText);
s32 PrintWaterInfoLine(s32 *unused, CBGText *mainText, CBGText *subText, s32 column, s32 color, s32 messageId,
                       s32 prevCharNo);
