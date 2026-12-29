#include "socket_buffer_init.h"
#include "round_up_size.h"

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
