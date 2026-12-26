#include "code_02076f0c.h"
#include "code_0208d0b8.h"
#include "formatted_text_to_buffer.h"
#include "code_020846d0.h"

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return VSNPrintfWrapper(dst, len, fmt, args);
}

int VSNPrintfWrapper(char *a0, size_t a1, const char *a2, char *a3) {
    return OS_VSNPrintf(a0, a1, a2, a3);
}
