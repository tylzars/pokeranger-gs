#include "Utility/load_file.h"
#include "Utility/wifi.h"
#include "Utility/exp_heap.h"
#include "Utility/obj_char_ranges.h"
#include "file.h"
#include "mi.h"
#include "os.h"
#include "msl_memory.h"
#include "string.h"

char gLzFileSuffix[3] = ".l";

void *LoadFile(const u8 *path, u32 *outSize, s32 alignment) {
    FSFile file;
    u32 *fileData;
    u32 size;
    s32 readAlignment;

    PopPointerStack(gDwcArchive->mStack);
    FS_InitFile(&file);
    if (FS_OpenFile(&file, path) == FALSE) {
        OS_Terminate();
    }
    size = file.mProp.file.mEnd - file.mProp.file.mStart;
    if (outSize != NULL) {
        *outSize = size;
    }
    if (AreStringEndsEqual(path, gLzFileSuffix, 2) != FALSE) {
        readAlignment = -4;
    } else {
        readAlignment = alignment;
    }
    fileData = AllocZeroedExpHeapBlock(size, readAlignment);
    FS_ReadFile(&file, fileData, size);
    FS_CloseFile(&file);
    if (readAlignment > 0) {
        return fileData;
    }
    size = *fileData >> 8;
    if (outSize != NULL) {
        *outSize = size;
    }
    {
        void *uncompressed = AllocZeroedExpHeapBlock(size, alignment);

        MI_UncompressLZ8(fileData, uncompressed);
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
        return FALSE;
    }
    if (memcmp(first + (firstLength - endLength), second + (secondLength - endLength), endLength) == 0) {
        return TRUE;
    }
    return FALSE;
}
