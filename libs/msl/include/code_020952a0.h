#pragma once

#include "types.h"
#include "code_020939f8.h"

typedef struct Unk020954acD {
    /* 00 */ u32 mFunction;
    /* 04 */ u8 *mFrameHeader;
    /* 08 */ u8 *mAction;
    /* 0c */ Unk020952a0D *mTableStart;
    /* 10 */ Unk020952a0D *mTableEnd;
    /* 14 */ u32 mUnk_14;
} Unk020954acD;

typedef struct Unk020952a0B {
    /* 00 */ u32 mRegisters[16];
    /* 40 */ u32 mUnk_40;
    /* 44 */ u32 mFrameSize;
    /* 48 */ u32 mFramePointerOffset;
    /* 4c */ u16 mSavedRegisters;
    /* 4e */ u8 mHasSavedArgs;
    /* 4f */ u8 mHasFramePointer;
    /* 50 */ u8 mFrameInLowRegister;
} Unk020952a0B;

typedef struct Unk020954acC {
    /* 00 */ u32 mTypeName;
    /* 04 */ u32 mObject;
    /* 08 */ u32 mDestructor;
    /* 0c */ u32 mCatchRecord;
    /* 10 */ u32 mReturnAddress;
    /* 14 */ u32 mStackPointer;
    /* 18 */ u32 mFramePointer;
    /* 1c */ Unk020952a0B mFrame;
} Unk020954acC;

#ifdef __cplusplus
extern "C" {
#endif

BOOL MatchEncodedTypeStrings(const u8 *a, const u8 *b, u32 *c);
u32 RestoreFrameRegistersFromStack(Unk020954acC *a, Unk020954acD *b, u8 *c);

#ifdef __cplusplus
}
#endif
