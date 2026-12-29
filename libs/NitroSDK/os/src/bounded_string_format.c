#include "bounded_string_format.h"
#include "bounded_formatted_print.h"
#include "wireless_command_messaging.h"

int OS_SNPrintf(void *dst, size_t len, const char *fmt, ...) {
    va_list args;

    va_start(args, fmt);
    return VSNPrintfWrapper(dst, len, fmt, args);
}

int VSNPrintfWrapper(char *dst, size_t len, const char *fmt, char *args) {
    return OS_VSNPrintf(dst, len, fmt, args);
}
