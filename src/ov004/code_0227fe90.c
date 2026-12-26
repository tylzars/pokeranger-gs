#include "ov004/code_0227fe90.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/task_input.h"
#include "types.h"
#include "ov004/code_022811cc.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/nce_oam.h"

EditKeyboard *gEditKeyboard;

void func_ov004_0227fe90(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    func_ov004_0229895c(0, a0);
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = 0; v2 < 4; v2++) {
            func_ov004_02296bd0((struct Unkov004_02296af4Y *) gEditKeyboard->mRowTexts[v1][v2]);
            if (v1 == 0) {
                func_ov004_022960bc((OamRange *) gEditKeyboard->mRowTextRanges[v2]);
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        func_ov004_022960bc(gEditKeyboard->mRow4Keys[v3]);
    }
    for (v4 = 0; v4 < 4; v4++) {
        DeleteOamEntry(gEditKeyboard->mExtraKeys[v4]);
    }
    for (v5 = 0; v5 < 0x2f; v5++) {
        DeleteOamEntry(gEditKeyboard->mKeys[v5]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditKeyboard);
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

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

static inline void SetEditAddrKeyboardKeyHighlight_inline(OamEntry *a, int b) {
    a->mAttr01 = a->mAttr01 & ~0xc00;
    a->mAttr2 = (a->mAttr2 & ~0xf000) | (b << 12);
}
