#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229650c.h"
#include "types.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
OamRange *func_ov004_02295f60(u32 screen, s32 entryCount, s32 fromFront);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront) {
    OamRange *range = func_ov004_02295f60(screen, gNceFiles[screen][imageIndex].mEntryCount, fromFront);

    func_ov004_0229644c(screen, imageIndex, GetOamRangeEntry(range, 0));
    return range;
}
