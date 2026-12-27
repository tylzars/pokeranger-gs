#include "code_02068e10.h"
#include "code_0207c77c.h"
#include "code_0207cdb0.h"

u32 ArchiveUnload(FSArchive *archive) {
    if (FS_UnloadArchive(archive) == 0) {
        return 0;
    }
    FS_ReleaseArchiveName(archive);
    return 1;
}
