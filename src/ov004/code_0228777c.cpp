#include "ov004/code_0228777c.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285c3c.h"
#include "ov004/edit.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_02287ab4.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022980f4.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sub_screen_message.h"
#include "types.h"
#include "vram_load_2d_graphics.h"

const u8 data_ov004_022afa24[4] = " 1";
const u8 data_ov004_022afa28[16] = {8,    0x17, 0x26, 0x35, 0x44, 0x53, 0x62, 0x71,
                                    0x80, 0x8f, 0x9e, 0xad, 0xbc, 0xcb, 0xda, 0xe9};
char data_ov004_022b21b0[24] = "char/ybObjMain.ncl.l";

Edit *gEdit;

void func_ov004_0228777c(void) {
    s32 v2;
    s32 v3;
    s32 b8[2] = {data_ov004_022afa0c.mUnk_08, data_ov004_022afa0c.mUnk_0c};
    s32 b4;

    v2 = func_ov004_0227e698();
    if (v2 != 0) {
        return;
    }
    v3 = gEdit->mResult;
    if (v3 == 0) {
        func_ov004_02281b5c(func_ov004_02287854);
        return;
    }
    if (v3 == 2) {
        func_ov004_022921c8(6, 3, 1, -1, 0);
        func_ov004_02281b5c(func_ov004_02287d4c);
        return;
    }
    func_ov004_02281bbc(0, &b4);
    func_ov004_022921c8(b8[b4], 2, 1, -1, 0);
    func_ov004_02281b5c(UpdateEditMessageResult);
}

void func_ov004_02287854(void) {
    s32 b4;
    s32 b0;

    HideSubScreenMessage();
    DeleteOamEntry(gEdit->mOamEntry);
    func_ov004_02296e60(0);
    LoadFileToVram(data_ov004_022b21b0, GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281bbc(&b4, &b0);
    if (b0 == 0) {
        func_ov004_02281b6c(2, 1);
        func_ov004_02281ba8(0, b4);
        func_ov004_02281b5c(func_ov004_022890c0);
    } else if (gEdit->mResult == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281ba8(1, 0);
        func_ov004_02281b5c(func_ov004_02285ce0);
    } else {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281ba8(0, 1);
        func_ov004_02281b5c(func_ov004_0228e75c);
    }
    FreeExpHeapBlockAndClearPointer(&gEdit);
}

struct Unkov004_02287958Z : Unkov004_0227e2c4Z {
    Unkov004_02287958Z() {
        Unkov004_0227e2c4Z *v1 = this;
        v1->mUnk_02 = 0;
        v1->mUnk_04 = 0;
        v1->mUnk_06 = 0;
        v1->mUnk_00 = 0;
    }
};

void PrintEditText(void) {
    s32 v2;
    s32 i;
    Unkov004_02287958Z b4;
    struct Unkov004_0227e2c4Y b0;

    b4.mUnk_02 = 0x20;
    b4.mUnk_04 = 0xe;
    b4.mUnk_06 = 0x10;
    func_ov004_022970dc(gEdit->mBgTextCanvas, 0);
    b0.mUnk_02 = 0;
    for (i = 0, v2 = 0; i < 0x20; i++, v2++) {
        if (i == 0x10) {
            v2 = 0;
            b4.mUnk_02 = 0x31;
        }
        if (gEdit->mText[i] == ' ') {
            b0.mUnk_00 = 0xe01d;
        } else {
            b0.mUnk_00 = gEdit->mText[i];
        }
        b4.mUnk_00 = data_ov004_022afa28[v2];
        func_ov004_0229701c(gEdit->mBgTextCanvas, b4.mUnk_00, b4.mUnk_02, b4.mUnk_04, b4.mUnk_06, 2, 0x480, &b0);
    }
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) gEdit->mBgTextCanvas);
}

static inline void PlaceEditTextCursor_inline(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 16);
}

void PlaceEditTextCursor(void) {
    u32 v1;
    OamEntry *v4;
    s32 v2;
    s32 v3;

    v1 = gEdit->mCharCount;
    v4 = gEdit->mOamEntry;
    v3 = v1 & 0xf;
    v2 = (s32) v1 >> 4;
    if (v1 >= sizeof(gEdit->mText)) {
        v2 = 1;
        v3 = 0xf;
    }
    PlaceEditTextCursor_inline(v4, data_ov004_022afa28[v3], data_ov004_022afa24[v2]);
}
