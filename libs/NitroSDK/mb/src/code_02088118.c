#include "code_02088118.h"
#include "code_02079d64.h"
#include "code_02089514.h"
#include "multiboot_data_pieces.h"

extern struct MB_CommPWork *mbc;
extern u8 data_020a9b58;

s32 func_02088118(void) {
    ParentMessage b0;
    u8 b6[16];
    u16 v1;
    u8 v2;
    u8 v3;
    s8 v4;
    u16 v5;
    u8 *v6;

    v4 = -1;
    v5 = 0;
    MI_CpuFill8(b6, 0, sizeof(b6));
    for (v1 = 1; v1 <= 15; v1++) {
        if (mbc->mPCommState[v1 - 1] == 5) {
            b6[mbc->mChildEntryIndex[v1 - 1]]++;
        }
    }
    v2 = data_020a9b58;
    for (v3 = 0; v3 < 16; v3++) {
        v2 = (v2 + 1) % 16;
        if (mbc->mUnk_1788[v2].mUnk_5ca != 0) {
            if (b6[v2] != 0) {
                v4 = v2;
                break;
            }
        }
    }
    if (v4 == -1) {
        return 0x15;
    }
    data_020a9b58 = v4;
    for (v1 = 1; v1 <= 15; v1++) {
        if (mbc->mPCommState[v1 - 1] == 5) {
            if (v4 == mbc->mChildEntryIndex[v1 - 1]) {
                v5 |= 1 << v1;
            }
        }
    }
    b0.mKind = 3;
    b0.mFid = v4;
    v6 = MBi_MakeParentSendBuffer(&b0, mbc->mSendBuffer);
    if (v6 != 0) {
        MI_CpuCopy8(&mbc->mFileInfo[v4 * 0x5d4], v6, 0xe4);
    }
    return MBi_BlockHeaderEnd(0xea, v5, mbc);
}
