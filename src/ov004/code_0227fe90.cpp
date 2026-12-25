#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022980f4.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_02280330.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "types.h"

const u16 data_ov004_022af818[13] = {0x37, 0x38, 0x39, 0x34, 0x35, 0x36, 0x31, 0x32, 0x33, 0x30, 0x20, 0x20, 0};
const u8 data_ov004_022af7cc[4] = {0x37, 0x38};
const u8 data_ov004_022af7d0[4] = {0x3c, 0x3d};

struct Unkov004_022f199c *gEditKeyboard;

void func_ov004_0227fe90(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_ov004_0229895c(0, a0);
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = 0; v2 < 4; v2++) {
            func_ov004_02296bd0(gEditKeyboard->mUnk_00[v1].mUnk_00[v2]);
            if (v1 == 0) {
                func_ov004_022960bc(gEditKeyboard->mUnk_104[v2]);
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        func_ov004_022960bc(gEditKeyboard->mUnk_fc[v3]);
    }
    for (v4 = 0; v4 < 4; v4++) {
        DeleteOamEntry(gEditKeyboard->mUnk_ec[v4]);
    }
    for (v5 = 0; v5 < 0x2f; v5++) {
        DeleteOamEntry(gEditKeyboard->mUnk_30[v5]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditKeyboard);
}

// non-matching: frame, regs, order: data_ov004_022af7e0.mUnk_20 read from its own address vs from the start of the
// object at +0x10; the ldrh from sp after the table load vs before it in the inner loop
void func_ov004_0227ff70(void) {
    s32 i;
    s32 k;
    s32 j;
    struct Unkov004_0227ff70X b20;
    struct Unkov004_0227ff70W b24;

    const struct Unkov004_0227ff70X &t = data_ov004_022af7e0.mUnk_20;
    b24.mUnk_04 = t;
    b24.mUnk_08 = 0x1c;
    b24.mUnk_0a = 0x14;
    gEditAddrKeyboard = (EditAddrKeyboard *) func_ov004_022975e8(0x6c, 4);
    gEditAddrKeyboard->mInput = 0x1f;
    gEditAddrKeyboard->mCursorKeyIndex = 0;
    gEditAddrKeyboard->mRemoveCharEnabled = 1;
    gEditAddrKeyboard->mAddCharEnabled = 1;
    gEditAddrKeyboard->mNextGroupEnabled = 1;
    for (i = 0; i < 0xa; i++) {
        gEditAddrKeyboard->mDigitKeys[i] = func_ov004_022964e0(0, 0x36);
        gEditAddrKeyboard->mDigitKeys[i]->mAttr01 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mDigitKeys[i]->mAttr2 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mExtraKeys[i] = func_ov004_022964e0(0, data_ov004_022af7cc[i]);
        gEditAddrKeyboard->mExtraKeys[i]->mAttr01 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mExtraKeys[i]->mAttr2 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mRow4Keys[i] = CreateOamRangeFromNceImage(0, data_ov004_022af7d0[i], 1);
        func_ov004_02296150(gEditAddrKeyboard->mRow4Keys[i], -1, 0x200, 0);
        func_ov004_02296364(gEditAddrKeyboard->mRow4Keys[i], -1, 3);
    }
    b20.mUnk_02 = 0;
    for (i = 0; i < 4; i++) {
        gEditAddrKeyboard->mRowTexts[i] = func_ov004_02296af4(0, 0xc, 4, 0, &b24.mUnk_00, 0);
        b24.mUnk_04.mUnk_00 = 0;
        k = i * 3;
        for (j = 0; j < 3; j++, k++) {
            b20.mUnk_00 = data_ov004_022af818[k];
            func_ov004_0229701c((struct Unkov004_02296dfc *) gEditAddrKeyboard->mRowTexts[i], b24.mUnk_04.mUnk_00,
                                b24.mUnk_04.mUnk_02, b24.mUnk_08, b24.mUnk_0a, 2, 0x480, &b20);
            b24.mUnk_04.mUnk_00 += 0x20;
        }
        gEditAddrKeyboard->mRowTextRanges[i] = func_ov004_02295f60(0, b24.mUnk_00, 0);
    }
    gEditAddrKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x44, 1);
    func_ov004_02296150(gEditAddrKeyboard->mCursor, -1, 0x200, 0);
    func_ov004_02296364(gEditAddrKeyboard->mCursor, -1, 2);
    gEditAddrKeyboard->mStepTask = func_ov004_022988b4(0, func_ov004_0228034c, 0, 0x78);
    func_ov004_02280d6c(0, 0xc0);
}
