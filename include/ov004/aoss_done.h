#pragma once

#include "System/types.h"

extern char gAossDoneXb4MultiNscName[];
extern u8 gAossDoneFrames;

void SetupAossDone(void);
s32 LoadAossDoneFileAndSetBgCnt(void);
void StartAossDoneFadeIn(void);
void UpdateAossDoneFadeIn(void);
void UpdateAossDone(void);
void UpdateAossDoneNop(void);
void StartAossDoneFadeOut(void);
