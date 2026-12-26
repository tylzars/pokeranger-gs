#include "exception_frame_record_parse.h"
#include "code_020939f8.h"

void ParseExceptionFrameRecord(Unk020954acC *a, Unk020954acD *b) {
    u8 *p;
    u32 c;
    u32 d;
    u32 e;
    u8 *q;

    p = b->mFrameHeader;
    c = *p;
    d = c & 0x40;
    a->mFrame.mHasFramePointer = d != 0;
    a->mFrame.mHasSavedArgs = (c & 0x20) != 0;
    e = c & 0x80;
    a->mFrame.mFrameInLowRegister = e != 0;
    a->mFrame.mSavedRegisters = p[1] << 4;
    a->mFrame.mSavedRegisters |= 0x4000;
    q = ReadUnsignedVariableLengthValue(p + 2, &a->mFrame.mFrameSize);
    if (d != 0) {
        ReadUnsignedVariableLengthValue(q, &a->mFrame.mFramePointerOffset);
    }
    if (d != 0) {
        if (e != 0) {
            a->mFramePointer = a->mFrame.mRegisters[7];
        } else {
            a->mFramePointer = a->mFrame.mRegisters[11];
        }
    } else {
        a->mFramePointer = a->mStackPointer;
    }
}
