#include "code_020939f0.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_0209554c.h"
#include "exception_record_header_skip.h"
#include "code_02094020.h"

s32 SwiCloseFile(void) {
    return 0;
}

u8 *ReadSignedVariableLengthValue(u8 *a, s32 *b) {
    s32 c;
    s32 d;
    s32 e;

    c = (s8) a[0];
    if ((c & 1) == 0) {
        *b = c >> 1;
        return a + 1;
    }
    d = a[1];
    if ((c & 2) == 0) {
        *b = d | (c >> 2) << 8;
        return a + 2;
    }
    e = a[2];
    if ((c & 4) == 0) {
        *b = (c >> 3) << 16 | d << 8 | e;
        return a + 3;
    }
    *b = (c >> 3) << 24 | d << 16 | e << 8 | a[3];
    return a + 4;
}

u8 *ReadUnsignedVariableLengthValue(u8 *a, u32 *b) {
    u32 c;
    u32 d;
    u32 e;

    c = a[0];
    if ((c & 1) == 0) {
        *b = c >> 1;
        return a + 1;
    }
    d = a[1];
    if ((c & 2) == 0) {
        *b = d | (c >> 2) << 8;
        return a + 2;
    }
    e = a[2];
    if ((c & 4) == 0) {
        *b = (c >> 3) << 16 | d << 8 | e;
        return a + 3;
    }
    *b = (c >> 3) << 24 | d << 16 | e << 8 | a[3];
    return a + 4;
}

UnwindEntry *FindRecordCoveringAddress(UnwindEntry *a, s32 b, u32 c) {
    s32 lo;
    s32 hi;
    s32 m;
    UnwindEntry *e;

    lo = 0;
    hi = b - 1;
    while (lo <= hi) {
        m = (lo + hi) >> 1;
        e = &a[m];
        if (c < e->mFunction) {
            hi = m - 1;
        } else if (c > e->mFunction + (e->mSizeFlags & ~1)) {
            lo = m + 1;
        } else {
            return e;
        }
    }
    return 0;
}

void FindExceptionRecordForAddress(u32 address, UnwindInfo *info) {
    UnwindEntry *p;
    u8 *q;
    u32 c;
    u32 d;
    u32 f;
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
    p = FindRecordCoveringAddress(result->mTableStart, result->mTableEnd - result->mTableStart, address);
    if (p == 0) {
        return;
    }
    if ((p->mSizeFlags & 1) != 0) {
        result->mFrameHeader = &p->mData;
    } else {
        result->mFrameHeader = (u8 *) p->mData;
    }
    result->mFunction = p->mFunction;
    c = address - p->mFunction;
    q = SkipExceptionRecordHeader(result->mFrameHeader);
    d = 0;
    for (;;) {
        q = ReadUnsignedVariableLengthValue(q, &startDelta);
        if (startDelta == 0) {
            return;
        }
        q = ReadUnsignedVariableLengthValue(q, &rangeLength);
        q = ReadUnsignedVariableLengthValue(q, &actionOffset);
        f = d + startDelta;
        if (c < f) {
            return;
        }
        d = f + rangeLength;
        if (c <= d) {
            break;
        }
    }
    result->mAction = result->mFrameHeader + actionOffset;
}
