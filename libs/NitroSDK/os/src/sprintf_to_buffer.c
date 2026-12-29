#include "sprintf_to_buffer.h"
#include "formatted_text_to_buffer.h"
#include "System/types.h"

int OS_SPrintf(char *dst, const char *fmt, ...) {
    char *args = (char *) (((u32) &fmt) & ~3) + 4;

    return OS_VSPrintf(dst, fmt, args);
}
