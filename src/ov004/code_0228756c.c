#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard.h"
#include "ov004/edit.h"
#include "ov004/code_0228756c.h"
#include "types.h"

void PrintEditText(void);
extern struct Edit *gEdit;
void PlaceEditTextCursor(void);
BOOL func_ov004_02287bc0(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void func_ov004_02287730(void);
void StartSoundSeq(u32 index);
void func_ov004_02281b5c(void (*callback)(void));
void SetEditKeyboardAddCharEnabled(u8 canAdd);
u8 GetEditKeyboardInput(void);

void UpdateEditInput(void) {
    int keyboardInput;
    Edit *edit;
    keyboardInput = GetEditKeyboardInput();
    switch (keyboardInput) {
        case EDIT_KEYBOARD_INPUT_REMOVE_CHAR:
            edit = gEdit;
            if (edit->mCharCount != 0) {
                StartSoundSeq(3);
                edit = gEdit;
                edit->mCharCount = edit->mCharCount - 1;
                edit = gEdit;
                edit->mText[edit->mCharCount] = 0;
                if (gEdit->mCharCount == 0) {
                    SetEditKeyboardRemoveCharEnabled(0);
                }
                SetEditKeyboardAddCharEnabled(1);
            }
            break;
        case EDIT_KEYBOARD_INPUT_CANCEL:
            StartSoundSeq(7);
            gEdit->mResult = EDIT_RESULT_CANCELED;
            func_ov004_02281b5c(func_ov004_02287730);
            return;
        case EDIT_KEYBOARD_INPUT_OK:
            if (func_ov004_02287bc0() != FALSE) {
                StartSoundSeq(6);
                gEdit->mResult = EDIT_RESULT_CONFIRMED;
            } else {
                gEdit->mResult = EDIT_RESULT_INVALID;
                StartSoundSeq(9);
            }
            gEdit->mOamEntry->mAttr01 =
                (gEdit->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
            func_ov004_02281b5c(func_ov004_02287730);
            return;
        case 0:
            break;
        case EDIT_TEXT_GLYPH_SPACE:
        default:
            edit = gEdit;
            if (edit->mCharCount != EDIT_TEXT_MAX_CHARS) {
                StartSoundSeq(1);
                edit = gEdit;
                edit->mText[edit->mCharCount] = keyboardInput;
                edit = gEdit;
                edit->mCharCount = edit->mCharCount + 1;
                SetEditKeyboardRemoveCharEnabled(1);
                if (gEdit->mCharCount == EDIT_TEXT_MAX_CHARS) {
                    SetEditKeyboardAddCharEnabled(0);
                }
            }
            break;
    }
    PrintEditText();
    PlaceEditTextCursor();
}
