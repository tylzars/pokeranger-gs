#pragma once

#include "System/types.h"

BOOL SimpleStartKeyPAD_DetectFold(void);
void SetupSimpleStartKey(void);
void LoadSimpleStartKeyFileAndSetBgCnt(void);
void StartSimpleStartKeyFadeIn(void);
void UpdateSimpleStartKeyFadeIn(void);
void UpdateSimpleStartKeyButtonsIn(void);
void UpdateSimpleStartKey(void);
void UpdateSimpleStartKeyInput(void);
void UpdateSimpleStartKeyNop(void);
void UpdateSimpleStartKeyResult(void);
void StartSimpleStartKeyClose(void);
void UpdateSimpleStartKeyFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartKeyRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartKeyOutcome(void);
