#pragma once

#include "types.h"

extern u8 data_020b9ac0;
extern u16 gTgid;
extern u16 data_020b9ac4;
extern s32 data_020b9ac8;
extern s32 gSharingFailedFrames;
extern BOOL gIsReceived[];
extern u8 gSendBuffers[2][0x1c0];
extern u8 gReceiveBuffers[2][0x3c0];

void UpdateJoining(void);
void NopCommuWireless(void);
s32 func_02048fec(void);
void NopSetGameInfoCallback(void);
void SetLifeTimeCallback(void);
void TerminateWvrCallbackTwin(void);
