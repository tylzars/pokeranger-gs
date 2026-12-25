#include "ov004/oam_buffers.h"
#include "ov004/code_02297ecc.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "ov004/code_0228756c.h"
#include "ov004/code_022980f4.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
extern struct ObjCharRanges *gObjCharRanges;
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern struct OamBuffers *gOamBuffers;
void PushPointerStack(PointerStack *stack, void *pointer);

void DeleteOamEntry(OamEntry *entry) {
    OamBuffers *buffers;
    s32 screen = 0;

    entry->mAttr01 = (entry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
    buffers = gOamBuffers;
    if (entry >= buffers->mBuffers[1]) {
        screen = 1;
    }
    PushPointerStack(buffers->mFreeEntries[screen], entry);
}

OamEntry *GetOamBufferEntry(int screen, int index) {
    return &gOamBuffers->mBuffers[screen][index];
}

void InitObjCharRanges(void) {
    s32 screen;

    gObjCharRanges = func_ov004_022975e8(0x340, 4);
    for (screen = 0; screen < 2; screen++) {
        gObjCharRanges[screen].mFreeRanges = CreateFilledPointerStack(0x20, &gObjCharRanges[screen], 0xc);
        gObjCharRanges[screen].mList = CreateNodeList();
        gObjCharRanges[screen].mListStart.mStart = OBJ_CHAR_RANGE_FIRST_UNIT;
        gObjCharRanges[screen].mListEnd.mStart = OBJ_CHAR_RANGE_END_UNIT;
        func_ov004_02297fb4(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListStart);
        func_ov004_02297fa4(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListEnd);
    }
}
