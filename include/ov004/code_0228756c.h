#pragma once

// Keeps everything but the effect bits and the affine index.
#define OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK 0xc1fffcff

#define OAM_ENTRY_EFFECT_HIDDEN 0x200

enum {
    EDIT_RESULT_CANCELED,
    EDIT_RESULT_CONFIRMED,
    EDIT_RESULT_INVALID,
};

#define EDIT_KEYBOARD_INPUT_CANCEL 0x82

#define EDIT_KEYBOARD_INPUT_OK 0x83

#define EDIT_TEXT_GLYPH_SPACE 0xe01d

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditInput(void);

#ifdef __cplusplus
}
#endif
