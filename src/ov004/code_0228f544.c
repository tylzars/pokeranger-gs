#include "ov004/code_0227e120.h"
#include "ov004/code_0228f480.h"
#include "types.h"
#include "code_02079c48.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_0227d1c8.h"

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);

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

void CreateBg2ScrBuffer(const void *scr) {
    Bg2ScrBuffer *bg2ScrBuffer = func_ov004_022975e8(0x608, 4);
    gBg2ScrBuffer.mUnk_00 = bg2ScrBuffer;
    MIi_CpuCopyFast(scr, bg2ScrBuffer->mScr, 0x600);
    gBg2ScrBuffer.mUnk_00->mTask =
        func_ov004_022988b4(1, AdvanceBg2ScrUpload, NULL, 0x78);
}
