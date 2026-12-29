#pragma once

#include "Graphics/oam_entry.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard_cursor_and_slide_out.h"

static inline void EditAddrOutG2_GetOBJPosition(OamEntry *oam, u32 *x, u32 *y) {
    *x = (oam->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = oam->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gEditAddrKeyboardDigitInputs[];

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg);
void ReleaseEditAddrKeyboard(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
