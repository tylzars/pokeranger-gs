#include "code_0207d898.h"
#include "code_02068e10.h"

FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    return 1;
}

FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command) {
    return 4;
}
