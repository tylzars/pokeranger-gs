#pragma once

#include "main/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "types.h"

// Bits of OamEntry.mAttr01 (the object attribute 0 half is the low 16 bits, attribute 1 the high 16 bits).
#define OAM_ENTRY_Y_POSITION_MASK 0xff

#define OAM_ENTRY_X_POSITION_MASK 0x1ff0000

#define OAM_ENTRY_NOT_MODE_MASK 0xfffff3ff

#define OAM_ENTRY_NOT_PALETTE_MASK 0xffff0fff

// The on-screen keys of the Edit screen. Key index of the grid key at a row and column (rows are 12 apart; the last row
// has 11 keys).
#define EDIT_KEY(row, col) ((row) * 12 + (col))

// Values the cursor move table holds in place of a key index.
enum {
    EDIT_KEY_UP_FROM_LAST_GRID_KEY = -1,
    EDIT_KEY_UP_FROM_BOTTOM_LEFT = -2,
    EDIT_KEY_UP_FROM_BOTTOM_RIGHT = -3,
    EDIT_KEY_DOWN_FROM_BOTTOM_LEFT = -4,
    EDIT_KEY_DOWN_FROM_BOTTOM_RIGHT = -5,
};

static inline void EditKeyboardOutG2_GetOBJPosition(OamEntry *object, u32 *x, u32 *y) {
    *x = (object->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = object->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

#ifdef __cplusplus
extern "C" {
#endif

void SetEditKeyboardKeyHighlight(int keyIndex, int highlight);
void PlaceEditKeyboardCursor(void);
void MoveEditKeyboardCursor(int direction);
void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow3(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow2(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow1(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow0(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
