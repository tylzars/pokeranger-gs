#include "unk_plain_types.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"

UnusedSceneState gUnusedSceneState;

UnusedSceneState::UnusedSceneState() {
    Reset();
}

UnusedSceneState::~UnusedSceneState() {}

void UnusedSceneState::Reset() {
    mUnused00 = 0xff;
    mUnused01 = 0xff;
    mUnused02 = 0xff;
    mUnused03 = 0x10;
    mUnused04 = 0x10;
}

void BgControl::Init() {
    mBg = 0;
    mKind = 0;
    mSizeCode = BG_SIZE_256X256;
    mScreenBase = 0;
    mCharBase = 0;
    mColorMode = 0;
    mExtPlttSlot = 0;
    mUnused1C = 0;
}

BgControl::~BgControl() {}

void BgControl::SetBg(s32 bgNumber) {
    mBg = bgNumber;
}
