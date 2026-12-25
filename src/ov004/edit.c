#include "ov004/edit_keyboard_create.h"
#include "ov004/edit.h"
#include "types.h"

void func_ov004_02281b5c(void (*callback)(void));
u8 GetEditKeyboardInput(void);
void func_ov004_0228755c(void);
void func_ov004_0227e2c4(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void StartSoundSeq(u32 index);
void SetEditKeyboardAddCharEnabled(u8 canAdd);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
extern struct Edit *gEdit;

void UpdateEditFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227e2c4();
        StartSoundSeq(0x14);
        if (gEdit->mCharCount == 0) {
            SetEditKeyboardRemoveCharEnabled(0);
        }
        if (gEdit->mCharCount == EDIT_TEXT_MAX_CHARS) {
            SetEditKeyboardAddCharEnabled(0);
        }
        func_ov004_02281b5c(UpdateEditKeyboardIn);
    }
}

void UpdateEditKeyboardIn(void) {
    if (GetEditKeyboardInput() != EDIT_KEYBOARD_INPUT_NOT_READY) {
        func_ov004_02281b5c(func_ov004_0228755c);
    }
}
