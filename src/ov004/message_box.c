#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "registers.h"
#include "ov004/message_box.h"
#include "display_blend_affine_setup.h"

void func_ov004_02298954(TaskEntry *taskEntry, TaskCallback function);
extern MessageBox *gMessageBox;
void AdvanceMessageBoxSlideIn(TaskEntry *task, void *arg);

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness--;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness <= -12) {
        func_ov004_02298954(taskEntry, AdvanceMessageBoxSlideIn);
    }
}
