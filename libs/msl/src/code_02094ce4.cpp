#include "code_02094ce4.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_02095250.h"
#include "code_020952a0.h"
#include "code_0209559c.h"
#include "exception_frame_record_parse.h"
#include "code_02094020.h"
#include "code_020948c8.h"

void StoreCaughtException(ThrowState *state, s32 recordOffset, s32 baseOffset) {
    struct CatchRecord *v1;

    v1 = (struct CatchRecord *) (state->mFramePointer + recordOffset);
    v1->mObject = state->mObject;
    v1->mTypeName = state->mTypeName;
    v1->mDestructor = state->mDestructor;
    if (*state->mTypeName == 0x2a) {
        v1->mObjectPointer = &v1->mAdjustedPointer;
        v1->mAdjustedPointer = *(s32 *) state->mObject + baseOffset;
    } else {
        v1->mObjectPointer = (s32 *) (state->mObject + baseOffset);
    }
}

void DispatchThrow(ThrowState *state) {
    u8 *v1;
    UnwindInfo b16;
    struct CatchBlock b4;
    u32 b0;

    FindExceptionRecordForAddress(state->mReturnAddress, &b16);
    if (b16.mFrameHeader == NULL) {
        CallTerminateHandler();
    }
    ParseExceptionFrameRecord(state, &b16);
    if (state->mTypeName != NULL) {
        state->mCatchRecord = NULL;
    } else {
        state->mCatchRecord = FindActiveCatch(state, &b16);
        if (state->mCatchRecord == NULL) {
            CallTerminateHandler();
        }
    }
    v1 = FindMatchingCatch(state, &b16, &b0);
    b4.mTypeName = v1[1] | (v1[2] << 8) | (v1[3] << 0x10) | (v1[4] << 0x18);
    ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 5, &b4.mCodeOffset), &b4.mRecordOffset);
    RunUnwindActions(state, &b16, v1);
    StoreCaughtException(state, b4.mRecordOffset, b0);
    JumpToCatchHandler(state, &b16, b16.mFunction + b4.mCodeOffset);
}
