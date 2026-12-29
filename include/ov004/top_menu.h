#pragma once

#include "ov004/rect.h"
#include "ov004/messages.h"
#include "ov004/edit_keyboard.h"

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

extern const char *gLanguageBmgNames[7];
extern MessageFile *gMessages;

void StartMainFadeOut(void);
void ReleaseMainAndQuit(void);
void LoadMainFilesAndSetBgCnt(void);
void StartMainFadeIn(void);
void SelectFirstScreenByMode(void);

#ifdef __cplusplus
}
#endif

extern const u8 gSelectionPairImages[6][2];
extern OamRange **gSelectionObjects;

#ifdef __cplusplus
extern "C" {
#endif

void InitSelectionObjects(void);
void ReleaseSelectionObjects(void);
void PlaceSelectionPair(s32 pairIndex, s32 leftX, s32 rightX, s32 yPos);
void PlaceSelectionCorners(s32 left, s32 right, s32 top, s32 bottom);
void ReleaseSelectionObjectSlots(void);

#ifdef __cplusplus
}
#endif
