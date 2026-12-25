#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02292a0c.h"
#include "types.h"

u8 func_ov004_02296148(OamRange *range);
void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void func_ov004_02296150(OamRange *range, s32 index, u32 effect, u32 affineIndex);

void ClipOamRangeAboveY(OamRange *range, s32 minY) {
    s32 entryCount;
    s32 entryIndex;
    s32 xPos;
    s32 yPos;
    s32 effect;

    entryCount = func_ov004_02296148(range);
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        GetOamRangeEntryPosition(range, entryIndex, &xPos, &yPos);
        if (yPos >= minY && yPos < 0xc0) {
            effect = 0;
        } else {
            effect = 0x200;
        }
        func_ov004_02296150(range, entryIndex, effect, 0);
    }
}
