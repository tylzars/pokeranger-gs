#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "ov004/messages.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229768c.h"
#include "code_020724c8.h"

struct AnimatedIcon *gAnimatedIcon;

TaskEntry *CreateAnimatedIcon(s32 a0) {
    struct AnimatedIcon *v1;
    s32 v2;
    OamEntry *v3;
    OamEntry *v4;
    OamEntry *v5;
    TaskEntry *v6;

    v1 = (struct AnimatedIcon *) AllocZeroedExpHeapBlock(0xc, 4);
    gAnimatedIcon = v1;
    v1->mPaletteIndex = a0;
    v2 = gAnimatedIconPalettes[a0];
    gAnimatedIcon->mOamEntry = CreateOamEntryFromNceImage(0, 0x47);
    v3 = gAnimatedIcon->mOamEntry;
    v3->mAttr2 = (v3->mAttr2 & ~0xc00) | 0x400;
    v4 = gAnimatedIcon->mOamEntry;
    v4->mAttr01 = v4->mAttr01 & ~0xc00;
    v4->mAttr2 = (v4->mAttr2 & ~0xf000) | (v2 << 0xc);
    v5 = gAnimatedIcon->mOamEntry;
    v5->mAttr01 = (v5->mAttr01 & 0xfe00ff00) | 0x8b | 0xe60000;
    v6 = AddTask(1, AdvanceAnimatedIcon, NULL, 0x78);
    gAnimatedIcon->mTask = v6;
    return v6;
}

void ReleaseAnimatedIcon(void) {
    RemoveTaskEntryWrapper(1, gAnimatedIcon->mTask);
    DeleteOamEntry(gAnimatedIcon->mOamEntry);
    FreeExpHeapBlockAndClearPointer(&gAnimatedIcon);
}

const u8 gAnimatedIconPalettes[8] = {0xe, 0x4, 0x5, 0x0, 0x0, 0x0, 0xa8, 0x0};

void AdvanceAnimatedIcon(TaskEntry *a0, void *a1) {
    OamEntry *v1;
    struct AnimatedIcon *v2;
    OamEntry *v3;
    s32 v4;
    OamEntry *v5;

    gAnimatedIcon->mStepFrames = FX_ModS32(gAnimatedIcon->mStepFrames + 1, 0x28);
    v4 = FX_DivS32(gAnimatedIcon->mStepFrames, 5) + 0x47;
    CopyNceImageToOamEntries(0, v4, gAnimatedIcon->mOamEntry);
    v1 = gAnimatedIcon->mOamEntry;
    v1->mAttr2 = (v1->mAttr2 & ~0xc00) | 0x400;
    v2 = gAnimatedIcon;
    v4 = gAnimatedIconPalettes[v2->mPaletteIndex];
    v3 = v2->mOamEntry;
    v3->mAttr01 = v3->mAttr01 & ~0xc00;
    v3->mAttr2 = (v3->mAttr2 & ~0xf000) | (v4 << 0xc);
    v5 = gAnimatedIcon->mOamEntry;
    v5->mAttr01 = (v5->mAttr01 & 0xfe00ff00) | 0x8b | 0xe60000;
}
