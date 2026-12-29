#include "multiboot_parent_receive_data.h"
#include "cpu_byte_fill_copy.h"
#include "multiboot_parent_state_change.h"
#include "multiboot_parent_state_machine.h"
#include "multiboot_block_info_table.h"
#include "mp_data_read_and_allowed_channel.h"
#include "multiboot_request_data_pieces.h"

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child) {
    struct ChildMessage message;
    s32 childState;
    u8 *payload;
    u8 i;
    u8 playerCount;

    if (child == 0 || child > MULTIBOOT_MAX_CHILDREN) {
        return;
    }
    payload = MBi_SetRecvBufferFromChild(childData + 10, &message, child);
    childState = mbc->mPCommState[child - 1];
    switch (message.mKind) {
        case MULTIBOOT_CHILD_MESSAGE_FILE_REQUEST: {
            u8 fileId;
            struct MBCommRequestData payloadCopy __attribute__((aligned(4)));
            if (childState == MULTIBOOT_PARENT_CHILD_CONNECTED) {
                if (payload == 0) {
                    return;
                }
                MI_CpuCopy8(payload, &payloadCopy, 0x1d);
                mbc->mChildggid[child - 1] = payloadCopy.mGgid;
                mbc->mChildversion[child - 1] = payloadCopy.mVersion;
                MI_CpuCopy8(&payloadCopy.mUserInfo, &mbc->mChildUser[child - 1], sizeof(MBUserInfo));
                mbc->mChildUser[child - 1].mPlayerNo = child;
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_REQUESTED, &payloadCopy.mUserInfo);
            }
            if (childState != MULTIBOOT_PARENT_CHILD_REQUESTED) {
                return;
            }
            fileId = ((struct MBCommRequestData *) payload)->mFileId;
            playerCount = 0;
            if (fileId >= 16 || mbc->mFiles[fileId].mEntryUsed == 0 ||
                mbc->mChildggid[child - 1] != mbc->mFiles[fileId].mGameReg->mGgid) {
                mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_REFUSE;
            } else {
                for (i = 0; i < 16; i++) {
                    if (mbc->mFiles[fileId].mGameinfoChildBmp & (1 << i)) {
                        playerCount++;
                    }
                }
                if (playerCount >= mbc->mFiles[fileId].mGameReg->mMaxPlayerNum) {
                    mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_ENTRY_FULL, 0);
                    return;
                }
            }
            switch (mbc->mReq2child[child - 1]) {
                case MULTIBOOT_CHILD_REQUEST_ACCEPT:
                    if (mbc->mChildEntryBmp & (1 << child)) {
                        return;
                    }
                    mbc->mChildNum++;
                    mbc->mChildEntryBmp |= 1 << child;
                    mbc->mChildEntryIndex[child - 1] = fileId;
                    mbc->mFiles[fileId].mGameinfoChildBmp |= 1 << child;
                    mbc->mFiles[fileId].mGameinfoChangedBmp |= 1 << child;
                    mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_ENTERED, 0);
                    break;
                case MULTIBOOT_CHILD_REQUEST_REFUSE:
                    mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
                    MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_REFUSED, 0);
                    break;
            }
            break;
        }
        case MULTIBOOT_CHILD_MESSAGE_READY: {
            u8 fileId;
            if (childState == MULTIBOOT_PARENT_CHILD_ENTERED) {
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_CHILD_WAITING, 0);
                return;
            }
            if (childState != MULTIBOOT_PARENT_CHILD_WAITING) {
                return;
            }
            if (mbc->mReq2child[child - 1] != MULTIBOOT_CHILD_REQUEST_SEND) {
                return;
            }
            fileId = mbc->mChildEntryIndex[child - 1];
            mbc->mFiles[fileId].mPollbmp |= 1 << child;
            mbc->mFiles[fileId].mCurrentb = 0;
            mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
            MBi_CommChangeParentState(child, MULTIBOOT_PARENT_DOWNLOAD_STARTED, 0);
            break;
        }
        case MULTIBOOT_CHILD_MESSAGE_CONTINUE: {
            u8 fileId;
            if (childState != MULTIBOOT_PARENT_DOWNLOAD_STARTED) {
                return;
            }
            fileId = mbc->mChildEntryIndex[child - 1];
            if (fileId == 0xff) {
                return;
            }
            mbc->mFiles[fileId].mNextb = MBi_calc_nextsendblock(mbc->mFiles[fileId].mNextb, message.mPieceRequest);
            gNextSendBlockSetMask |= 1 << fileId;
            break;
        }
        case MULTIBOOT_CHILD_MESSAGE_FINISHED: {
            u8 fileId;
            if (childState == MULTIBOOT_PARENT_DOWNLOAD_STARTED) {
                fileId = mbc->mChildEntryIndex[child - 1];
                if (fileId == 0xff) {
                    return;
                }
                mbc->mFiles[fileId].mPollbmp &= ~(1 << child);
                MBi_CommChangeParentState(child, MULTIBOOT_PARENT_DOWNLOAD_DONE, 0);
                return;
            }
            if (childState != MULTIBOOT_PARENT_DOWNLOAD_DONE) {
                return;
            }
            if (mbc->mReq2child[child - 1] != MULTIBOOT_CHILD_REQUEST_BOOT) {
                return;
            }
            mbc->mReq2child[child - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
            MBi_CommChangeParentState(child, MULTIBOOT_PARENT_BOOT_ACKED, 0);
            break;
        }
        case 11:
            break;
    }
}

u32 gNextSendBlockSetMask;

void MBi_CommParentRecvData(void *header) {
    u16 i;
    u16 *mpData;
    for (i = 0; i < 16; i++) {
        if (mbc->mFiles[i].mEntryUsed != 0) {
            mbc->mFiles[i].mNextb = 0;
        }
    }
    gNextSendBlockSetMask = 0;
    for (i = 1; i <= MULTIBOOT_MAX_CHILDREN; i++) {
        mpData = (u16 *) WM_ReadMPData(header, i);
        if (mpData != 0 && *mpData != 0xffff && *mpData != 0) {
            MBi_CommParentRecvDataPerChild(mpData, i);
        }
    }
}
