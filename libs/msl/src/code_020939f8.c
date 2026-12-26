#include "code_020939f8.h"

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

Unk020952a0D *FindRecordCoveringAddress(Unk020952a0D *a, s32 b, u32 c) {
    s32 lo;
    s32 hi;
    s32 m;
    Unk020952a0D *e;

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
