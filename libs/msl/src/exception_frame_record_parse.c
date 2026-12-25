#include "exception_frame_record_parse.h"
#include "code_020939f8.h"


void ParseExceptionFrameRecord(Unk020954acC *a, Unk020954acD *b) {
    u8 *p;
    u32 c;
    u32 d;
    u32 e;
    u8 *q;

    p = b->mUnk_04;
    c = *p;
    d = c & 0x40;
    a->mUnk_1c.mUnk_4f = d != 0;
    a->mUnk_1c.mUnk_4e = (c & 0x20) != 0;
    e = c & 0x80;
    a->mUnk_1c.mUnk_50 = e != 0;
    a->mUnk_1c.mUnk_4c = p[1] << 4;
    a->mUnk_1c.mUnk_4c |= 0x4000;
    q = ReadUnsignedVariableLengthValue(p + 2, &a->mUnk_1c.mUnk_44);
    if (d != 0) {
        ReadUnsignedVariableLengthValue(q, &a->mUnk_1c.mUnk_48);
    }
    if (d != 0) {
        if (e != 0) {
            a->mUnk_18 = a->mUnk_1c.mUnk_00[7];
        } else {
            a->mUnk_18 = a->mUnk_1c.mUnk_00[11];
        }
    } else {
        a->mUnk_18 = a->mUnk_14;
    }
}
