#include "formatted_text_to_buffer.h"

int func_02076f34(char *dst, size_t len, const char *fmt, char *args);

int OS_VSPrintf(char *dst, const char *fmt, char *args) {
    return func_02076f34(dst, 0x7fffffff, fmt, args);
}
