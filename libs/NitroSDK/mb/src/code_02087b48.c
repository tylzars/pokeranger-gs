#include "code_02087b48.h"
#include "code_02079d64.h"
#include "code_02087634.h"
#include "multiboot_parent_state_machine.h"
#include "code_020892e8.h"
#include "multiboot_parent_state_machine_2.h"

extern u32 gNextSendBlockSetMask;

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child) {
    struct ChildMessage m;
    s32 s;
    u8 *p;
    u8 i;
    u8 n;

    if (child == 0 || child > 15) {
        return;
    }
    p = MBi_SetRecvBufferFromChild(childData + 10, &m, child);
    s = mbc->mPCommState[child - 1];
    switch (m.mKind) {
        case 7: {
            u8 k;
            struct Unk02087b48 q __attribute__((aligned(4)));
            if (s == MULTIBOOT_PARENT_CHILD_CONNECTED) {
                if (p == 0) {
                    return;
                }
                MI_CpuCopy8(p, &q, 0x1d);
                mbc->mChildggid[child - 1] = q.mUnk_00;
                mbc->mChildversion[child - 1] = q.mUnk_1a;
                MI_CpuCopy8(&q.mUnk_04, &mbc->mChildUser[child - 1], sizeof(MBUserInfo));
                mbc->mChildUser[child - 1].mPlayerNo = child;
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_REQUESTED, &q.mUnk_04);
            }
            if (s != MULTIBOOT_PARENT_CHILD_REQUESTED) {
                return;
            }
            k = ((struct Unk02087b48 *) p)->mUnk_1c;
            n = 0;
            if (k >= 16 || mbc->mUnk_1788[k].mUnk_5ca == 0 ||
                mbc->mChildggid[child - 1] != mbc->mUnk_1788[k].mUnk_5b8->mGgid) {
                mbc->mReq2child[child - 1] = 4;
            } else {
                for (i = 0; i < 16; i++) {
                    if (mbc->mUnk_1788[k].mUnk_5c6 & (1 << i)) {
                        n++;
                    }
                }
                if (n >= mbc->mUnk_1788[k].mUnk_5b8->mMaxPlayerNum) {
                    mbc->mReq2child[child - 1] = 0;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_ENTRY_FULL, 0);
                    return;
                }
            }
            switch (mbc->mReq2child[child - 1]) {
                case 3:
                    if (mbc->mChildEntryBmp & (1 << child)) {
                        return;
                    }
                    mbc->mChildNum++;
                    mbc->mChildEntryBmp |= 1 << child;
                    mbc->mChildEntryIndex[child - 1] = k;
                    mbc->mUnk_1788[k].mUnk_5c6 |= 1 << child;
                    mbc->mUnk_1788[k].mUnk_5c8 |= 1 << child;
                    mbc->mReq2child[child - 1] = 0;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_ENTERED, 0);
                    break;
                case 4:
                    mbc->mReq2child[child - 1] = 0;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_REFUSED, 0);
                    break;
            }
            break;
        }
        case 8: {
            u8 k;
            if (s == MULTIBOOT_PARENT_CHILD_ENTERED) {
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_WAITING, 0);
                return;
            }
            if (s != MULTIBOOT_PARENT_CHILD_WAITING) {
                return;
            }
            if (mbc->mReq2child[child - 1] != 2) {
                return;
            }
            k = mbc->mChildEntryIndex[child - 1];
            mbc->mUnk_1788[k].mUnk_5c4 |= 1 << child;
            mbc->mUnk_1788[k].mUnk_5c0 = 0;
            mbc->mReq2child[child - 1] = 0;
            MBi_CommChangeParentState(child, MULTIBOOT_PARENT_DOWNLOAD_STARTED, 0);
            break;
        }
        case 9: {
            u8 k;
            if (s != MULTIBOOT_PARENT_DOWNLOAD_STARTED) {
                return;
            }
            k = mbc->mChildEntryIndex[child - 1];
            if (k == 0xff) {
                return;
            }
            mbc->mUnk_1788[k].mUnk_5c2 = MBi_calc_nextsendblock(mbc->mUnk_1788[k].mUnk_5c2, m.mPieceRequest);
            gNextSendBlockSetMask |= 1 << k;
            break;
        }
        case 10: {
            u8 k;
            if (s == MULTIBOOT_PARENT_DOWNLOAD_STARTED) {
                k = mbc->mChildEntryIndex[child - 1];
                if (k == 0xff) {
                    return;
                }
                mbc->mUnk_1788[k].mUnk_5c4 &= ~(1 << child);
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_DOWNLOAD_DONE, 0);
                return;
            }
            if (s != MULTIBOOT_PARENT_DOWNLOAD_DONE) {
                return;
            }
            if (mbc->mReq2child[child - 1] != 5) {
                return;
            }
            mbc->mReq2child[child - 1] = 0;
            MBi_CommChangeParentState(child, MULTIBOOT_PARENT_BOOT_ACKED, 0);
            break;
        }
        case 11:
            break;
    }
}

u32 gNextSendBlockSetMask;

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
