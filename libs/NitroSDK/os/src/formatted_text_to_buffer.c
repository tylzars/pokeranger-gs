#include "os.h"
#include "bounded_print.h"

int OS_VSPrintf(char *dst, const char *fmt, char *args) {
    return VSNPrintfWrapper(dst, 0x7fffffff, fmt, args);
}
