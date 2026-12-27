#pragma once

#include "types.h"

struct CBGText;
struct Unkov028_020db9d8;

// one line of the text list: x, place and flags, message id (-1 takes the player name), color
struct func_ov028_020dc530_entry {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
};

extern s32 (*data_ov028_020dceb4[66])(s32 *);

s32 func_ov028_020dc530(Unkov028_020db9d8 *a0, CBGText *a1, const func_ov028_020dc530_entry *e, s32 a3, s32 a4);
