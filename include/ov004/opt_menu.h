#pragma once

#include "main/oam_entry.h"
#include "ov004/rect.h"
#include "types.h"

extern const u8 gOptMenuPaletteRows[];
extern const u16 gOptMenuOamEntryPosition[];
extern const Rect gOptMenuRects[];
extern const Rect gOptMenuSelectionRects[];
// gOptMenuSelectedIndex value of the entry for the info screen.
#define OPT_MENU_SELECTED_INFO 0
// gOptMenuSelectedIndex value of the entry for the yb5Multi screen.
#define OPT_MENU_SELECTED_MULTI 1
// gOptMenuSelectedIndex value of the entry for the message screen.
#define OPT_MENU_SELECTED_MESSAGE 2
extern u8 gOptMenuSelectedIndex;
extern u8 gOptMenuEntryChosen;
extern void *gYbBgOption1Ncl;
extern OamEntry *gOptMenuOamEntry;

#ifdef __cplusplus
extern "C" {
#endif
void SetupOptMenu(void);
#ifdef __cplusplus
}
#endif
void LoadOptMenuFilesAndSetBgCnt(void);
void StartOptMenuFadeIn(void);
void UpdateOptMenuFadeIn(void);
void UpdateOptMenuButtonsIn(void);
void UpdateOptMenu(void);
void UpdateOptMenuInput(void);
void UpdateOptMenuNop(void);
void UpdateOptMenuResult(void);
void StartOptMenuClose(void);
void UpdateOptMenuFadeOut(void);
void UpdateOptMenuRelease(void);
void MoveOptMenuSelection(s32 direction);
void RequestOptMenuPaletteRowCopy(void);
