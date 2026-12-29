#pragma once

#include "ov004/messages.h"

#ifdef __cplusplus
extern "C" {
#endif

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
