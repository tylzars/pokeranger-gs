#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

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
