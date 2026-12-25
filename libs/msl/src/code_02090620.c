#include "code_02090620.h"

size_t FormatOutput(int (*cb)(void *, const char *, size_t), void *arg, const char *fmt, char *ap);
int AppendToBuffer(void *arg, const char *src, size_t n);

int vsnprintf(char *buffer, size_t size, const char *format, u8 *args) {
    FormatPutTarget target;
    int length;
    target.mBuffer = buffer;
    target.mSize = size;
    target.mWrittenCount = 0;
    length = FormatOutput(AppendToBuffer, &target, format, args);
    if (buffer != 0) {
        if ((u32) length < size) {
            buffer[length] = 0;
        } else if (size != 0) {
            (buffer + size)[-1] = 0;
        }
    }
    return length;
}

int vsprintf(char *buf, const char *format, char *args) {
    return vsnprintf(buf, -1, format, args);
}
