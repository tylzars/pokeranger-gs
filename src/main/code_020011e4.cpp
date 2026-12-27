#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

CPadKey::CPadKey() {
    Init();
}

CPadKey::~CPadKey() {}

void CPadKey::Reset() {
    mDown = 0;
    mPressed = 0;
    mReleased = 0;
    mRepeat = 0;
    MIi_CpuClearFast(0, mRepeatTimers, 0x20);
}

void CPadKey::Init() {
    Reset();
    mRepeatDelay = INPUT_REPEAT_DELAY;
    mRepeatInterval = INPUT_REPEAT_INTERVAL;
}

s16 *CPadKey::Update() {
    s32 keys __attribute__((aligned(4)));
    s32 prevKeys;
    s32 bit;
    s32 lastKeys;
    s16 *timers;
    s32 keyBit;
    s16 timer;

    keys = ReadKeys();
    prevKeys = mDown;
    bit = 0;
    mPressed = keys & (keys ^ prevKeys);
    lastKeys = mDown;
    mReleased = lastKeys & (keys ^ lastKeys);
    mDown = keys;
    mRepeat = bit;
    timers = (short *) mRepeatTimers;
    while (bit < 0x10) {
        keyBit = mDown & (1 << bit);
        if (keyBit != (prevKeys & (1 << bit))) {
            mRepeat = mRepeat | keyBit;
            mRepeatTimers[bit] = mRepeatDelay;
        } else {
            timer = timers[bit] - 1;
            timers[bit] = timer;
            if (timer <= 0) {
                mRepeat = mRepeat | (mDown & (1 << bit));
                mRepeatTimers[bit] = mRepeatInterval;
            }
        }
        bit++;
    }
    return timers;
}

s32 CPadKey::ReadKeys() {
    if (PM_GetLCDPower() != 1) {
        return 0;
    }
    return (u16) (((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff);
}

CPadKeyEmulator::CPadKeyEmulator() {
    mKeys = 0;
}

CPadKeyEmulator::~CPadKeyEmulator() {}

s32 CPadKeyEmulator::ReadKeys() {
    return mKeys;
}

void CPadKeyEmulator::Reset() {
    mKeys = 0;
    CPadKey::Reset();
}
