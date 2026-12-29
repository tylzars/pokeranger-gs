#include "archive_register_load_and_command_queue.h"
#include "cpu_byte_fill_copy.h"
#include "fs_archive.h"

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size) {
    MI_CpuCopy8((const void *) pos, dst, size);
    return ARCHIVE_RESULT_SUCCESS;
}
