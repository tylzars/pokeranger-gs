#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227f360.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_022803d0.h"
#include "ov004/code_02281094.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "types.h"

const struct Unkov004_022af474 data_ov004_022af832[10] = {{82, 76},  {114, 76}, {146, 76},  {82, 99},   {114, 99},
                                                          {146, 99}, {82, 122}, {114, 122}, {146, 122}, {82, 145}};

const u8 data_ov004_022af7c8[4] = {4, 5, 0, 0};
const u8 data_ov004_022af7d4[4] = {2, 3, 0, 0};

void func_ov004_02280bd0(void) {
    if (AreKeysPressedOrRepeated(0x20)) {
        func_ov004_02281120(0);
    }
    if (AreKeysPressedOrRepeated(0x40)) {
        func_ov004_02281120(1);
    }
    if (AreKeysPressedOrRepeated(0x10)) {
        func_ov004_02281120(2);
    }
    if (AreKeysPressedOrRepeated(0x80)) {
        func_ov004_02281120(3);
    }
    if (AreKeysPressed(1)) {
        s32 v1 = gEditAddrKeyboard->mCursorKeyIndex;
        if (v1 < 0xa) {
            if (gEditAddrKeyboard->mAddCharEnabled != 0) {
                gEditAddrKeyboard->mInput = ((const u8 *) data_ov004_022af8cc)[v1];
                return;
            }
            StartSoundSeq(9);
            return;
        }
        if (v1 - 0xa < 2) {
            if ((v1 - 0xa == 0 && gEditAddrKeyboard->mRemoveCharEnabled == 0) ||
                (v1 - 0xa == 1 && gEditAddrKeyboard->mNextGroupEnabled == 0)) {
                StartSoundSeq(9);
                return;
            }
            gEditAddrKeyboard->mInput = data_ov004_022af7dc[v1 - 0xa];
            return;
        }
        gEditAddrKeyboard->mInput = data_ov004_022af7d8[v1 - 0xc];
    }
    if (AreKeysPressedOrRepeated(2)) {
        if (gEditAddrKeyboard->mRemoveCharEnabled == 0) {
            if (gEditAddrKeyboard->mRemoveDisabledSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(9);
            gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 1;
            return;
        }
        gEditAddrKeyboard->mInput = 0x10;
        return;
    } else if (AreKeysReleased(2)) {
        gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 0;
    }
}

static inline void func_ov004_02280d6c_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void func_ov004_02280d6c_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void func_ov004_02280d6c_inline3(s32 j, s32 x, s32 y) {
    func_ov004_02280d6c_inline(gEditAddrKeyboard->mDigitKeys[j]);
    func_ov004_02280d6c_inline2(gEditAddrKeyboard->mDigitKeys[j], x, y);
}

static inline void func_ov004_02280d6c_inline4(s32 j, s32 x, s32 y) {
    func_ov004_02280d6c_inline(gEditAddrKeyboard->mExtraKeys[j]);
    func_ov004_02280d6c_inline2(gEditAddrKeyboard->mExtraKeys[j], x, y);
}

// non-matching: order: the offsets of the byte loads of the three array initial values, the arrays laid out in another
// order vs in the order third, first, second from +0x10 of data_ov004_022af7e0 on (+0x10)
void func_ov004_02280d6c(int a0, u32 a1) {
    Unk0227f360 b14 = {{3, 3, 3, 1, 0}};
    Unk0227f360 b9 = {{0, 0, 0, 1, 1}};
    Unk0227f360 b4 = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = a0 * 3;
    for (i = 0; i < b14.mUnk_00[a0]; i++, j++) {
        func_ov004_02280d6c_inline3(j, data_ov004_022af832[j].mUnk_00, a1);
    }
    if (a0 < 4) {
        func_ov004_022970f0(gEditAddrKeyboard->mRowTexts[a0], data_ov004_022af832[a0 * 3].mUnk_00, a1,
                            gEditAddrKeyboard->mRowTextRanges[a0], 2);
    }
    for (i = 0; i < b9.mUnk_00[a0]; i++) {
        func_ov004_02280d6c_inline4(i, data_ov004_022af808[i].mUnk_00, a1);
    }
    for (i = 0; i < b4.mUnk_00[a0]; i++) {
        func_ov004_02296150(gEditAddrKeyboard->mRow4Keys[i], -1, 0, 0);
        func_ov004_02296274(gEditAddrKeyboard->mRow4Keys[i], -1, data_ov004_022af810[i].mUnk_00, a1);
    }
}

static inline void SetEditAddrKeyboardKeyHighlight_inline(OamEntry *a, int b) {
    a->mAttr01 = a->mAttr01 & ~0xc00;
    a->mAttr2 = (a->mAttr2 & ~0xf000) | (b << 12);
}

void SetEditAddrKeyboardKeyHighlight(int a0, int a1) {
    if (a0 < 0) {
        return;
    }
    if (a0 < 0xa) {
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mDigitKeys[a0], data_ov004_022af7d4[a1]);
        return;
    }
    if (a0 - 0xa < 2) {
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mExtraKeys[a0 - 0xa], data_ov004_022af7d4[a1]);
        return;
    }
    func_ov004_022961f4(gEditAddrKeyboard->mRow4Keys[a0 - 0xc], -1, 0, data_ov004_022af7c8[a1]);
}
