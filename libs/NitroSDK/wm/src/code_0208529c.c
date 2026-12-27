#include "code_0208529c.h"
#include "code_02084568.h"
#include "cache_flush_and_invalidate.h"
#include "code_020846d0.h"
#include "code_02085004.h"
#include "multiboot_parent_state_machine_2.h"
#include "code_02085380.h"

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *header, u32 aid) {
    s32 recordIndex;
    WMArm9Buf *work;
    WMMpRecvData *record;
    WMMpRecvData *records[15];

    work = GetSystemWork();
    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    if (aid < 1 || aid > 0xf) {
        return 0;
    }
    DC_InvalidateRange(&work->st->mConnectedChildren, 2);
    if ((work->st->mConnectedChildren & (1 << aid)) == 0) {
        return 0;
    }
    if (header->mCount == 0) {
        return 0;
    }
    records[0] = &header->mData;
    recordIndex = 0;
    do {
        record = records[recordIndex];
        if (aid == record->mAid) {
            return record;
        }
        recordIndex++;
        records[recordIndex] = (WMMpRecvData *) ((u32) records[recordIndex - 1] + header->mLength);
    } while (recordIndex < header->mCount);
    return 0;
}

void OS_GetMacAddress(void *macAddress);

u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return 0x8000;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}
