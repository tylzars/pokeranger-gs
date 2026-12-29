#include "exception_frame_record_parse.h"
#include "variable_length_values.h"

void ParseExceptionFrameRecord(ThrowState *throwState, UnwindInfo *info) {
    u8 *header;
    u32 flags;
    u32 hasFramePointer;
    u32 isLowRegister;
    u8 *cursor;

    header = info->mFrameHeader;
    flags = *header;
    hasFramePointer = flags & UNWIND_FRAME_HAS_POINTER;
    throwState->mFrame.mHasFramePointer = hasFramePointer != 0;
    throwState->mFrame.mHasSavedArgs = (flags & UNWIND_FRAME_SAVED_ARGS) != 0;
    isLowRegister = flags & UNWIND_FRAME_LOW_REGISTER_IS_POINTER;
    throwState->mFrame.mFrameInLowRegister = isLowRegister != 0;
    throwState->mFrame.mSavedRegisters = header[1] << 4;
    throwState->mFrame.mSavedRegisters |= UNWIND_SAVED_LINK_REGISTER;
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
