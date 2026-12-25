#include "multiboot_parent_state_machine_2.h"

extern Unk020885f0 *mbc;
extern u32 gNextSendBlockSetMask;
void func_02087b48(u8 *childData, u32 child);
WMMpRecvData *func_0208529c(WMMpRecvHeader *header, u32 aid);

void MBi_CommParentRecvData(void *header) {
    u16 i;
    u16 *p;
    for (i = 0; i < 16; i++) {
        if (mbc->mEntries[i].mUnk_5ca != 0) {
            mbc->mEntries[i].mUnk_5c2 = 0;
        }
    }
    gNextSendBlockSetMask = 0;
    for (i = 1; i <= 15; i++) {
        p = (u16 *) func_0208529c(header, i);
        if (p != 0 && *p != 0xffff && *p != 0) {
            func_02087b48((u8 *) p, i);
        }
    }
}
