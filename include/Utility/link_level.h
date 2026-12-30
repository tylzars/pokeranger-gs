#pragma once

#include "Graphics/oam_entry.h"
#include "Utility/edit_keyboard.h"

#ifdef __cplusplus
extern "C" {
#endif

struct TextRect;
struct LinkLevelImageRow;
struct LinkLevel;

struct TextRect {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
    /* 4 */ u16 mWidth;
    /* 6 */ u16 mHeight;
};

struct LinkLevelImageRow {
    /* 0 */ u8 mImages[4];
};

struct LinkLevel {
    /* 0 */ OamEntry *mOamEntry;
    /* 4 */ TaskEntry *mTask;
    /* 8 */ s8 mImageRow;
};

extern const struct LinkLevelImageRow gLinkLevelImages[];
extern const u8 gEditKeyboardRow4KeyImages[];
extern const u8 gEditKeyboardExtraKeyImages[];
extern u16 *gEditKeyboardPageKeyTexts[];
extern u16 gEditKeyboardPage0KeyTexts[];
extern u16 gEditKeyboardPage1KeyTexts[];
extern u16 gEditKeyboardPage2KeyTexts[];
extern struct LinkLevel *gLinkLevel;
extern EditKeyboard *gEditKeyboard;

void CreateLinkLevel(s32 row);
void ReleaseLinkLevel(void);
void UpdateLinkLevel(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
