#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMenuPairObjectSlideIn1(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideIn2(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideIn3(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideIn4(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectsSlideInEnd(TaskEntry *a0, void *a1);
void StartMenuPairObjectsSlideOut(void);
void ChangeMenuPairObjectImages(s32 a0);
BOOL IsMenuPairObjectsSliding(void);
void AdvanceMenuPairObjectSlideOut4(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideOut3(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideOut2(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideOut1(TaskEntry *a0, void *a1);
void AdvanceMenuPairObjectSlideOut0(TaskEntry *a0, void *a1);
BOOL IsMenuPairObjectsNotSlidingOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void LoadMenuPairScreenMap(u32 pathIndex);
void AdvanceUploadMenuPairScreenMap(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
