#include "ov004/messages.h"
#include "registers.h"
#include "ov004/code_022965e4.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_020744a4.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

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

void InitBlendBrightnessFadeSlotsFaded(void) {
    gBlendBrightnessFadeSlots = func_ov004_022975e8(0x18, 4);
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x3f, 0x10);
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3f, 0x10);
}
