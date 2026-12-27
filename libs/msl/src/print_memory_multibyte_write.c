#include "print_memory_multibyte_write.h"
#include "code_020939f0.h"
#include "swi_runtime_support.h"
#include "swi_runtime_support_3.h"

u8 gStdinBuffer[0x100];
u8 gStdoutBuffer[0x100];
u8 gStderrBuffer[0x100];

FILE gStdioFiles[3] = {
    {0,
     0,
     1,
     1,
     2,
     0,
     0,
     0,
     0,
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
     2,
     1,
     2,
     0,
     0,
     0,
     0,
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
     2,
     0,
     2,
     0,
     0,
     0,
     0,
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

int fflush(FILE *stream);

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
