#include "multiboot_parent_state_machine_2.h"
#include "code_02087b48.h"
#include "code_020892e8.h"

extern u32 gNextSendBlockSetMask;
WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *header, u32 aid);

void MBi_CommParentRecvData(void *header) {
    u16 i;
    u16 *p;
    for (i = 0; i < 16; i++) {
        if (mbc->mUnk_1788[i].mUnk_5ca != 0) {
            mbc->mUnk_1788[i].mUnk_5c2 = 0;
        }
    }
    gNextSendBlockSetMask = 0;
    for (i = 1; i <= 15; i++) {
        p = (u16 *) WM_ReadMPData(header, i);
        if (p != 0 && *p != 0xffff && *p != 0) {
            MBi_CommParentRecvDataPerChild((u8 *) p, i);
        }
    }
}
