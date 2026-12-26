#include "main/code_02093c98.h"
#include "code_020939f0.h"
#include "code_02094020.h"
#include "code_020952a0.h"
#include "exception_frame_record_parse.h"
#include "types.h"
#include "unwind_action_code_read.h"
#include "code_02093b74.h"

static inline u32 StepUnwindWalk_inline(const u8 *a0) {
    return a0[0] | (a0[1] << 8) | (a0[2] << 0x10) | (a0[3] << 0x18);
}

s32 StepUnwindWalk(UnwindWalk *a0) {
    u8 *v1;
    u8 *v2;

    while (TRUE) {
        v1 = a0->mInfo.mAction;
        if (v1 == 0 || (*v1 & 0x80)) {
            FindExceptionRecordForAddress(
                RestoreFrameRegistersFromStack((Unk020954acC *) &a0->mState, (Unk020954acD *) a0, v1),
                (struct Unk020954ac *) a0);
            if (a0->mInfo.mFrameHeader == 0) {
                return 0xff;
            }
            ParseExceptionFrameRecord((Unk020954acC *) &a0->mState, (Unk020954acD *) a0);
            if (a0->mInfo.mAction == 0) {
                continue;
            }
        } else {
            switch (*v1 & 0x1f) {
                case 2: {
                    s32 b0;

                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v1 + 1, &b0) + 4;
                    break;
                }
                case 3: {
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1) + 4;
                    break;
                }
                case 4: {
                    s32 b0;

                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v1 + 1, &b0) + 4;
                    break;
                }
                case 5: {
                    u32 b2;
                    u32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadUnsignedVariableLengthValue(
                            ReadUnsignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1), &b2) +
                        4;
                    break;
                }
                case 6: {
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1) + 4;
                    break;
                }
                case 7: {
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1) + 4;
                    break;
                }
                case 8: {
                    s32 b2;
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(
                            ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1), &b2) +
                        4;
                    break;
                }
                case 9: {
                    u32 b3;
                    u32 b2;
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadUnsignedVariableLengthValue(
                            ReadUnsignedVariableLengthValue(
                                ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1), &b2),
                            &b3) +
                        4;
                    break;
                }
                case 10: {
                    s32 b0;

                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v1 + 1, &b0) + 4;
                    break;
                }
                case 11: {
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1) + 4;
                    break;
                }
                case 12: {
                    s32 b1;
                    u32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 5, &b0), &b1);
                    break;
                }
                case 13: {
                    s32 b0;

                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v1 + 1, &b0);
                    break;
                }
                case 15: {
                    s32 b2;
                    u32 b1;
                    u32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(
                            ReadUnsignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 1, &b0), &b1), &b2) +
                        b0 * 4;
                    break;
                }
                case 16: {
                    volatile u32 b3;
                    s32 b2;
                    s32 b1;
                    s32 b0;

                    v2 = ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b1);
                    b3 = StepUnwindWalk_inline(v2);
                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v2 + 4, &b2) + 4;
                    break;
                }
                case 17: {
                    s32 b3;
                    s32 b2;
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadSignedVariableLengthValue(
                            ReadSignedVariableLengthValue(
                                ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0), &b2) + 1,
                                &b1),
                            &b3) +
                        4;
                    break;
                }
                case 18: {
                    u32 b2;
                    s32 b1;
                    s32 b0;

                    a0->mInfo.mAction =
                        ReadUnsignedVariableLengthValue(
                            ReadSignedVariableLengthValue(ReadSignedVariableLengthValue(v1 + 1, &b0) + 1, &b1), &b2) +
                        4;
                    break;
                }
                case 19: {
                    s32 b0;

                    a0->mInfo.mAction = ReadSignedVariableLengthValue(v1 + 1, &b0);
                    break;
                }
                default:
                    return 0xff;
            }
        }
        break;
    }
    v1 = a0->mInfo.mAction;
    while ((*v1 & 0x1f) == 1) {
        s32 b0;

        ReadSignedVariableLengthValue(v1 + 1, &b0);
        a0->mInfo.mAction += b0;
        v1 = a0->mInfo.mAction;
    }
    return *v1 & 0x1f;
}
