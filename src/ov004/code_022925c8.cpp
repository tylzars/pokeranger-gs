#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022925c8.h"
#include "ov004/code_022927f8.h"
#include "ov004/code_02292864.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02292a98.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297854.h"
#include "types.h"

const struct Unkov004_0229269cX data_ov004_022afe4c[5] = {{1, 0}, {0, -1}, {1, 0}, {0, -1}, {1, 0}};
const u16 data_ov004_022afe60[5][2] = {{0x6c, 0x10}, {0x6c, 0x10}, {0x78, 0x10}, {0x78, 0x10}, {0x78, 0x10}};

void func_ov004_0229269c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Rect b0;
    s32 v5;
    struct Unkov004_022f1a9cB *v6;
    struct Unkov004_022f1a9cB *v7;
    struct Unkov004_022f1a9cB *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = 0;
    v2 = gMessageBox->mUnk_1c;
    v3 = data_ov004_022afeec[v2];
    if (v3 > 0) {
        do {
            ComputeRectFromOriginAndSize(&data_ov004_022afebc[v2].mUnk_00[data_ov004_022afe42[v2].mUnk_00[v1]].mUnk_00,
                                         (u16 *) data_ov004_022afe60[v2], &b0);
            if (IsTouchPressedInRect(&b0)) {
                gMessageBox->mUnk_1b = v1;
                break;
            }
            v1++;
            v2 = gMessageBox->mUnk_1c;
            v5 = data_ov004_022afeec[v2];
        } while (v1 < v5);
    }
    if (AreKeysPressed(1)) {
        v6 = gMessageBox;
        v6->mUnk_1b = data_ov004_022afe4c[v6->mUnk_1c].mUnk_00;
    }
    if (AreKeysPressed(2)) {
        v7 = gMessageBox;
        v7->mUnk_1b = data_ov004_022afe4c[v7->mUnk_1c].mUnk_01;
    }
    v8 = gMessageBox;
    v9 = 0;
    v10 = data_ov004_022afeec[v8->mUnk_1c];
    if (v10 > 0) {
        v11 = v8->mUnk_1b;
        do {
            if (v9 == v11) {
                func_ov004_02292a98(v9);
                return;
            }
            v9++;
            v12 = data_ov004_022afeec[v8->mUnk_1c];
        } while (v9 < v12);
    }
    v8->mUnk_1b = -1;
}

extern "C" void AdvanceMessageBoxSlideIn(TaskEntry *a0, void *a1) {
    s32 b0;
    s32 b1;

    GetOamRangeEntryPosition(gMessageBox->mUnk_00, 0, &b0, &b1);
    b1 -= 0xc;
    if (b1 > data_ov004_022afe8c[gMessageBox->mUnk_1c][1]) {
        PlaceMessageBox(b1);
        return;
    }
    PlaceMessageBox(data_ov004_022afe8c[gMessageBox->mUnk_1c][1]);
    if (gMessageBox->mUnk_1c == 5) {
        gMessageBox->mUnk_14 = (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) AdvanceMessageBoxTimed, 0, (u32) 0x78);
    } else {
        gMessageBox->mUnk_14 = (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_0229269c, 0, (u32) 0x78);
    }
    func_ov004_0229895c(1, a0);
}

const struct Unkov004_0229269cY data_ov004_022afe42[5] = {
    {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}};
