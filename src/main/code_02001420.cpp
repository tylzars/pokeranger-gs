#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200148c.h"

KeyInput::KeyInput() {
    mSourceKind = KEY_SOURCE_PAD;
}

KeyInput::~KeyInput() {}

void KeyInput::Update() {
    mPad.Update();
    mEmulator.Update();
}

CPadKey *KeyInput::GetPadKey() {
    s32 sourceKind;

    sourceKind = mSourceKind;
    switch (sourceKind) {
        case KEY_SOURCE_PAD:
            return &mPad;
        default:
            return &mPad;
        case KEY_SOURCE_EMULATOR:
            return &mEmulator;
        case KEY_SOURCE_NONE:
            return &mNone;
    }
}

KeyInput gKeyInput;
