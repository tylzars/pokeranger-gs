#include "msl_exception.h"
#include "msl.h"

u8 *SkipExceptionRecordHeader(u8 *cursor) {
    u32 skipped;
    u32 flags;

    flags = *cursor;
    cursor += 2;
    cursor = ReadUnsignedVariableLengthValue(cursor, &skipped);
    if ((flags & 0x40) != 0) {
        cursor = ReadUnsignedVariableLengthValue(cursor, &skipped);
    }
    return cursor;
}
