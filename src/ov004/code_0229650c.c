#include "ov004/edit_keyboard_create.h"
#include "ov004/messages.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229650c.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
extern NceImage *gNceFiles[2];
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
OamRange *func_ov004_02295f60(u32 screen, s32 entryCount, s32 fromFront);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront) {
    OamRange *range = func_ov004_02295f60(screen, gNceFiles[screen][imageIndex].mEntryCount, fromFront);

    func_ov004_0229644c(screen, imageIndex, GetOamRangeEntry(range, 0));
    return range;
}

PointerStack *CreatePointerStack(u32 count) {
    PointerStack *list = func_ov004_022975e8((count + 1) * 4 + 8, 4);

    list->mSlotCount = count + 1;
    list->mBottomIndex = 0;
    list->mTopIndex = 0;
    return list;
}

PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride) {
    u8 *entry = buffer;
    PointerStack *list = CreatePointerStack(count);
    s32 index;

    for (index = 0; index < count; index++) {
        list->mPointers[index] = entry;
        entry += stride;
    }
    list->mTopIndex = count;
    return list;
}
