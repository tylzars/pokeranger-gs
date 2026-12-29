#include "rom_dummy_read_callback.h"
#include "file_command_handlers.h"
#include "rom_archive_proc.h"

FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    return ARCHIVE_RESULT_FAILED;
}

FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command) {
    return ARCHIVE_RESULT_UNSUPPORTED;
}
