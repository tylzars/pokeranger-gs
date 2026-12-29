#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartSearchFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartSearchButtonsIn(void);
void UpdateSimpleStartSearch(void);
void UpdateSimpleStartSearchInput(void);
void UpdateSimpleStartSearchNop(void);
void UpdateSimpleStartSearchResult(void);
void StartSimpleStartSearchClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartSearchFadeOut(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartSearchRelease(void);
void UpdateSimpleStartSearchOutcome(void);
void UpdateSimpleStartSearchMessageResult(void);
void UpdateSimpleStartSearchMessageClose(void);

extern u8 gSimpleStartSearchShowNext;
BOOL SimpleStartSearchPAD_DetectFold(void);
void SetupSimpleStartSearch(void);
void LoadSimpleStartSearchFilesAndSetBgCnt(void);
void StartSimpleStartSearchFadeIn(void);
