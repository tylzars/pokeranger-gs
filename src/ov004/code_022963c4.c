#include "ov004/code_022963c4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227e2c4.h"
#include "types.h"
#include "mi_memory.h"
#include "ov004/code_02297ef4_ov004.h"
#include "code_02079c48.h"
#include "code_020680f0.h"
#include "ov004/messages.h"

NceImage *gNceFiles[2];

void DeleteLoadedFile(void *block, ...);
void *LoadFile(const u8 *path, u32 *outSize, s32 alignment);

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos) {
    OamEntry *entries;

    entries = range->mEntries;
    *xPos = (entries[index].mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 0x10;
    *yPos = entries[index].mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

void LoadNceFile(u32 slot, const u8 *path) {
    u32 size;

    gNceFiles[slot] = LoadFile(path, &size, 4);
}

void FreeNceFile(u32 slot) {
    DeleteLoadedFile(gNceFiles[slot]);
    gNceFiles[slot] = NULL;
}

void func_ov004_0229644c(u32 a0, u32 a1, OamEntry *a2) {
    NceImage *v2;
    struct Unkov004_0229644cZ *v4;
    s32 i;
    s32 v3;
    u8 b0[8];

    v2 = gNceFiles[a0];
    v3 = v2[a1].mEntryCount;
    v4 = OFFSET_PTR(struct Unkov004_0229644cZ, v2, v2[a1].mEntriesOffset);
    func_02079c2c(0, b0, 8);
    for (i = 0; i < v3; i++) {
        MIi_CpuCopy16(v4, b0, 6);
        MIi_CpuCopy32(b0, &a2[i], 8);
        v4++;
    }
}

OamEntry *func_ov004_022964e0(s32 a0, s32 a1) {
    OamEntry *v1;

    v1 = func_ov004_022980d4(a0);
    func_ov004_0229644c(a0, a1, v1);
    return v1;
}

void *func_ov004_022975e8(u32 size, s32 alignment);
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
OamRange *func_ov004_02295f60(u32 screen, s32 entryCount, s32 fromFront);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

OamRange *CreateOamRangeFromNceImage(u32 screen, u32 imageIndex, s32 fromFront) {
    OamRange *range = func_ov004_02295f60(screen, gNceFiles[screen][imageIndex].mEntryCount, fromFront);

    func_ov004_0229644c(screen, imageIndex, GetOamRangeEntry(range, 0));
    return range;
}
