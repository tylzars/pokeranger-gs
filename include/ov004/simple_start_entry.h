#pragma once

#include "System/types.h"

extern u8 gSimpleStartEntryShowNext;

BOOL SimpleStartEntryPAD_DetectFold(void);
void SetupSimpleStartEntry(void);

void LoadSimpleStartEntryFileAndSetBgCnt(void);
void StartSimpleStartEntryFadeIn(void);
void UpdateSimpleStartEntryFadeIn(void);
void UpdateSimpleStartEntryButtonsIn(void);
void UpdateSimpleStartEntry(void);
void UpdateSimpleStartEntryInput(void);
void UpdateSimpleStartEntryNop(void);
void UpdateSimpleStartEntryResult(void);
void StartSimpleStartEntryClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartEntryFadeOut(void);

#ifdef __cplusplus
}
#endif

extern u8 gSimpleStartKeyShowNext;

void UpdateSimpleStartEntryRelease(void);
void UpdateSimpleStartEntryOutcome(void);
void UpdateSimpleStartEntryMessageResult(void);
void UpdateSimpleStartEntryMessageClose(void);
