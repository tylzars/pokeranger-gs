#pragma once

#include "System/types.h"

extern u8 gUnusedCommuByte;
extern u16 gTgid;
extern u16 gUnusedCommuHalfword;
extern s32 gUnusedCommuWord;
extern s32 gSharingFailedFrames;
extern BOOL gIsReceived[];
extern u8 gSendBuffers[2][0x1c0];
extern u8 gReceiveBuffers[2][0x3c0];

void UpdateJoining(void);
void NopCommuWireless(void);
s32 NopCommuWirelessCheck(void);
void NopSetGameInfoCallback(void);
void SetLifeTimeCallback(void);
void TerminateWvrCallbackTwin(void);
