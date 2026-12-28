#include "code_020939f0.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_0209554c.h"
#include "exception_record_header_skip.h"

s32 SwiCloseFile(void) {
    return 0;
}

u8 *ReadSignedVariableLengthValue(u8 *data, s32 *result) {
    s32 firstByte;
    s32 secondByte;
    s32 thirdByte;

    firstByte = (s8) data[0];
    if ((firstByte & 1) == 0) {
        *result = firstByte >> 1;
        return data + 1;
    }
    secondByte = data[1];
    if ((firstByte & 2) == 0) {
        *result = secondByte | (firstByte >> 2) << 8;
        return data + 2;
    }
    thirdByte = data[2];
    if ((firstByte & 4) == 0) {
        *result = (firstByte >> 3) << 16 | secondByte << 8 | thirdByte;
        return data + 3;
    }
    *result = (firstByte >> 3) << 24 | secondByte << 16 | thirdByte << 8 | data[3];
    return data + 4;
}

u8 *ReadUnsignedVariableLengthValue(u8 *data, u32 *result) {
    u32 firstByte;
    u32 secondByte;
    u32 thirdByte;

    firstByte = data[0];
    if ((firstByte & 1) == 0) {
        *result = firstByte >> 1;
        return data + 1;
    }
    secondByte = data[1];
    if ((firstByte & 2) == 0) {
        *result = secondByte | (firstByte >> 2) << 8;
        return data + 2;
    }
    thirdByte = data[2];
    if ((firstByte & 4) == 0) {
        *result = (firstByte >> 3) << 16 | secondByte << 8 | thirdByte;
        return data + 3;
    }
    *result = (firstByte >> 3) << 24 | secondByte << 16 | thirdByte << 8 | data[3];
    return data + 4;
}

UnwindEntry *FindRecordCoveringAddress(UnwindEntry *table, s32 count, u32 address) {
    s32 lo;
    s32 hi;
    s32 middle;
    UnwindEntry *entry;

    lo = 0;
    hi = count - 1;
    while (lo <= hi) {
        middle = (lo + hi) >> 1;
        entry = &table[middle];
        if (address < entry->mFunction) {
            hi = middle - 1;
        } else if (address > entry->mFunction + (entry->mSizeFlags & ~1)) {
            lo = middle + 1;
        } else {
            return entry;
        }
    }
    return 0;
}

void FindExceptionRecordForAddress(u32 address, UnwindInfo *info) {
    UnwindEntry *entry;
    u8 *cursor;
    u32 offset;
    u32 end;
    u32 start;
    s32 startDelta;
    s32 rangeLength;
    s32 actionOffset;
    UnwindInfo *result;

    result = info;
    result->mFrameHeader = 0;
    result->mAction = 0;
    if (__FindExceptionTable(result, address) == 0) {
        return;
    }
    entry = FindRecordCoveringAddress(result->mTableStart, result->mTableEnd - result->mTableStart, address);
    if (entry == 0) {
        return;
    }
    if ((entry->mSizeFlags & 1) != 0) {
        result->mFrameHeader = &entry->mData;
    } else {
        result->mFrameHeader = (u8 *) entry->mData;
    }
    result->mFunction = entry->mFunction;
    offset = address - entry->mFunction;
    cursor = SkipExceptionRecordHeader(result->mFrameHeader);
    end = 0;
    for (;;) {
        cursor = ReadUnsignedVariableLengthValue(cursor, &startDelta);
        if (startDelta == 0) {
            return;
        }
        cursor = ReadUnsignedVariableLengthValue(cursor, &rangeLength);
        cursor = ReadUnsignedVariableLengthValue(cursor, &actionOffset);
        start = end + startDelta;
        if (offset < start) {
            return;
        }
        end = start + rangeLength;
        if (offset <= end) {
            break;
        }
    }
    result->mAction = result->mFrameHeader + actionOffset;
}
