#include "rom.h"
#include "file.h"

FSResult FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len) {
    return ARCHIVE_RESULT_FAILED;
}
