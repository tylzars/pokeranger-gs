#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

// The text entry screen: its canvas, cursor object, entered text, character count and result.
typedef struct Edit {
    /* 00 */ struct Unkov004_02296dfc *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0x20];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mCharCount;
    /* 2a */ u8 mResult;
} Edit;

#define EDIT_KEYBOARD_INPUT_NOT_READY 0xff

#define EDIT_TEXT_MAX_CHARS 0x20

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditFadeIn(void);
void UpdateEditKeyboardIn(void);

#ifdef __cplusplus
}
#endif

struct Unkov004_022afa0c;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022afa0c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
} Unkov004_022afa0c;

extern const struct Unkov004_022afa0c data_ov004_022afa0c;
extern Edit *gEdit;

void func_ov004_0228727c(void);
void func_ov004_022873b0(void);
void func_ov004_0228746c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228755c(void);

#ifdef __cplusplus
}
#endif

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

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228772c(void);
void func_ov004_02287730(void);
void func_ov004_0228774c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afa24[];
extern const u8 data_ov004_022afa28[];

void func_ov004_0228777c(void);
void func_ov004_02287854(void);
void PrintEditText(void);
void PlaceEditTextCursor(void);

#ifdef __cplusplus
}
#endif
