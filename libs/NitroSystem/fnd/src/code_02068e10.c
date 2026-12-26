#include "code_02068e10.h"

void FS_ReleaseArchiveName(FSArchive *a0);
u32 FS_UnloadArchive(FSArchive *archive);

u32 ArchiveUnload(FSArchive *archive) {
    if (FS_UnloadArchive(archive) == 0) {
        return 0;
    }
    FS_ReleaseArchiveName(archive);
    return 1;
}
