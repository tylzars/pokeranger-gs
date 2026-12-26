#include "code_02076f0c.h"
#include "code_0208d0b8.h"
#include "formatted_text_to_buffer.h"
#include "code_020846d0.h"

s32 func_02076f0c(u8 *a0, s32 a1, u8 *a2, ...) {
    va_list ap;

    va_start(ap, a2);
    return func_02076f34((char *) a0, a1, (const char *) a2, ap);
}

int func_02076f34(char *a0, size_t a1, const char *a2, char *a3) {
    return func_0208d194(a0, a1, a2, a3);
}
