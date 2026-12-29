#include "formatted_text_to_buffer.h"
#include "bounded_string_format.h"

int OS_VSPrintf(char *dst, const char *fmt, char *args) {
    return VSNPrintfWrapper(dst, 0x7fffffff, fmt, args);
}
