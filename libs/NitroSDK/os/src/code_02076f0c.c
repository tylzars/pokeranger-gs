#include "code_02076f0c.h"
#include "code_0208d0b8.h"
#include "formatted_text_to_buffer.h"
#include "code_020846d0.h"

s32 OS_SNPrintf(u8 *a0, s32 a1, u8 *a2, ...) {
    va_list ap;

    va_start(ap, a2);
    return VSNPrintfWrapper((char *) a0, a1, (const char *) a2, ap);
}

int VSNPrintfWrapper(char *a0, size_t a1, const char *a2, char *a3) {
    return OS_VSNPrintf(a0, a1, a2, a3);
}
