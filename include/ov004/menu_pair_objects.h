#pragma once

#include "System/types.h"
#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
extern "C" {
#endif
void CreateMenuPairObjects(s32 row);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void ChangeMenuPairObjectImages(s32 row);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
void StartMenuPairObjectsSlideOut(void);
BOOL IsMenuPairObjectsSliding(void);
BOOL IsMenuPairObjectsNotSlidingOut(void);

void LoadMenuPairScreenMap(u32 pathIndex);

#ifdef __cplusplus
}
#endif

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
