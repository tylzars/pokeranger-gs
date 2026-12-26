#include "ov004/oam_buffers.h"
#include "ov004/code_02297ecc.h"
#include "ov004/code_0227e120.h"
#include "ov004/messages.h"
#include "ov004/code_02295cb8.h"
#include "code_02079fa8.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "types.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_02068e10.h"
#include "code_0208e2f0.h"
#include "string.h"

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
