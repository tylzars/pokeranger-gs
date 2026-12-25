#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f480.h"
#include "types.h"
#include "code_02079c48.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_0227d1c8.h"

struct Unkov004_02297f74 *func_ov004_022988b4(u32 a0, s32 a1, void *a2, u32 a3);

void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);
void *func_ov004_022975e8(u32 size, s32 alignment);
BOOL func_ov004_0229254c(void);
void StartSoundSeq(u32 index);
void func_ov004_0228f12c(void);
void func_ov004_0228f348(u32 eventCode);
extern u8 gUsbExitKind;
void func_ov004_0228f1c8(void);
void SetUsbScanCallback(void (*callback)(u32));
void func_ov004_0227d53c(void);
int GetMessageBoxResult(void);
void CloseMessageBox(void);

void UpdateUsbChoiceMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            gUsbExitKind = 3;
            StartSoundSeq(6);
            break;
        case 0:
            gUsbExitKind = 1;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(UpdateUsbChoiceMessageClose);
}

void UpdateUsbChoiceMessageClose(void) {
    int messageOpen;
    messageOpen = func_ov004_0229254c();
    if (messageOpen == 0) {
        if (gUsbExitKind == 1) {
            func_ov004_02281b5c(func_ov004_0228f1c8);
            return;
        }
        StartSoundSeq(0xb);
        func_ov004_0227d53c();
        gUsbExitKind = 0;
        SetUsbScanCallback(func_ov004_0228f348);
        func_ov004_02281b5c(func_ov004_0228f12c);
    }
}

void CreateBg2ScrBuffer(const void *scr) {
    Bg2ScrBuffer *bg2ScrBuffer = func_ov004_022975e8(0x608, 4);
    gBg2ScrBuffer.mUnk_00 = bg2ScrBuffer;
    MIi_CpuCopyFast(scr, bg2ScrBuffer->mScr, 0x600);
    gBg2ScrBuffer.mUnk_00->mTask =
        (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) AdvanceBg2ScrUpload, NULL, (u32) 0x78);
}
