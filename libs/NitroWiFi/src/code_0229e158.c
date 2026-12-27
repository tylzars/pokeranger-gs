#include "code_0229e158.h"

u8 *SOCLi_InitSocketBuffer(u8 *cursor, SizedBuffer *buffer, s32 size) {
    u8 *start;
    start = cursor;
    if (size == 0) {
        start = NULL;
    }
    buffer->mStart = start;
    buffer->mSize = size;
    return cursor + SOCLi_RoundUp4(size);
}
