#include "unwind_action_run.h"
#include "variable_length_values.h"
#include "exception_record_lookup.h"
#include "call_terminate_handler.h"
#include "exception_frame_record_parse.h"

static inline u32 ReadUnalignedU32(const u8 *bytes) {
    return bytes[0] | (bytes[1] << 8) | (bytes[2] << 0x10) | (bytes[3] << 0x18);
}

void RunUnwindActions(ThrowState *throwState, UnwindInfo *info, u8 *stopAction) {
#pragma exception_terminate
    u8 *object;
    u32 handler;
    u32 remaining;
    BOOL isOperandInRegister;
    BOOL isInRegister;
    u8 *action;
    u8 *cursor;

    while (TRUE) {
        action = info->mAction;
        if (action == NULL) {
            FindExceptionRecordForAddress(RestoreFrameRegistersFromStack(throwState, info, action), info);
            if (info->mFrameHeader == NULL) {
                CallTerminateHandler();
            }
            ParseExceptionFrameRecord(throwState, info);
            action = info->mAction;
            if (action == NULL) {
                continue;
            }
        }
        u8 actionCode = *action;
        switch (actionCode & 0x1f) {
            case UNWIND_ACTION_BRANCH: {
                s32 branchOffset;

                ReadSignedVariableLengthValue(action + 1, &branchOffset);
                info->mAction += branchOffset;
                break;
            }
            case UNWIND_ACTION_DESTROY_LOCAL: {
                s32 localOffset;

                cursor = ReadSignedVariableLengthValue(action + 1, &localOffset);
                ((void (*)(void *, s32)) ReadUnalignedU32(cursor))(throwState->mFramePointer + localOffset, -1);
                info->mAction = cursor + 4;
                break;
            }
            case UNWIND_ACTION_DESTROY_LOCAL_IF: {
                s32 localOffset;
                s32 conditionSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_CONDITION_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &conditionSlot),
                                                       &localOffset);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                if ((isInRegister ? (u8) throwState->mFrame.mRegisters[conditionSlot]
                                  : *(throwState->mFramePointer + conditionSlot)) != 0) {
                    ((void (*)(void *, s32)) handler)(throwState->mFramePointer + localOffset, -1);
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_POINTED: {
                s32 pointerSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(action + 1, &pointerSlot);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                ((void (*)(void *, s32)) handler)(isInRegister ? throwState->mFrame.mRegisters[pointerSlot]
                                                               : *(void **) (throwState->mFramePointer + pointerSlot),
                                                  -1);
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_LOCAL_ARRAY: {
                u32 elementSize;
                u32 elementCount;
                s32 localOffset;
                cursor = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &localOffset),
                                                    &elementCount),
                    &elementSize);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                object = throwState->mFramePointer + localOffset + elementCount * elementSize;
                for (remaining = elementCount; remaining > 0; remaining--) {
                    object -= elementSize;
                    ((void (*)(void *, s32)) handler)(object, -1);
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_BASE: {
                s32 memberOffset;
                s32 objectSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &objectSlot),
                                                       &memberOffset);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                object = isInRegister ? throwState->mFrame.mRegisters[objectSlot]
                                      : *(u8 **) (throwState->mFramePointer + objectSlot);
                ((void (*)(void *, s32)) handler)(object + memberOffset, 0);
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_MEMBER: {
                s32 memberOffset;
                s32 objectSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &objectSlot),
                                                       &memberOffset);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                object = isInRegister ? throwState->mFrame.mRegisters[objectSlot]
                                      : *(u8 **) (throwState->mFramePointer + objectSlot);
                ((void (*)(void *, s32)) handler)(object + memberOffset, -1);
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_MEMBER_IF: {
                s32 memberOffset;
                s32 objectSlot;
                s32 conditionSlot;
                isOperandInRegister = actionCode & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(
                    ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &conditionSlot),
                                                  &objectSlot),
                    &memberOffset);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                if (((actionCode & UNWIND_ACTION_CONDITION_IN_REGISTER)
                         ? (s16) throwState->mFrame.mRegisters[conditionSlot]
                         : *(s16 *) (throwState->mFramePointer + conditionSlot)) != 0) {
                    object = isOperandInRegister ? throwState->mFrame.mRegisters[objectSlot]
                                                 : *(u8 **) (throwState->mFramePointer + objectSlot);
                    ((void (*)(void *, s32)) handler)(object + memberOffset, -1);
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_MEMBER_ARRAY: {
                u8 *element;
                u32 elementSize;
                u32 elementCount;
                s32 memberOffset;
                s32 objectSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadUnsignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &objectSlot),
                                                      &memberOffset),
                        &elementCount),
                    &elementSize);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                if (isInRegister) {
                    element = (u8 *) throwState->mFrame.mRegisters[objectSlot] + memberOffset;
                } else {
                    element = *(u8 **) (throwState->mFramePointer + objectSlot) + memberOffset;
                }
                element += elementCount * elementSize;
                for (remaining = elementCount; remaining > 0; remaining--) {
                    element -= elementSize;
                    ((void (*)(void *, s32)) handler)(element, -1);
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DELETE_POINTED: {
                s32 pointerSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(action + 1, &pointerSlot);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                ((void (*)(void *)) handler)(isInRegister ? throwState->mFrame.mRegisters[pointerSlot]
                                                          : *(void **) (throwState->mFramePointer + pointerSlot));
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DELETE_POINTED_IF: {
                BOOL isPointerInRegister;
                s32 pointerSlot;
                s32 conditionSlot;
                isPointerInRegister = actionCode & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &conditionSlot),
                                                       &pointerSlot);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                if (((actionCode & UNWIND_ACTION_CONDITION_IN_REGISTER)
                         ? (u8) throwState->mFrame.mRegisters[conditionSlot]
                         : *(throwState->mFramePointer + conditionSlot)) != 0) {
                    ((void (*)(void *)) handler)(isPointerInRegister
                                                     ? throwState->mFrame.mRegisters[pointerSlot]
                                                     : *(void **) (throwState->mFramePointer + pointerSlot));
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_CATCH_BLOCK: {
                s32 recordOffset;
                u32 codeOffset;

                if (stopAction == action) {
                    return;
                }
                info->mAction = ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(action + 5, &codeOffset),
                                                              &recordOffset);
                break;
            }
            case UNWIND_ACTION_ACTIVE_CATCH: {
                s32 recordOffset;

                cursor = ReadSignedVariableLengthValue(action + 1, &recordOffset);
                CatchRecord *catchRecord = (CatchRecord *) (throwState->mFramePointer + recordOffset);
                if (catchRecord->mDestructor != NULL) {
                    if (throwState->mObject == catchRecord->mObject) {
                        throwState->mDestructor = catchRecord->mDestructor;
                    } else {
                        catchRecord->mDestructor(catchRecord->mObject, -1);
                    }
                }
                info->mAction = cursor;
                break;
            }
            case UNWIND_ACTION_EXCEPTION_SPEC: {
                s32 recordOffset;
                u32 codeOffset;
                u32 typeCount;

                if (stopAction == action) {
                    return;
                }
                cursor = ReadSignedVariableLengthValue(
                    ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(action + 1, &typeCount),
                                                    &codeOffset),
                    &recordOffset);
                info->mAction = cursor + typeCount * 4;
                break;
            }
            case UNWIND_ACTION_CALL_WITH_VALUE: {
                volatile u32 argumentWord;
                s32 argumentDelta;
                s32 memberOffset;
                s32 objectSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &objectSlot),
                                                       &memberOffset);
                argumentWord = ReadUnalignedU32(cursor);
                cursor = ReadSignedVariableLengthValue(cursor + 4, &argumentDelta);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                object = isInRegister ? throwState->mFrame.mRegisters[objectSlot]
                                      : *(u8 **) (throwState->mFramePointer + objectSlot);
                ((void (*)(void *, u32)) handler)(object + memberOffset, argumentWord + argumentDelta);
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_CALL_WITH_SOURCE: {
                s32 sourceOffset;
                s32 memberOffset;
                s32 sourceSlot;
                s32 objectSlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &objectSlot),
                                                       &memberOffset);
                isOperandInRegister = *cursor++ & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor =
                    ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(cursor, &sourceSlot), &sourceOffset);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                object = isInRegister ? throwState->mFrame.mRegisters[objectSlot]
                                      : *(u8 **) (throwState->mFramePointer + objectSlot);
                u8 *sourceObject = isOperandInRegister ? throwState->mFrame.mRegisters[sourceSlot]
                                                       : *(u8 **) (throwState->mFramePointer + sourceSlot);
                ((void (*)(void *, void *)) handler)(object + memberOffset, sourceObject + sourceOffset);
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_DESTROY_SIZED_ARRAY: {
                u8 *arrayElement;
                u32 elementSize;
                s32 sizeSlot;
                s32 arraySlot;
                isInRegister = info->mAction[0] & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor = ReadSignedVariableLengthValue(action + 1, &arraySlot);
                isOperandInRegister = *cursor++ & UNWIND_ACTION_OPERAND_IN_REGISTER;
                cursor =
                    ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(cursor, &sizeSlot), &elementSize);
                handler = ReadUnalignedU32(cursor);
                action = cursor + 4;
                if (isInRegister) {
                    arrayElement = (u8 *) throwState->mFrame.mRegisters[arraySlot];
                } else {
                    arrayElement = *(u8 **) (throwState->mFramePointer + arraySlot);
                }
                u32 byteSize = isOperandInRegister ? throwState->mFrame.mRegisters[sizeSlot]
                                                   : *(u32 *) (throwState->mFramePointer + sizeSlot);
                arrayElement += byteSize;
                for (remaining = byteSize / elementSize; remaining > 0; remaining--) {
                    arrayElement -= elementSize;
                    ((void (*)(void *, s32)) handler)(arrayElement, -1);
                }
                info->mAction = action;
                break;
            }
            case UNWIND_ACTION_SKIP_NUMBER: {
                s32 skippedValue;

                info->mAction = ReadSignedVariableLengthValue(action + 1, &skippedValue);
                break;
            }
            default:
                CallTerminateHandler();
                break;
        }
        if (actionCode & UNWIND_ACTION_IS_LAST) {
            info->mAction = NULL;
        }
    }
}
