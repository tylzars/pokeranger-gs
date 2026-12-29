#pragma once

#include "System/types.h"

typedef struct EditKeyboardRowCounts {
    /* 0 */ u8 mCounts[5];
} EditKeyboardRowCounts;

void SetEditKeyboardRowY(u32 page, s32 rowIndex, u32 yPos);
void ChangeEditKeyboardPage(int page);
