#include "file_archive_access_7.h"
#include "code_0207d19c.h"

// Starts a read without waiting for it; returns the byte count that will be read, cut to the end of the file.
s32 FS_ReadFileAsync(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 1);
}
