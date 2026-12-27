#include "unk_plain_types.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "code_02079c48.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "main/code_02000b98.h"
#include "main/code_0200c14c.h"
#include "code_02074f54.h"
#include "memory_arena_bounds_and_init.h"
#include "code_02069250.h"
#include "main/code_0200b4c0.h"
#include "code_020744a4.h"
#include "vram_load_2d_graphics.h"
#include "main/code_020095c4.h"
#include "main/code_020096d4.h"
#include "main/code_0200956c.h"
#include "main/code_02009488.h"
#include "gx_inlines.h"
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
