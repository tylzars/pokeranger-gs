#include "code_0207d898.h"
#include "code_0207bba0.h"
#include "code_0207d82c.h"

FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    return ARCHIVE_RESULT_FAILED;
}

FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command) {
    return ARCHIVE_RESULT_UNSUPPORTED;
}
