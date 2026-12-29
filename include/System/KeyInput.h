#pragma once

#include "System/types.h"
#include "System/NitroStartUp.h"
#include "System/BinaryFileLoadManage.h"

// Values of KeyInput.mSourceKind.
#define KEY_SOURCE_PAD 0
#define KEY_SOURCE_EMULATOR 1
#define KEY_SOURCE_NONE 2
class KeyInput {
public:
    KeyInput();
    ~KeyInput();
    CPadKey *GetPadKey();
    void Update();

    /* 00 */ CPadKey mPad;
    /* 30 */ CPadKeyEmulator mEmulator;
    /* 64 */ CPadKey mNone;
    /* 94 */ s32 mSourceKind;
};

extern KeyInput gKeyInput;

void ReapplyScreenFades(void);

extern TouchInput gTouchInput;
