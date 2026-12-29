#pragma once

#include "System/types.h"

extern u8 gSimpleStartDoneFrames;

void UpdateSimpleStartKeyMessageResult(void);
void UpdateSimpleStartKeyMessageClose(void);
void SetupSimpleStartDone(void);
void LoadSimpleStartDoneFileAndSetBgCnt(void);
void StartSimpleStartDoneFadeIn(void);
void UpdateSimpleStartDoneFadeIn(void);
void UpdateSimpleStartDone(void);
void UpdateSimpleStartDoneNop(void);
void StartSimpleStartDoneFadeOut(void);
void UpdateSimpleStartDoneRelease(void);
void UpdateSimpleStartDoneFrames(void);
