#pragma once

#include "Utility/task.h"
#include "System/types.h"
#include "Utility/edit_keyboard.h"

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

void CreateMenuPairObjects(s32 row);
void ChangeMenuPairObjectImages(s32 row);
void StartMenuPairObjectsSlideOut(void);
BOOL IsMenuPairObjectsSliding(void);
BOOL IsMenuPairObjectsNotSlidingOut(void);

void LoadMenuPairScreenMap(u32 pathIndex);

void AdvanceMenuPairObjectSlideIn0(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideIn1(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideIn2(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideIn3(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideIn4(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectsSlideInEnd(TaskEntry *task, void *arg);
void AdvanceMenuPairObjectSlideOut4(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideOut3(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideOut2(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideOut1(TaskEntry *taskEntry, void *arg);
void AdvanceMenuPairObjectSlideOut0(TaskEntry *taskEntry, void *arg);
void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
