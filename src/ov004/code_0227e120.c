#include "types.h"
#include "registers.h"
#include "code_02085380.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022980f4.h"

#include "ov004/exp_heap.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227f360.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"

u16 data_ov004_022b1cf0[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'Q',  'W', 'E', 'R', 'T',
                               'Y',  'U', 'I', 'O', 'P', '[', ']', 'A', 'S', 'D', 'F', 'G', 'H',  'J', 'K', 'L', ';',
                               '\'', '`', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', ',', '.', '/', '\\', ' ', 0,   0};

u16 data_ov004_022b1c8c[50] = {'!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', 'Q', 'W', 'E', 'R', 'T',
                               'Y', 'U', 'I', 'O', 'P', '{', '}', 'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L', ':',
                               '"', '~', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', '<', '>', '?', '|', ' ', 0,   0};

u16 data_ov004_022b1c28[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'q',  'w', 'e', 'r', 't',
                               'y',  'u', 'i', 'o', 'p', '[', ']', 'a', 's', 'd', 'f', 'g', 'h',  'j', 'k', 'l', ';',
                               '\'', '`', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', '\\', ' ', 0,   0};

struct Unkov004_022f1998_5 {
    /* 00 */ OamEntry *mUnk_00;
    /* 04 */ TaskEntry *mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022af4fc {
    /* 00 */ u8 mUnk_00[4];
};

u16 *data_ov004_022b1b7c[3] = {data_ov004_022b1c28, data_ov004_022b1c8c, data_ov004_022b1cf0};

const struct Unkov004_022af4fc data_ov004_022af4fc[2] = {{{0x18, 0x17, 0x16, 0x15}}, {{0x5f, 0x5e, 0x5d, 0x5c}}};
struct Unkov004_022f1998_5 *data_ov004_022f1998;

const u8 data_ov004_022af50c[2] = {0x3c, 0x3d};
const u8 data_ov004_022af514[4] = {0x3a, 0x3b, 0x35, 0x39};

void func_ov004_0227e21c(TaskEntry *task, void *arg);

void func_ov004_0227e120(s32 a0) {
    OamEntry *v1;
    OamEntry *v2;

    if (data_ov004_022f1998 != 0) {
        return;
    }
    data_ov004_022f1998 = func_ov004_022975e8(0xc, 4);
    data_ov004_022f1998->mUnk_08 = a0;
    data_ov004_022f1998->mUnk_00 = func_ov004_022964e0(0, data_ov004_022af4fc[a0].mUnk_00[0]);
    v1 = data_ov004_022f1998->mUnk_00;
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    v2 = data_ov004_022f1998->mUnk_00;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0x800;
    data_ov004_022f1998->mUnk_04 = func_ov004_022988b4(0, func_ov004_0227e21c, NULL, 0x78);
}

void ReleaseLinkLevel(void) {
    if (data_ov004_022f1998 == 0) {
        return;
    }
    func_ov004_0229897c(0, data_ov004_022f1998->mUnk_04);
    DeleteOamEntry(data_ov004_022f1998->mUnk_00);
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1998);
}

void func_ov004_0227e21c(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    struct Unkov004_022f1998_5 *v3;
    OamEntry *v4;
    OamEntry *v5;

    v1 = 0;
    v2 = reg_OS_IME;
    reg_OS_IME = v1;
    if (WM_GetAllowedChannel() != 0x8000) {
        v1 = WM_GetLinkLevel();
    }
    (void) reg_OS_IME;
    reg_OS_IME = v2;
    v3 = data_ov004_022f1998;
    func_ov004_0229644c(0, data_ov004_022af4fc[v3->mUnk_08].mUnk_00[v1], v3->mUnk_00);
    v4 = data_ov004_022f1998->mUnk_00;
    v4->mAttr01 = (v4->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    v5 = data_ov004_022f1998->mUnk_00;
    v5->mAttr2 = (v5->mAttr2 & ~0xc00) | 0x800;
}

// non-matching: sched
void func_ov004_0227e2c4(void) {
    EditKeyboard *v2;
    s32 v3;
    OamEntry *v4;
    OamEntry *v5;
    const u8 *v7;
    s32 v8;
    s32 v9;
    OamEntry *v10;
    OamEntry *v11;
    const u8 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    Unkov004_0227e2c4Z b28 = {0, 0, 0, 0};
    s32 b24;
    Unkov004_0227e2c4Y b20;

    b28.mUnk_04 = 0x11;
    b28.mUnk_06 = 0x12;
    v2 = func_ov004_022975e8(0x128, 4);
    gEditKeyboard = v2;
    v2->mInput = 0xff;
    v3 = 0;
    gEditKeyboard->mCursorKeyIndex = v3;
    gEditKeyboard->mRemoveCharEnabled = 1;
    gEditKeyboard->mAddCharEnabled = 1;
    do {
        gEditKeyboard->mKeys[v3] = func_ov004_022964e0(0, 0x34);
        v4 = gEditKeyboard->mKeys[v3];
        v4->mAttr01 = (v4->mAttr01 & 0xc1fffcff) | 0x200;
        v5 = gEditKeyboard->mKeys[v3];
        v3++;
        v5->mAttr2 = (v5->mAttr2 & ~0xc00) | 0xc00;
    } while (v3 < 0x2f);
    v3 = 0;
    v7 = data_ov004_022af514;
    v8 = 0;
    do {
        v9 = *v7;
        v7++;
        gEditKeyboard->mExtraKeys[v3] = func_ov004_022964e0(v8, v9);
        v10 = gEditKeyboard->mExtraKeys[v3];
        v10->mAttr01 = (v10->mAttr01 & 0xc1fffcff) | 0x200;
        v11 = gEditKeyboard->mExtraKeys[v3];
        v3++;
        v11->mAttr2 = (v11->mAttr2 & ~0xc00) | 0xc00;
    } while (v3 < 4);
    v17 = 0;
    v13 = data_ov004_022af50c;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *v13;
        v13++;
        gEditKeyboard->mRow4Keys[v17] =
            CreateOamRangeFromNceImage(v14, v16, 1);
        func_ov004_02296150(gEditKeyboard->mRow4Keys[v17], -1, 0x200,
                                             v15);
        func_ov004_02296364(gEditKeyboard->mRow4Keys[v17], -1, 3);
        v17++;
    } while (v17 < 2);
    v17 = 0;
    b20.mUnk_02 = v17;
    do {
        v18 = 0;
        v19 = 0;
        do {
            gEditKeyboard->mRowTexts[v17][v18] =
                func_ov004_02296af4(0, 0x1c, 2, 0, &b24, 0);
            v20 = v19;
            b28.mUnk_00 = 0;
            v21 = 0;
            do {
                b20.mUnk_00 = data_ov004_022b1b7c[v17][v20];
                func_ov004_0229701c(
                    gEditKeyboard->mRowTexts[v17][v18], b28.mUnk_00,
                    b28.mUnk_02, b28.mUnk_04, b28.mUnk_06, 2, 0x480, &b20);
                v21++;
                v20++;
                b28.mUnk_00 = b28.mUnk_00 + 0x12;
            } while (v21 < 0xc);
            if (v17 == 0) {
                gEditKeyboard->mRowTextRanges[v18] =
                    (func_ov004_02295f60(0, b24, 1));
            }
            v19 += 0xc;
            v18++;
        } while (v18 < 4);
        v17++;
    } while (v17 < 3);
    gEditKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x40, 1);
    func_ov004_02296150(gEditKeyboard->mCursor, -1, 0x200, 0);
    func_ov004_02296364(gEditKeyboard->mCursor, -1, 2);
    gEditKeyboard->mStepTask =
        func_ov004_022988b4(0, func_ov004_0227e6b4, NULL, 0x78);
    func_ov004_0227f360(gEditKeyboard->mPage, 0, 0xc0);
}
