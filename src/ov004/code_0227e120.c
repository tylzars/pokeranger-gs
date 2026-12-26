#include "ov004/code_0227e120.h"
#include "types.h"
#include "registers.h"
#include "code_02085380.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022980f4.h"
#include "ov004/exp_heap.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227f660.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "code_020724c8.h"

struct Unkov004_022f1998_5 {
    /* 00 */ OamEntry *mUnk_00;
    /* 04 */ TaskEntry *mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022af4fc {
    /* 00 */ u8 mUnk_00[4];
};

const struct Unkov004_022af4fc data_ov004_022af4fc[2] = {{{0x18, 0x17, 0x16, 0x15}}, {{0x5f, 0x5e, 0x5d, 0x5c}}};
struct Unkov004_022f1998_5 *data_ov004_022f1998;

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

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartSoundSeq(u32 index);
void func_ov004_0227f5dc(int page);

void func_ov004_0227f5dc(int page);
BOOL AreKeysReleased(u32 keys);
void MoveEditKeyboardCursor(int direction);
void ToggleEditKeyboardPage1(void);
void ToggleEditKeyboardPage2(void);
BOOL AreKeysPressedOrRepeated(u32 keys);
extern char *gEditKeyboardPageInputs[3];
extern const u8 gEditKeyboardExtraKeyInputs[5];
void StartSoundSeq(u32 index);
BOOL AreKeysPressed(u32 keys);
void SetEditKeyboardKeyHighlight(int keyIndex, int highlight);

static inline void func_ov004_0227f360_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void func_ov004_0227f360_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void func_ov004_0227f360_inline3(s32 j, s32 x, s32 y) {
    func_ov004_0227f360_inline(gEditKeyboard->mKeys[j]);
    func_ov004_0227f360_inline2(gEditKeyboard->mKeys[j], x, y);
}

static inline void func_ov004_0227f360_inline4(s32 j, s32 x, s32 y) {
    func_ov004_0227f360_inline(gEditKeyboard->mExtraKeys[j]);
    func_ov004_0227f360_inline2(gEditKeyboard->mExtraKeys[j], x, y);
}
