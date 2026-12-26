#include "ov004/code_0227e120.h"
#include "types.h"
#include "registers.h"
#include "code_02085380.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "code_020724c8.h"

struct LinkLevel {
    /* 00 */ OamEntry *mOamEntry;
    /* 04 */ TaskEntry *mTask;
    /* 08 */ s8 mImageRow;
};

struct LinkLevelImageRow {
    /* 00 */ u8 mImages[4];
};

const struct LinkLevelImageRow gLinkLevelImages[2] = {{{0x18, 0x17, 0x16, 0x15}}, {{0x5f, 0x5e, 0x5d, 0x5c}}};
struct LinkLevel *gLinkLevel;

void UpdateLinkLevel(TaskEntry *task, void *arg);

void CreateLinkLevel(s32 a0) {
    OamEntry *v1;
    OamEntry *v2;

    if (gLinkLevel != 0) {
        return;
    }
    gLinkLevel = AllocZeroedExpHeapBlock(0xc, 4);
    gLinkLevel->mImageRow = a0;
    gLinkLevel->mOamEntry = CreateOamEntryFromNceImage(0, gLinkLevelImages[a0].mImages[0]);
    v1 = gLinkLevel->mOamEntry;
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    v2 = gLinkLevel->mOamEntry;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0x800;
    gLinkLevel->mTask = AddTask(0, UpdateLinkLevel, NULL, 0x78);
}

void ReleaseLinkLevel(void) {
    if (gLinkLevel == 0) {
        return;
    }
    RemoveTaskEntryWrapper(0, gLinkLevel->mTask);
    DeleteOamEntry(gLinkLevel->mOamEntry);
    FreeExpHeapBlockAndClearPointer(&gLinkLevel);
}

void UpdateLinkLevel(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    struct LinkLevel *v3;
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
    v3 = gLinkLevel;
    CopyNceImageToOamEntries(0, gLinkLevelImages[v3->mImageRow].mImages[v1], v3->mOamEntry);
    v4 = gLinkLevel->mOamEntry;
    v4->mAttr01 = (v4->mAttr01 & 0xfe00ff00) | 0x26 | 0xe50000;
    v5 = gLinkLevel->mOamEntry;
    v5->mAttr2 = (v5->mAttr2 & ~0xc00) | 0x800;
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void DeleteOamRange(OamRange *range);

void StartSoundSeq(u32 index);
void ChangeEditKeyboardPage(int page);

void ChangeEditKeyboardPage(int page);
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

static inline void SetEditKeyboardRowY_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void SetEditKeyboardRowY_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void SetEditKeyboardRowY_inline3(s32 j, s32 x, s32 y) {
    SetEditKeyboardRowY_inline(gEditKeyboard->mKeys[j]);
    SetEditKeyboardRowY_inline2(gEditKeyboard->mKeys[j], x, y);
}

static inline void SetEditKeyboardRowY_inline4(s32 j, s32 x, s32 y) {
    SetEditKeyboardRowY_inline(gEditKeyboard->mExtraKeys[j]);
    SetEditKeyboardRowY_inline2(gEditKeyboard->mExtraKeys[j], x, y);
}
