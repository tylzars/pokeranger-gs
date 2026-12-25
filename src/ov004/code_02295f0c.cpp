#include "ov004/edit_keyboard_create.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_022965c8.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02297f20.h"
#include "ov004/exp_heap.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

OamRanges *gOamRanges;

void ReleaseOamRanges(void) {
    s32 index;

    for (index = 0; index < 2; index++) {
        func_ov004_02297f20(gOamRanges[index].mNodeList);
        func_ov004_022965c8(gOamRanges[index].mFreeRanges);
    }
    FreeExpHeapBlockAndClearPointer(&gOamRanges);
}

OamRange *func_ov004_02295f60(u32 a0, s32 a1, s32 a2) {
    OamRange *v1 = (OamRange *) PopPointerStack(gOamRanges[a0].mFreeRanges);
    OamRange *v3;
    u32 v2 = OS_DisableIrqMask(0x1u);

    if (a2 != 0) {
        for (v3 = &gOamRanges[a0].mListStart; v3 != &gOamRanges[a0].mListEnd; v3 = v3->mNext) {
            OamRange *v4 = v3->mNext;
            OamEntry *v5 = v3->mEntries + v3->mEntryCount;

            if (v5 + a1 <= v4->mEntries) {
                v1->mEntries = v5;
                AddNodeBefore(v4, v1);
                break;
            }
        }
        if (v3 == &gOamRanges[a0].mListEnd) {
            func_020793c0();
        }
    } else {
        for (v3 = &gOamRanges[a0].mListEnd; v3 != &gOamRanges[a0].mListStart; v3 = v3->mPrev) {
            OamRange *v4 = v3->mPrev;
            OamEntry *v5 = v3->mEntries - a1;

            if (v5 >= v4->mEntries + v4->mEntryCount) {
                v1->mEntries = v5;
                AddNodeBefore(v3, v1);
                break;
            }
        }
        if (v3 == &gOamRanges[a0].mListStart) {
            func_020793c0();
        }
    }
    OS_EnableIrqMask(v2);
    v1->mEntryCount = a1;
    return v1;
}

void func_ov004_022960bc(OamRange *a0) {
    s32 v1;
    OamEntry *v4;
    s32 v2;

    v1 = 0;
    v4 = a0->mEntries;
    for (v2 = 0; v2 < a0->mEntryCount; v2++) {
        v4->mAttr01 = (v4->mAttr01 & 0xc1fffcff) | 0x200;
        v4++;
    }
    RemoveNodeFromList(a0);
    if (a0 >= gOamRanges[1].mRanges) {
        v1 = 1;
    }
    PushPointerStack(gOamRanges[v1].mFreeRanges, a0);
}
