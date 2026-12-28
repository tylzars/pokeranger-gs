#pragma once

#include "ov004/rect.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gTopMenuRects[2];
extern const Rect gTopMenuSelectionRects[2];
extern u8 gTopMenuSelectedIndex;
extern void *gYbBgStep11Ncl;

void SetupTopMenu(void);
void LoadTopMenuFilesAndSetBgCnt(void);
void StartTopMenuFadeIn(void);
void UpdateTopMenuFadeIn(void);
void UpdateTopMenuButtonsIn(void);
void UpdateTopMenu(void);
void UpdateTopMenuInput(void);
void UpdateTopMenuResult(void);
void StartTopMenuClose(void);
void UpdateTopMenuFadeOut(void);
void UpdateTopMenuRelease(void);
void MoveTopMenuSelection(s32 direction);
void RequestTopMenuPaletteRowCopy(void);
void UpdateTopMenuNop(void);

#ifdef __cplusplus
}
#endif
