#pragma once

#include "types.h"

extern char gValueRecordsNextXb4MultiNscName[];
extern u8 gValueRecordsNextFrames;

void SetupValueRecordsNext(void);
s32 LoadValueRecordsNextFileAndSetBgCnt(void);
void StartValueRecordsNextFadeIn(void);
void UpdateValueRecordsNextFadeIn(void);
void UpdateValueRecordsNext(void);
void UpdateValueRecordsNextNop(void);
void StartValueRecordsNextFadeOut(void);
