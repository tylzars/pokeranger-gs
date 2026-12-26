#include "archive_register_load_and_command_queue.h"
#include "code_02079d64.h"

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size) {
    MI_CpuCopy8((const void *) pos, dst, size);
    return 0;
}
