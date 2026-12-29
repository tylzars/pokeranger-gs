#include "rom_dummy_write_callback.h"
#include "file_command_handlers.h"

FSResult FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len) {
    return ARCHIVE_RESULT_FAILED;
}
