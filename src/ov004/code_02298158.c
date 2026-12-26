#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02297ecc.h"
#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_0228727c.h"
#include "types.h"
#include "ov004/code_02298158.h"
#include "ov004/code_02296554.h"
#include "code_020792f0.h"
#include "code_0207699c.h"
#include "os_interrupt.h"

void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
ObjCharRanges *gObjCharRanges;
PointerStack *CreateFilledPointerStack(s32 count, void *buffer, s32 stride);
extern struct OamBuffers *gOamBuffers;
void PushPointerStack(PointerStack *stack, void *pointer);

void InitObjCharRanges(void) {
    s32 screen;

    gObjCharRanges = AllocZeroedExpHeapBlock(0x340, 4);
    for (screen = 0; screen < 2; screen++) {
        gObjCharRanges[screen].mFreeRanges = CreateFilledPointerStack(0x20, &gObjCharRanges[screen], 0xc);
        gObjCharRanges[screen].mList = CreateNodeList();
        gObjCharRanges[screen].mListStart.mStart = OBJ_CHAR_RANGE_FIRST_UNIT;
        gObjCharRanges[screen].mListEnd.mStart = OBJ_CHAR_RANGE_END_UNIT;
        AddNodeToListFront(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListStart);
        AddNodeToListBack(gObjCharRanges[screen].mList, &gObjCharRanges[screen].mListEnd);
    }
}

ObjCharRange *CreateObjCharRange(s32 a0, s32 a1, s32 a2, s32 *a3) {
    ObjCharRange *v1;
    ObjCharRange *v2;
    ObjCharRange *v3;
    ObjCharRanges *v4;
    s32 v5;
    u32 v7;
    s32 v6;

    v1 = (ObjCharRange *) PopPointerStack(gObjCharRanges[a0].mFreeRanges);
    v6 = (a1 + 3 & ~3) >> 2;
    v1->mLength = v6;
    v7 = OS_DisableIrqMask(1);
    if (a2 != 0) {
        v4 = gObjCharRanges;
        v2 = &v4[a0].mListStart;
        if (v2 != &v4[a0].mListEnd) {
            do {
                v3 = v2->mNext;
                v5 = v2->mStart + v2->mLength;
                if (v5 + v6 <= v3->mStart) {
                    v1->mStart = v5;
                    AddNodeBefore(v3, v1);
                    break;
                }
                v2 = v3;
            } while (v2 != &v4[a0].mListEnd);
        }
        if (v2 == &gObjCharRanges[a0].mListEnd) {
            OS_Terminate();
        }
    } else {
        v4 = gObjCharRanges;
        v2 = &v4[a0].mListEnd;
        if (v2 != &v4[a0].mListStart) {
            do {
                v3 = v2->mPrev;
                v5 = v2->mStart - v6;
                if (v5 >= v3->mStart + v3->mLength) {
                    v1->mStart = v5;
                    AddNodeBefore(v2, v1);
                    break;
                }
                v2 = v3;
            } while (v2 != &v4[a0].mListStart);
        }
        if (v2 == &gObjCharRanges[a0].mListStart) {
            OS_Terminate();
        }
    }
    *a3 = v1->mStart;
    OS_EnableIrqMask(v7);
    return v1;
}

extern struct ObjCharRanges *gObjCharRanges;

void DeleteObjCharRange(ObjCharRange *range) {
    ObjCharRanges *ranges;
    s32 screen = 0;

    RemoveNodeFromList(range);
    ranges = gObjCharRanges;
    if ((u32) range >= (u32) ranges + 0x1a0) {
        screen = 1;
    }
    PushPointerStack(ranges[screen].mFreeRanges, range);
}
