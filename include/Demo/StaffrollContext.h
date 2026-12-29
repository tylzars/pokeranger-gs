#pragma once

#include "System/types.h"
#include "System/SoundSystem.h"

struct LoadedMessageFile;
struct StaffrollText;
// The scrolling staff roll text
struct StaffrollText {
    StaffrollText();
    void UpdateAfterVBlank();
    void Init(struct LoadedMessageFile *messages);
    void Release();
    void Update(s32 frames);

    /* 00 */ CBGText mMainText;
    /* 4c */ CBGText mSubText;
    /* 98 */ struct LoadedMessageFile *mMessages;
    /* 9c */ s32 mBgOffsetY;
    /* a0 */ s32 mScrollY;
    /* a4 */ s32 mPrintedLineCount;
    /* a8 */ s32 mLineCount;
    /* ac */ s32 mScrollPerCall;
};
