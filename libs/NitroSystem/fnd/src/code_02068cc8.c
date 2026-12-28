#include "code_02068cc8.h"
#include "code_02068b4c.h"
#include "code_0207cdb0.h"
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
            case 0x46415442:
                fatBlock = block;
                break;

            case 0x464e5442:
                fntBlock = block;
                break;

            case 0x46494d47:
                image = (u8 *) block;
                break;
        }

        block = PTR_AT(ArchiveBlock, block, block->mSize);
    }

    FS_InitArchive(&archive->mFsArchive);
    archive->mArcBinary = header;
    archive->mFatData = fatBlock;
    fileImage = image + 8;
    image = fileImage;
    archive->mFileImage = image;
    if (!FS_RegisterArchiveName(&archive->mFsArchive, name, strlen(name))) {
        return 0;
    }
    if (FS_LoadArchive(&archive->mFsArchive, image, (u8 *) fatBlock->mEntries - image, fatBlock->mSize - 12,
                       (u8 *) fntBlock + 8 - image, fntBlock->mSize - 8, 0, 0)) {
        return 1;
    }
    FS_ReleaseArchiveName(&archive->mFsArchive);
    return 0;
}
