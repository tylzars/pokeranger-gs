#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard.h"
#include "ov004/edit_keyboard_touch.h"
#include "types.h"

extern EditKeyboard *gEditKeyboard;
void StartSoundSeq(u32 index);
void func_ov004_0227f5dc(int page);

void ToggleEditKeyboardPage2(void) {
    u32 page;
    if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE2) {
        page = EDIT_KEYBOARD_PAGE0;
    } else {
        page = EDIT_KEYBOARD_PAGE2;
    }
    func_ov004_0227f5dc(page);
    StartSoundSeq(1);
}

void ToggleEditKeyboardPage1(void) {
    func_ov004_0227f5dc((gEditKeyboard->mPage != EDIT_KEYBOARD_PAGE1));
    StartSoundSeq(1);
}
