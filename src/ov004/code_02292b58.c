#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "registers.h"
#include "ov004/code_02292b58.h"
#include "ov004/code_02292c80.h"
#include "types.h"
#include "display_blend_affine_setup.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

extern MessageBox *gMessageBox;
void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void PlaceMessageBox(s32 yPos);

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mCloseWaitFrames++;
    if (gMessageBox->mCloseWaitFrames >= MESSAGE_BOX_CLOSE_WAIT_FRAMES) {
        func_ov004_02298954((struct Unkov004_02298954 *) taskEntry, (s32) AdvanceMessageBoxSlideOut);
    }
}

void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gMessageBox->mBox, 0, &xPos, &yPos);
    yPos += 0xc;
    PlaceMessageBox(yPos);
    if (yPos >= 192) {
        if (gMessageBox->mAdjustBrightness != 0) {
            func_ov004_02298954((struct Unkov004_02298954 *) taskEntry, (s32) AdvanceMessageBoxBrightnessUp);
            return;
        }
        func_ov004_02298954((struct Unkov004_02298954 *) taskEntry, (s32) AdvanceMessageBoxRelease);
    }
}

void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness++;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness >= 0) {
        func_ov004_02298954((struct Unkov004_02298954 *) taskEntry, (s32) AdvanceMessageBoxRelease);
    }
}
