#include "type_match_and_register_restore.h"

BOOL MatchEncodedTypeStrings(const u8 *throwType, const u8 *catchType, u32 *offsetOut) {
    const u8 *catchCursor;
    u32 offset;
    u32 throwMark;
    u32 catchMark;

    catchCursor = catchType;
    *offsetOut = 0;
    if (catchType == NULL) {
        return TRUE;
    }
    if (*catchCursor == 'P') {
        catchCursor++;
        if (*catchCursor == 'V') {
            catchCursor++;
        }
        if (*catchCursor == 'K') {
            catchCursor++;
        }
        if (*catchCursor == 'v') {
            if (*throwType == 'P' || *throwType == '*') {
                return TRUE;
            }
        }
        catchCursor = catchType;
    }
    switch (*(u8 *) throwType) {
        case '!':
        case '*':
            throwMark = throwType[0];
            catchMark = catchCursor[0];
            catchCursor++;
            throwType++;
            if (throwMark != catchMark) {
                return FALSE;
            }
            for (;;) {
                if (*throwType == *catchCursor++) {
                    if (*throwType++ == '!') {
                        for (offset = 0; *throwType != '!';) {
                            offset = offset * 10 + *throwType++ - '0';
                        }
                        *offsetOut = offset;
                        return TRUE;
                    }
                } else {
                    while (*throwType++ != '!') {
                    }
                    while (*throwType++ != '!') {
                    }
                    if (*throwType == 0) {
                        return FALSE;
                    }
                    catchCursor = catchType + 1;
                }
            }
    }
    while ((*throwType == 'P' || *throwType == 'R') && *throwType == *catchCursor) {
        throwType++;
        catchCursor++;
        if (*catchCursor == 'K') {
            if (*throwType == 'K') {
                throwType++;
            }
            catchCursor++;
        }
        if (*throwType == 'K') {
            return FALSE;
        }
        if (*catchCursor == 'V') {
            if (*throwType == 'V') {
                throwType++;
            }
            catchCursor++;
        }
        if (*throwType == 'V') {
            return FALSE;
        }
    }
    for (; *throwType == *catchCursor; throwType++, catchCursor++) {
        if (*throwType == 0) {
            return TRUE;
        }
    }
    return FALSE;
}

u32 RestoreFrameRegistersFromStack(ThrowState *throwState, UnwindInfo *info, u8 *action) {
    u32 frameSize;
    u32 *savedRegister;
    s32 i;

    frameSize = throwState->mFrame.mFrameSize;
    savedRegister =
        (u32 *) ((u32) throwState->mFramePointer + frameSize - (throwState->mFrame.mHasSavedArgs != 0 ? 16 : 0));
    for (i = 15; i >= 0; i--) {
        if ((throwState->mFrame.mSavedRegisters & (1 << i)) != 0) {
            throwState->mFrame.mRegisters[i] = *--savedRegister;
        }
    }
    throwState->mStackPointer = throwState->mFramePointer + frameSize;
    return throwState->mFrame.mRegisters[14];
}
