#include "print_memory_multibyte_write.h"
#include "code_020939f0.h"
#include "swi_runtime_support.h"
#include "swi_runtime_support_3.h"

u8 data_020cff80[0x100];
u8 data_020cfe80[0x100];
u8 data_020cfd80[0x100];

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
     data_020cff80,
     sizeof(data_020cff80),
     data_020cff80,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) func_020939f0,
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
     data_020cfe80,
     sizeof(data_020cfe80),
     data_020cfe80,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) func_020939f0,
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
     data_020cfd80,
     sizeof(data_020cfd80),
     data_020cfd80,
     0,
     0,
     0,
     0,
     0,
     (FileReadFunc) SwiReadBytes,
     SwiWriteBytes,
     (FileCloseFunc) func_020939f0,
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
