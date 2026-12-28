#include "print_memory_multibyte_write.h"
#include "code_020939f0.h"
#include "swi_runtime_support.h"
#include "swi_runtime_support_3.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_02090620.h"

u8 gStdinBuffer[0x100];
u8 gStdoutBuffer[0x100];
u8 gStderrBuffer[0x100];

FILE gStdioFiles[3] = {
    {0,
     0,
     FILE_MODE_READ,
     FILE_BUFFER_MODE_LINE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStdinBuffer,
     sizeof(gStdinBuffer),
     gStdinBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
    {1,
     0,
     FILE_MODE_WRITE,
     FILE_BUFFER_MODE_LINE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStdoutBuffer,
     sizeof(gStdoutBuffer),
     gStdoutBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
    {2,
     0,
     FILE_MODE_WRITE,
     FILE_BUFFER_MODE_NONE,
     FILE_KIND_WITH_WRITE_HOOK,
     0,
     0,
     0,
     FILE_STATE_IDLE,
     0,
     0,
     0,
     {0},
     0,
     gStderrBuffer,
     sizeof(gStderrBuffer),
     gStderrBuffer,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) SwiCloseFile,
     0},
};

int FflushAll(void) {
    int result;
    int index;
    FILE *stream;

    result = 0;
    index = 1;
    stream = gStdioFiles;
    do {
        if (stream->mKind != FILE_KIND_NONE) {
            if (fflush(stream) != 0) {
                result = -1;
            }
        }
        stream = (index < 3) ? &gStdioFiles[index++] : 0;
    } while (stream != 0);
    return result;
}
