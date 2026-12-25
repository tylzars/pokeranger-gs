#include "ov004/edit_addr.h"
#include "types.h"

void func_ov004_02281b5c(void (*callback)(void));
u8 GetEditAddrKeyboardInput(void);
void func_ov004_022880ec(void);
void SetEditAddrKeyboardAddCharEnabled(u8 canAdd);
void StartSoundSeq(u32 index);
void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove);
BOOL IsEditAddrGroupFull(s32 groupLimit);
void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227ff70(void);
extern struct EditAddr *gEditAddr;

void UpdateEditAddrFadeIn(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if ((checkResult == 0) && (checkResult = IsBlendBrightnessFadeSlotBusy(0), checkResult == 0)) {
        func_ov004_0227ff70();
        StartSoundSeq(0x14);
        if (gEditAddr->mGroupIndex == 0) {
            SetEditAddrKeyboardRemoveCharEnabled(0);
            SetEditAddrKeyboardNextGroupEnabled(0);
        } else {
            checkResult = IsEditAddrGroupFull(0x1a);
            if (checkResult != 0) {
                SetEditAddrKeyboardAddCharEnabled(0);
            }
            SetEditAddrKeyboardNextGroupEnabled(0);
        }
        func_ov004_02281b5c(UpdateEditAddrKeyboardIn);
    }
}

void UpdateEditAddrKeyboardIn(void) {
    if (GetEditAddrKeyboardInput() != EDIT_ADDR_KEYBOARD_INPUT_NOT_READY) {
        func_ov004_02281b5c(func_ov004_022880ec);
    }
}
