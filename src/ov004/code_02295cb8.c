#include "ov004/oam_buffers.h"
#include "ov004/code_02297ecc.h"
#include "ov004/edit_keyboard_create.h"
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
extern char gLzFileSuffix[3];
void *PopPointerStack(PointerStack *stack);
void *func_ov004_022975e8(u32 size, s32 alignment);

void *LoadFile(const u8 *path, u32 *outSize, s32 alignment) {
    FSFile file;
    void *fileData;
    u32 size;
    s32 readAlignment;

    PopPointerStack(gDwcArchive->mStack);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == 0) {
        func_020793c0();
    }
    size = file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04;
    if (outSize != NULL) {
        *outSize = size;
    }
    if (AreStringEndsEqual(path, gLzFileSuffix, 2) != 0) {
        readAlignment = -4;
    } else {
        readAlignment = alignment;
    }
    fileData = func_ov004_022975e8(size, readAlignment);
    func_0207d6e4(&file, fileData, size);
    FS_CloseFile(&file);
    if (readAlignment > 0) {
        return fileData;
    }
    size = *(u32 *) fileData >> 8;
    if (outSize != NULL) {
        *outSize = size;
    }
    {
        void *uncompressed = func_ov004_022975e8(size, alignment);

        func_02079fa8(fileData, uncompressed);
        FreeExpHeapBlockAndClearPointer(&fileData);
        return uncompressed;
    }
}

void DeleteLoadedFile(void *block, ...) {
    FreeExpHeapBlockAndClearPointer(&block);
    PushPointerStack(gDwcArchive->mStack, block);
}

BOOL AreStringEndsEqual(const u8 *first, const char *second, s32 endLength) {
    s32 firstLength = strlen(first);
    s32 secondLength = strlen(second);

    if (firstLength < endLength || secondLength < endLength) {
        return 0;
    }
    if (memcmp(first + (firstLength - endLength), second + (secondLength - endLength), endLength) == 0) {
        return 1;
    }
    return 0;
}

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
