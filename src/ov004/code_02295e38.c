#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02297ecc.h"
#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_022959c0.h"
#include "code_02079fa8.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "types.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_02068e10.h"
#include "code_0208e2f0.h"
#include "string.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02297538.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

void *func_ov004_022975e8(u32 size, s32 alignment);
OamEntry *GetOamBufferEntry(int screen, int index);
void func_ov004_02297fa4(ListNode *list, void *node);
void func_ov004_02297fb4(ListNode *list, void *node);
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern OamRanges *gOamRanges;
void PushPointerStack(PointerStack *stack, void *pointer);
extern DwcArchive *gDwcArchive;
void FreeExpHeapBlockAndClearPointer(void *storage);
void *PopPointerStack(PointerStack *stack);
void *func_ov004_022975e8(u32 size, s32 alignment);

void InitOamRanges(void) {
    s32 bufferIndex;

    gOamRanges = func_ov004_022975e8(0x450, 4);
    for (bufferIndex = 0; bufferIndex < 2; bufferIndex++) {
        gOamRanges[bufferIndex].mFreeRanges = CreateFilledPointerStack(0x20, &gOamRanges[bufferIndex], 0x10);
        gOamRanges[bufferIndex].mNodeList = CreateNodeList();
        gOamRanges[bufferIndex].mListStart.mEntries = GetOamBufferEntry(bufferIndex, 0x40);
        gOamRanges[bufferIndex].mListEnd.mEntries = GetOamBufferEntry(bufferIndex, 0x7f) + 1;
        func_ov004_02297fb4(gOamRanges[bufferIndex].mNodeList, &gOamRanges[bufferIndex].mListStart);
        func_ov004_02297fa4(gOamRanges[bufferIndex].mNodeList, &gOamRanges[bufferIndex].mListEnd);
    }
}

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

OamEntry *GetOamRangeEntry(OamRange *range, int index) {
    return &range->mEntries[index];
}

u8 func_ov004_02296148(OamRange *a0) {
    return a0->mEntryCount;
}

static inline u32 func_ov004_02296150_inline(u32 a0, u32 a1) {
    a0 &= 0xc1fffcff;
    return a0 | a1;
}

void func_ov004_02296150(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        if (a2 != 0x100 && a2 != 0x300) {
            v1[a1].mAttr01 = func_ov004_02296150_inline(v1[a1].mAttr01, a2);
        } else {
            v1[a1].mAttr01 = func_ov004_02296150_inline(v1[a1].mAttr01, a2) | (a3 << 25);
        }
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            if (a2 != 0x100 && a2 != 0x300) {
                v1[v2].mAttr01 = func_ov004_02296150_inline(v1[v2].mAttr01, a2);
            } else {
                v1[v2].mAttr01 = func_ov004_02296150_inline(v1[v2].mAttr01, a2) | (a3 << 25);
            }
        }
    }
}

void func_ov004_022961f4(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        v1[a1].mAttr01 = (v1[a1].mAttr01 & ~0xc00) | (a2 << 10);
        v1[a1].mAttr2 = (v1[a1].mAttr2 & ~0xf000) | (a3 << 12);
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            v1[v2].mAttr01 = (v1[v2].mAttr01 & ~0xc00) | (a2 << 10);
            v1[v2].mAttr2 = (v1[v2].mAttr2 & ~0xf000) | (a3 << 12);
        }
    }
}

static inline void func_ov004_02296274_inline(const OamEntry *a0, u32 *a1, u32 *a2) {
    *a1 = (a0->mAttr01 & 0x01ff0000) >> 16;
    *a2 = a0->mAttr01 & 0xff;
}

static inline void func_ov004_02296274_inline2(OamEntry *a0, s32 a1, s32 a2) {
    a0->mAttr01 = (a0->mAttr01 & 0xfe00ff00) | (a2 & 0xff) | ((u32) (a1 << 23) >> 7);
}

void func_ov004_02296274(OamRange *a0, s32 a1, u32 a2, u32 a3) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        func_ov004_02296274_inline2(&v1[a1], a2, a3);
    } else {
        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;

        func_ov004_02296274_inline(&v1[0], (u32 *) &v4, (u32 *) &v5);
        v6 = a2 - v4;
        v7 = a3 - v5;
        func_ov004_02296274_inline2(&v1[0], a2, a3);
        for (v2 = 1; v2 < a0->mEntryCount; v2++) {
            s32 v9;
            s32 v10;

            func_ov004_02296274_inline(&v1[v2], (u32 *) &v9, (u32 *) &v10);
            func_ov004_02296274_inline2(&v1[v2], v9 + v6, v10 + v7);
        }
    }
}

void func_ov004_02296364(OamRange *a0, s32 a1, u32 a2) {
    OamEntry *v1 = a0->mEntries;
    s32 v2;

    if (a1 >= 0) {
        v1[a1].mAttr2 = (v1[a1].mAttr2 & ~0xc00) | (a2 << 10);
    } else {
        for (v2 = 0; v2 < a0->mEntryCount; v2++) {
            v1[v2].mAttr2 = (v1[v2].mAttr2 & ~0xc00) | (a2 << 10);
        }
    }
}
