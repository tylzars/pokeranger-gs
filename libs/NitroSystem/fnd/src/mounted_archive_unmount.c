#include "mounted_archive_unmount.h"
#include "code_0207cdb0.h"

u32 ArchiveUnload(FSArchive *archive) {
    if (FS_UnloadArchive(archive) == 0) {
        return 0;
    }
    FS_ReleaseArchiveName(archive);
    return 1;
}
