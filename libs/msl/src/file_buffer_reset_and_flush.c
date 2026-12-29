#include "file_buffer_reset_and_flush.h"
#include "absolute_value_of_integer.h"

void FileResetBuffer(FILE *stream) {
    stream->mBufferNext = stream->mBuffer;
    stream->mBufferRemaining = stream->mBufferSize;
    stream->mBufferRemaining = stream->mBufferRemaining - (stream->mPosition & stream->mPositionMask);
    stream->mBufferStartPosition = stream->mPosition;
}

int FileFlushBuffer(FILE *stream, u32 *writtenOut) {
    int pending;
    int result;

    pending = stream->mBufferNext - stream->mBuffer;
    if (pending != 0) {
        stream->mBufferRemaining = pending;
        if (stream->mNoNewlineConversion == 0) {
            ConvertNewlinesNop(stream->mBuffer, &stream->mBufferRemaining);
        }
        result = stream->mWriteFunc(stream->mWriteFuncFirstArg, stream->mBuffer, &stream->mBufferRemaining,
                                    stream->mWriteFuncLastArg);
        if (writtenOut != 0) {
            *writtenOut = stream->mBufferRemaining;
        }
        if (result != 0) {
            return result;
        }
        stream->mPosition = stream->mPosition + stream->mBufferRemaining;
    }
    FileResetBuffer(stream);
    return 0;
}
