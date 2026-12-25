#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281094.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/nce_oam.h"
#include "ov004/sound_data.h"
#include "types.h"

const struct Unkov004_022af474 data_ov004_022af85a[14] = {
    {0x50, 0x4a}, {0x70, 0x4a}, {0x90, 0x4a}, {0x50, 0x61}, {0x70, 0x61}, {0x90, 0x61}, {0x50, 0x78},
    {0x70, 0x78}, {0x90, 0x78}, {0x50, 0x8f}, {0x70, 0x8f}, {0x90, 0x8f}, {2, 0xa8},    {0x82, 0xa8}};
const struct Unkov004_022af892 data_ov004_022af892[14] = {
    {{2, 0xc, 1, 3}},   {{0, 0xd, 2, 4}},   {{1, 0xd, 0, 5}},   {{5, 0, 4, 6}},      {{3, 1, 5, 7}},
    {{4, 2, 3, 8}},     {{8, 3, 7, 9}},     {{6, 4, 8, 0xa}},   {{7, 5, 6, 0xb}},    {{0xb, 6, 0xa, 0xc}},
    {{9, 7, 0xb, 0xd}}, {{0xa, 8, 9, 0xd}}, {{0xd, 9, 0xd, 0}}, {{0xc, -1, 0xc, -2}}};

void func_ov004_02281094(void) {
    func_ov004_0229644c(0, gEditAddrKeyboard->mCursorKeyIndex <= 0xb ? 0x44 : 0x45,
                        GetOamRangeEntry(gEditAddrKeyboard->mCursor, 0));
    func_ov004_02296364(gEditAddrKeyboard->mCursor, -1, 2);
    func_ov004_02296274(gEditAddrKeyboard->mCursor, -1, data_ov004_022af85a[gEditAddrKeyboard->mCursorKeyIndex].mUnk_00,
                        data_ov004_022af85a[gEditAddrKeyboard->mCursorKeyIndex].mUnk_02);
}

void func_ov004_02281120(s32 a0) {
    EditAddrKeyboard *v1;
    s32 v2;
    EditAddrKeyboard *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = gEditAddrKeyboard;
    v2 = v1->mCursorKeyIndex;
    v1->mCursorKeyIndex = data_ov004_022af892[v2].mUnk_00[a0];
    v3 = gEditAddrKeyboard;
    v4 = v3->mCursorKeyIndex;
    if (v4 == 0xd && (a0 == 1 || a0 == 3)) {
        v3->mPreviousKeyIndex = v2;
    } else if (v4 == -1) {
        v6 = v3->mPreviousKeyIndex;
        if (v6 == 1 || v6 == 0xa) {
            v3->mCursorKeyIndex = 0xa;
        } else {
            v3->mCursorKeyIndex = 0xb;
        }
    } else if (v4 == -2) {
        v5 = v3->mPreviousKeyIndex;
        if (v5 == 1 || v5 == 0xa) {
            v3->mCursorKeyIndex = 1;
        } else {
            v3->mCursorKeyIndex = 2;
        }
    }
    func_ov004_02281094();
    StartSoundSeq(8);
}
