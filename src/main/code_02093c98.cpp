#include "main/code_02093c98.h"
#include "code_020939f0.h"
#include "code_02094020.h"
#include "code_020952a0.h"
#include "exception_frame_record_parse.h"
#include "types.h"
#include "unwind_action_code_read.h"
#include "code_02093b74.h"

static inline u32 ReadUnalignedWord(const u8 *bytes) {
    return bytes[0] | (bytes[1] << 8) | (bytes[2] << 0x10) | (bytes[3] << 0x18);
}

s32 StepUnwindWalk(UnwindWalk *walk) {
    u8 *action;
    u8 *operand;

    while (TRUE) {
        action = walk->mInfo.mAction;
        if (action == NULL || (*action & 0x80)) {
            FindExceptionRecordForAddress(RestoreFrameRegistersFromStack(&walk->mState, (UnwindInfo *) walk, action),
                                          (UnwindInfo *) walk);
            if (walk->mInfo.mFrameHeader == NULL) {
                return 0xff;
            }
            ParseExceptionFrameRecord(&walk->mState, (UnwindInfo *) walk);
            if (walk->mInfo.mAction == NULL) {
                continue;
            }
        } else {
            switch (*action & 0x1f) {
                case 2: {
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(action + 1, &firstValue) + 4;
                    break;
                }
                case 3: {
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                                              ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue) +
                                          4;
                    break;
                }
                case 4: {
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(action + 1, &firstValue) + 4;
                    break;
                }
                case 5: {
                    u32 thirdValue;
                    u32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadUnsignedVariableLengthValue(
                                              ReadUnsignedVariableLengthValue(
                                                  ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue),
                                              &thirdValue) +
                                          4;
                    break;
                }
                case 6: {
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                                              ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue) +
                                          4;
                    break;
                }
                case 7: {
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                                              ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue) +
                                          4;
                    break;
                }
                case 8: {
                    s32 thirdValue;
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                                              ReadSignedVariableLengthValue(
                                                  ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue),
                                              &thirdValue) +
                                          4;
                    break;
                }
                case 9: {
                    u32 fourthValue;
                    u32 thirdValue;
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction =
                        ReadUnsignedVariableLengthValue(
                            ReadUnsignedVariableLengthValue(
                                ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &firstValue),
                                                              &secondValue),
                                &thirdValue),
                            &fourthValue) +
                        4;
                    break;
                }
                case 10: {
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(action + 1, &firstValue) + 4;
                    break;
                }
                case 11: {
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                                              ReadSignedVariableLengthValue(action + 1, &firstValue), &secondValue) +
                                          4;
                    break;
                }
                case 12: {
                    s32 secondValue;
                    u32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(
                        ReadUnsignedVariableLengthValue(action + 5, &firstValue), &secondValue);
                    break;
                }
                case 13: {
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(action + 1, &firstValue);
                    break;
                }
                case 15: {
                    s32 thirdValue;
                    u32 secondValue;
                    u32 entryCount;

                    walk->mInfo.mAction =
                        ReadSignedVariableLengthValue(
                            ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(action + 1, &entryCount),
                                                            &secondValue),
                            &thirdValue) +
                        entryCount * 4;
                    break;
                }
                case 16: {
                    volatile u32 word;
                    s32 thirdValue;
                    s32 secondValue;
                    s32 firstValue;

                    operand = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &firstValue),
                                                            &secondValue);
                    word = ReadUnalignedWord(operand);
                    walk->mInfo.mAction = ReadSignedVariableLengthValue(operand + 4, &thirdValue) + 4;
                    break;
                }
                case 17: {
                    s32 fourthValue;
                    s32 secondValue;
                    s32 thirdValue;
                    s32 firstValue;

                    walk->mInfo.mAction =
                        ReadSignedVariableLengthValue(
                            ReadSignedVariableLengthValue(
                                ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &firstValue),
                                                              &secondValue) +
                                    1,
                                &thirdValue),
                            &fourthValue) +
                        4;
                    break;
                }
                case 18: {
                    u32 thirdValue;
                    s32 secondValue;
                    s32 firstValue;

                    walk->mInfo.mAction =
                        ReadUnsignedVariableLengthValue(
                            ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(action + 1, &firstValue) + 1,
                                                          &secondValue),
                            &thirdValue) +
                        4;
                    break;
                }
                case 19: {
                    s32 firstValue;

                    walk->mInfo.mAction = ReadSignedVariableLengthValue(action + 1, &firstValue);
                    break;
                }
                default:
                    return 0xff;
            }
        }
        break;
    }
    action = walk->mInfo.mAction;
    while ((*action & 0x1f) == 1) {
        s32 branchOffset;

        ReadSignedVariableLengthValue(action + 1, &branchOffset);
        walk->mInfo.mAction += branchOffset;
        action = walk->mInfo.mAction;
    }
    return *action & 0x1f;
}
