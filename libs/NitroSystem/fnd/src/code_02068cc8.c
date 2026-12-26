#include "code_02068cc8.h"
#include "code_02068b4c.h"
#include "code_0207c77c.h"
#include "code_0207cc78.h"
#include "code_0207cdb0.h"
#include "string.h"

u32 ArchiveLoadFromMemory(NNSFndArchive *archive, const char *name, void *header) {
    ArchiveBlock *d;
    ArchiveBlock *e;
    u8 *f;
    s32 h;
    ArchiveBlock *g;
    u8 *i;
    d = 0;
    e = 0;
    f = 0;
    if (!ArchiveHeaderMatches(header)) {
        return 0;
    }
    g = (header + ((NNSiFndArchiveHeader *) header)->mHeaderSize);
    for (h = 0; h < ((NNSiFndArchiveHeader *) header)->mDataBlocks; h++) {
        switch (g->mKind) {
            case 0x46415442:
                d = g;
                break;

            case 0x464e5442:
                e = g;
                break;

            case 0x46494d47:
                f = (u8 *) g;
                break;
        }

        g = PTR_AT(ArchiveBlock, g, g->mSize);
    }

    FS_InitArchive(&archive->mFsArchive);
    archive->mArcBinary = header;
    archive->mFatData = d;
    i = f + 8;
    f = i;
    archive->mFileImage = f;
    if (!FS_RegisterArchiveName(&archive->mFsArchive, name, strlen(name))) {
        return 0;
    }
    if (FS_LoadArchive(&archive->mFsArchive, f, (u8 *) d->mEntries - f, d->mSize - 12, (u8 *) e + 8 - f, e->mSize - 8, 0,
                       0)) {
        return 1;
    }
    FS_ReleaseArchiveName(&archive->mFsArchive);
    return 0;
}
