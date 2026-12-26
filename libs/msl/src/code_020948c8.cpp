#include "code_020948c8.h"
#include "code_020952a0.h"
#include "code_0209559c.h"
#include "code_02094020.h"
#include "code_020939f8.h"
#include "code_02095250.h"
#include "code_02094ce4.h"
#include "main/code_02093c98.h"

struct CatchRecord *FindActiveCatch(ThrowState *a0, UnwindInfo *a1) {
    UnwindWalk b4;
    s32 b0;
    struct CatchRecord *v1;
    s32 v2;

    b4.mInfo = *a1;
    b4.mState = *a0;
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
    a0->mTypeName = v1->mTypeName;
    a0->mObject = v1->mObject;
    a0->mDestructor = NULL;
    a0->mCatchRecord = v1;
    return v1;
}

s32 IsTypeListed(u8 *a0, struct ExceptionSpec *a1) {
    struct TypeMatch b0;
    struct PackedTypeName *v1;

    v1 = a1->mTypes;
    for (u32 i = 0; i < a1->mTypeCount; i++) {
        b0.mTypeName = (u8 *) (v1->mUnk_00 | (v1->mUnk_01 << 8) | (v1->mUnk_02 << 0x10) | (v1->mUnk_03 << 0x18));
        if (MatchEncodedTypeStrings(a0, b0.mTypeName, &b0.mOffset)) {
            return TRUE;
        }
        v1++;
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
    func_0209559c(state, info, info->mFunction + spec->mCodeOffset);
}

u8 *FindMatchingCatch(ThrowState *a0, UnwindInfo *a1, u32 *a2) {
    u8 *v1;
    struct CatchBlock b10;
    struct ExceptionSpec b0;
    UnwindWalk v3;
    s32 v2;

    v3.mInfo = *a1;
    v3.mState = *a0;
    for (v2 = GetCurrentCode(&v3);; v2 = StepUnwindWalk(&v3)) {
        switch (v2) {
            case 12:
                v1 = v3.mInfo.mAction;
                b10.mTypeName = v1[1] | (v1[2] << 8) | (v1[3] << 0x10) | (v1[4] << 0x18);
                ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 5, &b10.mCodeOffset),
                                              &b10.mRecordOffset);
                if (!MatchEncodedTypeStrings(a0->mTypeName, (const u8 *) b10.mTypeName, a2)) {
                    continue;
                }
                break;
            case 15:
                b0.mTypes = (struct PackedTypeName *) ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadUnsignedVariableLengthValue(v3.mInfo.mAction + 1, &b0.mTypeCount), &b0.mCodeOffset),
                    &b0.mRecordOffset);
                if (!IsTypeListed((u8 *) a0->mTypeName, &b0)) {
                    EnterUnexpectedBlock(a0, a1, &b0, v3.mInfo.mAction);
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
