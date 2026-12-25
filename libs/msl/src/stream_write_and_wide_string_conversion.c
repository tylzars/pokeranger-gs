#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "print_memory_multibyte_write.h"

s32 fflush(FILE *file) {
    if (file == 0) {
        return FflushAll();
    }
    if (file->mFailed != 0 || file->mKind == 0) {
        return -1;
    }
    if (file->mWriteMode == 1) {
        return 0;
    }
    if (file->mWriteState >= 3) {
        file->mWriteState = 2;
    }
    if (file->mWriteState == 2) {
        file->mBufferRemaining = 0;
    }
    if (file->mWriteState != 1) {
        file->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(file, 0) != 0) {
        file->mFailed = 1;
        file->mBufferRemaining = 0;
        return -1;
    }
    file->mWriteState = 0;
    file->mPosition = 0;
    file->mBufferRemaining = 0;
    return 0;
}
