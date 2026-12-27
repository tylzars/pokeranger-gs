#include "code_020948c8.h"
#include "code_020952a0.h"
#include "code_0209559c.h"
#include "code_02094020.h"
#include "code_020939f8.h"
#include "code_02095250.h"
#include "code_02094ce4.h"
#include "main/code_02093c98.h"

struct CatchRecord *FindActiveCatch(ThrowState *state, UnwindInfo *info) {
    UnwindWalk b4;
    s32 b0;
    struct CatchRecord *v1;
    s32 v2;

    b4.mInfo = *info;
    b4.mState = *state;
    for (v2 = GetCurrentCode(&b4);; v2 = StepUnwindWalk(&b4)) {
        switch (v2) {
            case 13:
                break;
            case 0:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 15:
            case 16:
            case 17:
            case 18:
                continue;
            case 1:
            case 14:
            default:
                return NULL;
        }
        break;
    }
    ReadSignedVariableLengthValue(b4.mInfo.mAction + 1, &b0);
    v1 = (struct CatchRecord *) (b4.mState.mFramePointer + b0);
    state->mTypeName = v1->mTypeName;
    state->mObject = v1->mObject;
    state->mDestructor = NULL;
    state->mCatchRecord = v1;
    return v1;
}

s32 IsTypeListed(u8 *typeName, struct ExceptionSpec *spec) {
    struct TypeMatch b0;
    struct PackedTypeName *cursor;

    cursor = spec->mTypes;
    for (u32 i = 0; i < spec->mTypeCount; i++) {
        b0.mTypeName = (u8 *) (cursor->mTypeNameByte0 | (cursor->mTypeNameByte1 << 8) |
                               (cursor->mTypeNameByte2 << 0x10) | (cursor->mTypeNameByte3 << 0x18));
        if (MatchEncodedTypeStrings(typeName, b0.mTypeName, &b0.mOffset)) {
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
    u8 *v1;
    struct CatchBlock b10;
    struct ExceptionSpec b0;
    UnwindWalk v3;
    s32 v2;

    v3.mInfo = *info;
    v3.mState = *state;
    for (v2 = GetCurrentCode(&v3);; v2 = StepUnwindWalk(&v3)) {
        switch (v2) {
            case 12:
                v1 = v3.mInfo.mAction;
                b10.mTypeName = v1[1] | (v1[2] << 8) | (v1[3] << 0x10) | (v1[4] << 0x18);
                ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 5, &b10.mCodeOffset),
                                              &b10.mRecordOffset);
                if (!MatchEncodedTypeStrings(state->mTypeName, (const u8 *) b10.mTypeName, baseOffset)) {
                    continue;
                }
                break;
            case 15:
                b0.mTypes = (struct PackedTypeName *) ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadUnsignedVariableLengthValue(v3.mInfo.mAction + 1, &b0.mTypeCount), &b0.mCodeOffset),
                    &b0.mRecordOffset);
                if (!IsTypeListed((u8 *) state->mTypeName, &b0)) {
                    EnterUnexpectedBlock(state, info, &b0, v3.mInfo.mAction);
                }
                continue;
            case 0:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 13:
            case 16:
            case 17:
            case 18:
            case 19:
                continue;
            case 1:
            case 14:
            default:
                CallTerminateHandler();
                break;
        }
        break;
    }
    return v3.mInfo.mAction;
}
