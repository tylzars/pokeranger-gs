#pragma once

#include "ov004/rect.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gJb2MenuRects[2];
extern const Rect gJb2MenuSelectionRects[2];
extern u8 gJb2MenuSelectedIndex;
extern void *gYbBgStep11Ncl;

void SetupJb2Menu(void);
void LoadJb2MenuFilesAndSetBgCnt(void);
void StartJb2MenuFadeIn(void);
void UpdateJb2MenuFadeIn(void);
void UpdateJb2MenuButtonsIn(void);
void UpdateJb2Menu(void);
void UpdateJb2MenuInput(void);
void UpdateJb2MenuResult(void);
void StartJb2MenuClose(void);
void UpdateJb2MenuFadeOut(void);
void UpdateJb2MenuRelease(void);
void MoveJb2MenuSelection(s32 direction);
void RequestJb2MenuPaletteRowCopy(void);
void UpdateJb2MenuNop(void);

#ifdef __cplusplus
}
#endif
