#include "bounded_print.h"
#include "wm_wireless.h"

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return VSNPrintfWrapper(dst, len, fmt, args);
}

int VSNPrintfWrapper(char *dst, size_t len, const char *fmt, char *args) {
    return OS_VSNPrintf(dst, len, fmt, args);
}
