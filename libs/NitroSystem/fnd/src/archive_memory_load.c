#include "archive_memory_load.h"
#include "frame_heap_create_allocate_and_free.h"
#include "archive_load_and_suspend.h"
#include "string.h"

u32 ArchiveLoadFromMemory(NNSFndArchive *archive, const char *name, void *header) {
    ArchiveBlock *fatBlock;
    ArchiveBlock *fntBlock;
    u8 *image;
    s32 blockIndex;
    ArchiveBlock *block;
    u8 *fileImage;
    fatBlock = 0;
    fntBlock = 0;
    image = 0;
    if (!ArchiveHeaderMatches(header)) {
        return 0;
    }
    block = (header + ((NNSiFndArchiveHeader *) header)->mHeaderSize);
    for (blockIndex = 0; blockIndex < ((NNSiFndArchiveHeader *) header)->mDataBlocks; blockIndex++) {
        switch (block->mKind) {
            case ARCHIVE_BLOCK_FAT:
                fatBlock = block;
                break;

            case ARCHIVE_BLOCK_FNT:
                fntBlock = block;
                break;

            case ARCHIVE_BLOCK_IMAGE:
                image = (u8 *) block;
                break;
        }

        block = PTR_AT(ArchiveBlock, block, block->mSize);
    }

    FS_InitArchive(&archive->mFsArchive);
    archive->mArcBinary = header;
    archive->mFatData = fatBlock;
    fileImage = image + ARCHIVE_BLOCK_HEADER_SIZE;
    image = fileImage;
    archive->mFileImage = image;
    if (!FS_RegisterArchiveName(&archive->mFsArchive, name, strlen(name))) {
        return 0;
    }
    if (FS_LoadArchive(&archive->mFsArchive, image, (u8 *) fatBlock->mEntries - image, fatBlock->mSize - 12,
                       (u8 *) fntBlock + ARCHIVE_BLOCK_HEADER_SIZE - image, fntBlock->mSize - ARCHIVE_BLOCK_HEADER_SIZE,
                       0, 0)) {
        return 1;
    }
    FS_ReleaseArchiveName(&archive->mFsArchive);
    return 0;
}
