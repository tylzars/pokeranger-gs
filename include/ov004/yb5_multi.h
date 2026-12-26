#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gYb5MultiShowNext;

void SetupYb5Multi(void);
void LoadYb5MultiFileAndSetBgCnt(void);
void StartYb5MultiFadeIn(void);
void UpdateYb5MultiFadeIn(void);
void UpdateYb5MultiButtonsIn(void);
void UpdateYb5Multi(void);
void UpdateYb5MultiInput(void);
void UpdateYb5MultiResult(void);
void StartYb5MultiClose(void);
void UpdateYb5MultiFadeOut(void);
void UpdateYb5MultiRelease(void);
void UpdateYb5MultiMessageResult(void);
void UpdateYb5MultiMessageClose(void);
void UpdateYb5MultiNop(void);

#ifdef __cplusplus
}
#endif
