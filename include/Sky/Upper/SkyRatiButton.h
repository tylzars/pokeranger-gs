#pragma once

#include "System/types.h"
#include "Capture/Assist/CapturePartyAssistHits.h"
class CSkyCaptureContext;

// CSkyRatiButton.mFlags: Setup gave it its data
#define SKY_RATI_BUTTON_SET_UP 1
// CSkyRatiButton.mFlags: the slide onto the screen is over, a touch counts
#define SKY_RATI_BUTTON_SLID_IN 2
// CSkyRatiButton.mFlags: drawn
#define SKY_RATI_BUTTON_DRAWN 4
// CSkyRatiButton.mFlags: asked to slide in
#define SKY_RATI_BUTTON_CALLED 8
// CSkyRatiButton.mState
#define SKY_RATI_BUTTON_IDLE 0
#define SKY_RATI_BUTTON_SLIDING_IN 1
#define SKY_RATI_BUTTON_SLIDING_OUT 3
class CSkyRatiButton : public CActor {
public:
    CSkyRatiButton();
    virtual ~CSkyRatiButton();
    virtual void Update(s32 frames);
    virtual void Draw();
    void ClearState();
    void NopSkyRatiButton();
    void Setup();
    void SlideIn();
    void SlideOut();
    BOOL CheckTouch();

    /* 1d4 */ s32 mFlags;
    /* 1d8 */ s32 mState;
};

void SetupSkyCapture(CSkyCaptureContext *skyCapture);
