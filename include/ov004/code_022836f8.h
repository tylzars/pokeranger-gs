#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "types.h"

struct Unkov004_022f19e8;

typedef struct Unkov004_022f19e8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ void *mUnk_04;
    /* 8 */ OamEntry *mUnk_08;
} Unkov004_022f19e8;

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gOptMenuRects[];
extern const Rect gOptMenuSelectionRects[];
extern struct Unkov004_022f19e8 gOptMenuSelectedIndex;

void SetupOptMenu(void);
void LoadOptMenuFilesAndSetBgCnt(void);
void StartOptMenuFadeIn(void);
void UpdateOptMenuFadeIn(void);
void UpdateOptMenuButtonsIn(void);
void UpdateOptMenu(void);
s32 UpdateOptMenuInput(void);
s32 UpdateOptMenuNop(s32 a0);
void UpdateOptMenuResult(void);
void StartOptMenuClose(void);
void UpdateOptMenuFadeOut(void);

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022af91c {
    /* 0 */ u8 mUnk_00[3];
    /* 4 */ u16 mUnk_04[2];
} Unkov004_022af91c;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022af91c gOptMenuPaletteRows;

void UpdateOptMenuRelease(void);
void MoveOptMenuSelection(s32 a0);
void RequestOptMenuPaletteRowCopy(void);
void SetupLinkMessage(void);
void LoadLinkMessageFileAndSetBgCnt(void);
void StartLinkMessageFadeIn(void);

#ifdef __cplusplus
}
#endif
