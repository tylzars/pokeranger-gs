#include "print_memory_multibyte_write.h"

int func_0208e0a8(FILE *stream);
extern FILE gStdioFiles[3];

int FflushAll(void) {
    int result;
    int index;
    FILE *stream;

    result = 0;
    index = 1;
    stream = gStdioFiles;
    do {
        if (stream->mKind != FILE_KIND_NONE) {
            if (func_0208e0a8(stream) != 0) {
                result = -1;
            }
        }
        stream = (index < 3) ? &gStdioFiles[index++] : 0;
    } while (stream != 0);
    return result;
}
