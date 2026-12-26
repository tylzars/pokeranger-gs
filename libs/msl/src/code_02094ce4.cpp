#include "code_02094ce4.h"
#include "code_020939f8.h"
#include "code_02093b74.h"
#include "code_020951a8.h"
#include "code_020952a0.h"
#include "code_0209559c.h"
#include "exception_frame_record_parse.h"
#include "code_02094020.h"
#include "code_020948c8.h"

void StoreCaughtException(ThrowState *a0, s32 a1, s32 a2) {
    struct CatchRecord *v1;

    v1 = (struct CatchRecord *) (a0->mFramePointer + a1);
    v1->mObject = a0->mObject;
    v1->mTypeName = a0->mTypeName;
    v1->mDestructor = a0->mDestructor;
    if (*a0->mTypeName == 0x2a) {
        v1->mObjectPointer = &v1->mAdjustedPointer;
        v1->mAdjustedPointer = *(s32 *) a0->mObject + a2;
    } else {
        v1->mObjectPointer = (s32 *) (a0->mObject + a2);
    }
}

void DispatchThrow(ThrowState *a0) {
    u8 *v1;
    UnwindInfo b16;
    struct Unk02094d40W b4;
    u32 b0;

    FindExceptionRecordForAddress(a0->mReturnAddress, (struct Unk020954ac *) &b16);
    if (b16.mFrameHeader == NULL) {
        CallTerminateHandler();
    }
    ParseExceptionFrameRecord((Unk020954acC *) a0, (Unk020954acD *) &b16);
    if (a0->mTypeName != NULL) {
        a0->mCatchRecord = NULL;
    } else {
        a0->mCatchRecord = FindActiveCatch(a0, &b16);
        if (a0->mCatchRecord == NULL) {
            CallTerminateHandler();
        }
    }
    v1 = FindMatchingCatch(a0, &b16, &b0);
    b4.mUnk_00 = v1[1] | (v1[2] << 8) | (v1[3] << 0x10) | (v1[4] << 0x18);
    ReadSignedVariableLengthValue(ReadUnsignedVariableLengthValue(v1 + 5, &b4.mUnk_04), &b4.mUnk_08);
    RunUnwindActions(a0, &b16, v1);
    StoreCaughtException(a0, b4.mUnk_08, b0);
    func_0209559c(a0, &b16, b16.mFunction + b4.mUnk_04);
}
