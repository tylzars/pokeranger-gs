#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_022963c4.h"
#include "types.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297538.h"
#include "registers.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
OamRange *func_ov004_02295f60(u32 screen, s32 entryCount, s32 fromFront);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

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

void func_ov004_022965c8(PointerStack *a0, ...) {
    FreeExpHeapBlockAndClearPointer(&a0);
}

void *func_ov004_022975e8(u32 size, s32 alignment);
extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;
void func_020793c0(void);

void PushPointerStack(PointerStack *stack, void *pointer) {
    u32 interrupts = OS_DisableIrqMask(1);
    u32 newTop = FX_ModS32(stack->mTopIndex + 1, stack->mSlotCount);

    if (newTop == stack->mBottomIndex) {
        func_020793c0();
    }
    stack->mPointers[stack->mTopIndex] = pointer;
    stack->mTopIndex = newTop;
    OS_EnableIrqMask(interrupts);
}

void *PopPointerStack(PointerStack *stack) {
    void *pointer = NULL;
    u32 interrupts = OS_DisableIrqMask(1);
    u8 top = stack->mTopIndex;

    if (stack->mBottomIndex != top) {
        stack->mTopIndex = FX_ModS32(top + stack->mSlotCount - 1, stack->mSlotCount);
        pointer = stack->mPointers[stack->mTopIndex];
    }
    OS_EnableIrqMask(interrupts);
    return pointer;
}
