#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gLanguagePathLetters[];
extern u8 gLanguagePathBuffer[];

u8 *BuildFilePathWithLanguage(const char *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 LoadFileToVram(const char *path, void *loader);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227d1c8.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const s32 gLanguageTextFlags[7];
extern const struct ObjectPosition gPrintMessageTextPositions[7];

void CreateObjectsForMenuPair(s32 a0);
void CreateSlideButtonsForMenuPair(u32 a0);
void PrintMessage(s32 a0);
void PrintMessageAndText(u8 *a0, s32 a1);
s32 GetLanguageTextFlags(void);

#ifdef __cplusplus
}
#endif
