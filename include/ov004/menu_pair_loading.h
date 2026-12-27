#pragma once

#include "ov004/task_input.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gLanguagePathLetters[8];
extern const OriginSizeRect gPrintMessageRect;
extern const OriginSizeRect gPrintMessageAndTextRect;
extern const u32 gLanguageTextFlags[7];
extern const u16 gPrintMessageTextPositions[7][2];
extern u8 gLanguagePathBuffer[64];

u8 *BuildFilePathWithLanguage(const char *path);
u32 LoadFileToVram(const char *path, void (*loader)(const void *, u32, u32));
void CreateObjectsForMenuPair(u32 row);
void CreateSlideButtonsForMenuPair(u32 kind);
void PrintMessage(u32 messageIndex);
void PrintMessageAndText(void *text, u32 messageIndex);
u32 GetLanguageTextFlags(void);

#ifdef __cplusplus
}
#endif
