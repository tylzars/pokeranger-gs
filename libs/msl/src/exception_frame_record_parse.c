#include "exception_frame_record_parse.h"
#include "code_020939f8.h"

void ParseExceptionFrameRecord(ThrowState *throwState, UnwindInfo *info) {
    u8 *header;
    u32 flags;
    u32 hasFramePointer;
    u32 isLowRegister;
    u8 *cursor;

    header = info->mFrameHeader;
    flags = *header;
    hasFramePointer = flags & 0x40;
    throwState->mFrame.mHasFramePointer = hasFramePointer != 0;
    throwState->mFrame.mHasSavedArgs = (flags & 0x20) != 0;
    isLowRegister = flags & 0x80;
    throwState->mFrame.mFrameInLowRegister = isLowRegister != 0;
    throwState->mFrame.mSavedRegisters = header[1] << 4;
    throwState->mFrame.mSavedRegisters |= 0x4000;
    cursor = ReadUnsignedVariableLengthValue(header + 2, &throwState->mFrame.mFrameSize);
    if (hasFramePointer != 0) {
        ReadUnsignedVariableLengthValue(cursor, &throwState->mFrame.mFramePointerOffset);
    }
    if (hasFramePointer != 0) {
        if (isLowRegister != 0) {
            throwState->mFramePointer = throwState->mFrame.mRegisters[7];
        } else {
            throwState->mFramePointer = throwState->mFrame.mRegisters[11];
        }
    } else {
        throwState->mFramePointer = throwState->mStackPointer;
    }
}
