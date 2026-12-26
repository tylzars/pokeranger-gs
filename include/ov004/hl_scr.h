#pragma once

#include "ov004/edit_keyboard_create.h"

extern char *gHlNscNames[20];
extern void *gHlScr;

#ifdef __cplusplus
extern "C" {
#endif

void InitHlScr(void);
void ReleaseHlScr(void);
void LoadHlScr(int scrIndex);
void LoadHlSetScr(void);
void LoadHlListScr(void);
void UploadHlScr(TaskEntry *entry, void *arg);

#ifdef __cplusplus
}
#endif
