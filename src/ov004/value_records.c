#include "ov004/edit_keyboard_create.h"
#include "ov004/value_records.h"
#include "types.h"

void func_ov004_02297740(void);
void func_ov004_02285840(void);
void func_ov004_02285804(void);
void func_ov004_02298804(int listIndex);
void ReleaseAnimatedIcon(void);
void ReleaseValueRecordsRequest(int succeeded);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
extern u8 gValueRecordsShowNext;
void func_ov004_02281b5c(void (*callback)(void));
void func_ov004_02285aec(void);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02296e60(u32 index);

void UpdateValueRecordsRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gValueRecordsShowNext != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = func_ov004_0227d510(), checkResult != 0)))) {
        ReleaseValueRecordsRequest((gValueRecordsShowNext != 0));
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gValueRecordsShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gValueRecordsShowNext == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_02285aec);
    }
}

void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg) {
    func_ov004_02297740();
    func_ov004_02298804(0);
    func_ov004_02285804();
    func_ov004_02285840();
}
