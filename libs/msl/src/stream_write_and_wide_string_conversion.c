#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "print_memory_multibyte_write.h"

int fflush(FILE *stream) {
    if (!stream) {
        return FflushAll();
    }
    if (stream->mFailed != 0 || stream->mKind == 0) {
        return -1;
    }
    if (stream->mWriteMode == 1) {
        return 0;
    }
    if (stream->mWriteState >= 3) {
        stream->mWriteState = 2;
    }
    if (stream->mWriteState == 2) {
        stream->mBufferRemaining = 0;
    }
    if (stream->mWriteState != 1) {
        stream->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(stream, 0) != 0) {
        stream->mFailed = 1;
        stream->mBufferRemaining = 0;
        return -1;
    }
    stream->mWriteState = 0;
    stream->mPosition = 0;
    stream->mBufferRemaining = 0;
    return 0;
}
