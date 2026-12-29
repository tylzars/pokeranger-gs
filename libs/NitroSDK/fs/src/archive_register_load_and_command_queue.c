#include "archive.h"
#include "cpu.h"
#include "fs.h"

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size) {
    MI_CpuCopy8((const void *) pos, dst, size);
    return ARCHIVE_RESULT_SUCCESS;
}
