#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "registers.h"
#include "ov004/message_box.h"
#include "display_blend_affine_setup.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

extern MessageBox *gMessageBox;
void AdvanceMessageBoxSlideIn(TaskEntry *task, void *arg);

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness--;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness <= -12) {
        func_ov004_02298954((struct Unkov004_02298954 *) taskEntry, (s32) AdvanceMessageBoxSlideIn);
    }
}
