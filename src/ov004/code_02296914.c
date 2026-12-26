#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02296914.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

extern BlendBrightnessFadeSlot *gBlendBrightnessFadeSlots;

u32 StartBlendBrightnessFadeWait(u16 frameCount) {
    BlendBrightnessFadeSlot *slot = gBlendBrightnessFadeSlots;

    if (slot->mEnabled != 0) {
        return 0;
    }
    slot->mTask =
        func_ov004_022988b4(1, AdvanceBlendBrightnessFadeWait, (void *) slot, 200);
    slot->mFrames = 0;
    slot->mFrameCount = frameCount;
    slot->mEnabled = 1;
    return 1;
}

void AdvanceBlendBrightnessFadeWait(TaskEntry *task, void *arg) {
    BlendBrightnessFadeSlot *slot = arg;
    slot->mFrames++;
    if (slot->mFrames >= slot->mFrameCount) {
        slot->mEnabled = 0;
        func_ov004_0229895c(1, task);
    }
}
