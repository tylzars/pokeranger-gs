#include "code_020906a0.h"
#include "types.h"
#include "code_0208dc20.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "code_0208da10.h"
#include "code_02076f40.h"

int ScanStringSourceOp(void *context, int character, int operation) {
    const char *text;
    ScanStringSource *source = context;
    s32 nextChar;

    switch (operation) {
        case SCAN_OP_READ:
            text = source->mNextChar;
            nextChar = *text;
            if (nextChar == 0) {
                source->mAtEnd = 1;
                return -1;
            }
            source->mNextChar = text + 1;
            return nextChar & 0xff;
        case SCAN_OP_UNREAD:
            if (source->mAtEnd == 0) {
                source->mNextChar = source->mNextChar - 1;
            } else {
                source->mAtEnd = 0;
            }
            return character;
        case SCAN_OP_AT_END:
            return source->mAtEnd;
        default:
            return 0;
    }
}

typedef s32 (*FN)();
extern u8 data_020cfd50[];
extern u8 data_020d0084[];

struct Unk02090724 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
};

u8 data_020cfd50[48];
u8 data_020d0084[28];

s32 raise(s32 a0) {
    void (*v1)(int);

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    if (OS_TryLockMutex((OSMutex *) data_020cfd50) == 0) {
        gLockOwnerThreadIds[7] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[7] = 1;
    } else if (gLockOwnerThreadIds[7] == OSi_ThreadInfo.mCurrentThread->mId) {
        gLockHoldCounts[7]++;
    } else {
        OS_LockMutex((OSMutex *) data_020cfd50);
        gLockOwnerThreadIds[7] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[7] = 1;
    }
    v1 = ((void (**)(int)) data_020d0084)[a0 - 1];
    if (v1 != (void (*)(int)) 1) {
        ((void (**)(int)) data_020d0084)[a0 - 1] = 0;
    }
    if (--gLockHoldCounts[7] == 0) {
        OS_UnlockMutex((OSMutex *) data_020cfd50);
    }
    if (v1 == (void (*)(int)) 1 || (v1 == 0 && a0 == 1)) {
        return 0;
    }
    if (v1 == 0) {
        exit(0);
    }
    v1(a0);
    return 0;
}
