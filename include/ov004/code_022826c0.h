#pragma once

#include "ov004/code_022971ac.h"
#include "types.h"

struct Unkov004_022f19dc;

typedef struct Unkov004_022f19dc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ void *mUnk_04;
} Unkov004_022f19dc;

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gJb2MenuRects[];
extern const Rect gJb2MenuSelectionRects[];
extern struct Unkov004_022f19dc gJb2MenuSelectedIndex;

void SetupJb2Menu(void);
void LoadJb2MenuFilesAndSetBgCnt(void);
void StartJb2MenuFadeIn(void);
void UpdateJb2MenuFadeIn(void);
void UpdateJb2MenuButtonsIn(void);
void UpdateJb2Menu(void);
void UpdateJb2MenuInput(void);
void UpdateJb2MenuNop(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateJb2MenuResult(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gYb5MultiShowNext;

void RequestJb2MenuPaletteRowCopy(void);

void StartJb2MenuClose(void);
void UpdateJb2MenuFadeOut(void);
void UpdateJb2MenuRelease(void);
void MoveJb2MenuSelection(s32 a0);
void SetupYb5Multi(void);
void LoadYb5MultiFileAndSetBgCnt(void);
void StartYb5MultiFadeIn(void);
void UpdateYb5MultiFadeIn(void);
void UpdateYb5MultiButtonsIn(void);
void UpdateYb5Multi(void);
void UpdateYb5MultiInput(void);
void UpdateYb5MultiNop(void);
void UpdateYb5MultiResult(void);
void StartYb5MultiClose(void);

#ifdef __cplusplus
}
#endif
