#include "catch_handler_search.h"
#include "type_match_and_register_restore.h"
#include "library_end_declaration.h"
#include "unwind_action_run.h"
#include "variable_length_values.h"
#include "terminate_handlers.h"
#include "throw_dispatch.h"
#include "System/UnwindWalk.h"

struct CatchRecord *FindActiveCatch(ThrowState *state, UnwindInfo *info) {
    UnwindWalk walk;
    s32 recordOffset;
    struct CatchRecord *record;
    s32 actionCode;

    walk.mInfo = *info;
    walk.mState = *state;
    for (actionCode = GetCurrentCode(&walk);; actionCode = StepUnwindWalk(&walk)) {
        switch (actionCode) {
            case UNWIND_ACTION_ACTIVE_CATCH:
                break;
            case UNWIND_ACTION_NONE:
            case UNWIND_ACTION_DESTROY_LOCAL:
            case UNWIND_ACTION_DESTROY_LOCAL_IF:
            case UNWIND_ACTION_DESTROY_POINTED:
            case UNWIND_ACTION_DESTROY_LOCAL_ARRAY:
            case UNWIND_ACTION_DESTROY_BASE:
            case UNWIND_ACTION_DESTROY_MEMBER:
            case UNWIND_ACTION_DESTROY_MEMBER_IF:
            case UNWIND_ACTION_DESTROY_MEMBER_ARRAY:
            case UNWIND_ACTION_DELETE_POINTED:
            case UNWIND_ACTION_DELETE_POINTED_IF:
            case UNWIND_ACTION_CATCH_BLOCK:
            case UNWIND_ACTION_EXCEPTION_SPEC:
            case UNWIND_ACTION_CALL_WITH_VALUE:
            case UNWIND_ACTION_CALL_WITH_SOURCE:
            case UNWIND_ACTION_DESTROY_SIZED_ARRAY:
                continue;
            case UNWIND_ACTION_BRANCH:
            case UNWIND_ACTION_TERMINATE:
            default:
                return NULL;
        }
        break;
    }
    ReadSignedVariableLengthValue(walk.mInfo.mAction + 1, &recordOffset);
    record = (struct CatchRecord *) (walk.mState.mFramePointer + recordOffset);
    state->mTypeName = record->mTypeName;
    state->mObject = record->mObject;
    state->mDestructor = NULL;
    state->mCatchRecord = record;
    return record;
}

s32 IsTypeListed(u8 *typeName, struct ExceptionSpec *spec) {
    struct TypeMatch match;
    struct PackedTypeName *cursor;

    cursor = spec->mTypes;
    for (u32 i = 0; i < spec->mTypeCount; i++) {
        match.mTypeName = (u8 *) (cursor->mTypeNameByte0 | (cursor->mTypeNameByte1 << 8) |
                                  (cursor->mTypeNameByte2 << 0x10) | (cursor->mTypeNameByte3 << 0x18));
        if (MatchEncodedTypeStrings(typeName, match.mTypeName, &match.mOffset)) {
            return TRUE;
        }
        cursor++;
    }
    return FALSE;
}

void EnterUnexpectedBlock(ThrowState *state, UnwindInfo *info, struct ExceptionSpec *spec, u8 *action) {
    CatchRecord *record;
#pragma exception_terminate

    RunUnwindActions(state, info, action);
    record = (CatchRecord *) (state->mFramePointer + spec->mRecordOffset);
    record->mObject = state->mObject;
    record->mTypeName = state->mTypeName;
    record->mDestructor = state->mDestructor;
    record->mAction = action;
    JumpToCatchHandler(state, info, info->mFunction + spec->mCodeOffset);
}

u8 *FindMatchingCatch(ThrowState *state, UnwindInfo *info, u32 *baseOffset) {
    u8 *action;
    struct CatchBlock clause;
    struct ExceptionSpec spec;
    UnwindWalk walk;
    s32 actionCode;

    walk.mInfo = *info;
    walk.mState = *state;
    for (actionCode = GetCurrentCode(&walk);; actionCode = StepUnwindWalk(&walk)) {
        switch (actionCode) {
            case UNWIND_ACTION_CATCH_BLOCK:
                action = walk.mInfo.mAction;
                clause.mTypeName = action[1] | (action[2] << 8) | (action[3] << 0x10) | (action[4] << 0x18);
                ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(action + 5, &clause.mCodeOffset),
                                              &clause.mRecordOffset);
                if (!MatchEncodedTypeStrings(state->mTypeName, (const u8 *) clause.mTypeName, baseOffset)) {
                    continue;
                }
                break;
            case UNWIND_ACTION_EXCEPTION_SPEC:
                spec.mTypes = (struct PackedTypeName *) ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadUnsignedVariableLengthValue(walk.mInfo.mAction + 1, &spec.mTypeCount), &spec.mCodeOffset),
                    &spec.mRecordOffset);
                if (!IsTypeListed((u8 *) state->mTypeName, &spec)) {
                    EnterUnexpectedBlock(state, info, &spec, walk.mInfo.mAction);
                }
                continue;
            case UNWIND_ACTION_NONE:
            case UNWIND_ACTION_DESTROY_LOCAL:
            case UNWIND_ACTION_DESTROY_LOCAL_IF:
            case UNWIND_ACTION_DESTROY_POINTED:
            case UNWIND_ACTION_DESTROY_LOCAL_ARRAY:
            case UNWIND_ACTION_DESTROY_BASE:
            case UNWIND_ACTION_DESTROY_MEMBER:
            case UNWIND_ACTION_DESTROY_MEMBER_IF:
            case UNWIND_ACTION_DESTROY_MEMBER_ARRAY:
            case UNWIND_ACTION_DELETE_POINTED:
            case UNWIND_ACTION_DELETE_POINTED_IF:
            case UNWIND_ACTION_ACTIVE_CATCH:
            case UNWIND_ACTION_CALL_WITH_VALUE:
            case UNWIND_ACTION_CALL_WITH_SOURCE:
            case UNWIND_ACTION_DESTROY_SIZED_ARRAY:
            case UNWIND_ACTION_SKIP_NUMBER:
                continue;
            case UNWIND_ACTION_BRANCH:
            case UNWIND_ACTION_TERMINATE:
            default:
                CallTerminateHandler();
                break;
        }
        break;
    }
    return walk.mInfo.mAction;
}
