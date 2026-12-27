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
    struct CatchRecord *record;

    record = (struct CatchRecord *) (state->mFramePointer + recordOffset);
    record->mObject = state->mObject;
    record->mTypeName = state->mTypeName;
    record->mDestructor = state->mDestructor;
    if (*state->mTypeName == 0x2a) {
        record->mObjectPointer = &record->mAdjustedPointer;
        record->mAdjustedPointer = *(s32 *) state->mObject + baseOffset;
    } else {
        record->mObjectPointer = (s32 *) (state->mObject + baseOffset);
    }
}

void DispatchThrow(ThrowState *state) {
    u8 *catchAction;
    UnwindInfo unwindInfo;
    struct CatchBlock clause;
    u32 baseOffset;

    FindExceptionRecordForAddress(state->mReturnAddress, &unwindInfo);
    if (unwindInfo.mFrameHeader == NULL) {
        CallTerminateHandler();
    }
    ParseExceptionFrameRecord(state, &unwindInfo);
    if (state->mTypeName != NULL) {
        state->mCatchRecord = NULL;
    } else {
        state->mCatchRecord = FindActiveCatch(state, &unwindInfo);
        if (state->mCatchRecord == NULL) {
            CallTerminateHandler();
        }
    }
    catchAction = FindMatchingCatch(state, &unwindInfo, &baseOffset);
    clause.mTypeName = catchAction[1] | (catchAction[2] << 8) | (catchAction[3] << 0x10) | (catchAction[4] << 0x18);
    ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(catchAction + 5, &clause.mCodeOffset),
                                  &clause.mRecordOffset);
    RunUnwindActions(state, &unwindInfo, catchAction);
    StoreCaughtException(state, clause.mRecordOffset, baseOffset);
    JumpToCatchHandler(state, &unwindInfo, unwindInfo.mFunction + clause.mCodeOffset);
}
