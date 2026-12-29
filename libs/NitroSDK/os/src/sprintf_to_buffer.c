#include "os.h"
#include "System/types.h"

int OS_SPrintf(char *dst, const char *fmt, ...) {
    char *args = (char *) (((u32) &fmt) & ~3) + 4;

    return OS_VSPrintf(dst, fmt, args);
}
