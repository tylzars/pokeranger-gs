#include "formatted_text_to_buffer.h"

int VSNPrintfWrapper(char *dst, size_t len, const char *fmt, char *args);

int OS_VSPrintf(char *dst, const char *fmt, char *args) {
    return VSNPrintfWrapper(dst, 0x7fffffff, fmt, args);
}
