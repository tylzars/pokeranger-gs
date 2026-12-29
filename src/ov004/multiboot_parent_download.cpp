#include "ov004/wireless_parent.h"
#include "ov004/transfer_session.h"
#include "ov004/multiboot_parent_download.h"
#include "ov004/message_box.h"
#include "file_open_close_and_wait.h"
#include "multiboot_segment_length.h"
#include "multiboot_segment_read.h"
#include "multiboot_parent_control.h"
#include "cpu_byte_fill_copy.h"
#include "mac_address_getter.h"
#include "processor_interrupt_flags_and_halt.h"
#include "low_entropy_data_and_halt.h"

void InitMultiBootParent(u8 *parent) {
    gMultiBootParent = (struct MultiBootParent *) parent;
    InitWhWork(&gMultiBootParent->mWhWork);
    gMultiBootParent->mMultiBootWorkPointer = NULL;
    gMultiBootParent->mFileBuffer = NULL;
}

void InitMultiBootParentComm(u32 ggid, u32 tgid) {
    OSOwnerInfo ownerInfo;
    MBUserInfo userInfo;

    OS_GetOwnerInfo(&ownerInfo);
    userInfo.mFavoriteColor = ownerInfo.favoriteColor;
    userInfo.mNameLength = ownerInfo.nickNameLength;
    MI_CpuCopy8(ownerInfo.nickName, userInfo.mName, ownerInfo.nickNameLength << 1);
    userInfo.mPlayerNo = 0;
    MultiBootParentHeader clearedHeader = {0};
    gMultiBootParent->mHeader = clearedHeader;
    gMultiBootParent->mMultiBootWorkPointer = gMultiBootParent->mCommWork;
    if (MB_Init(gMultiBootParent->mMultiBootWorkPointer, &userInfo, ggid, tgid, 2) != 0) {
        OS_Terminate();
    }
    MB_SetParentCommParam(0x100, 1);
    MB_CommSetParentStateCallback((MBParentStateCallback) MultiBootParentStateCallback);
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_INITIALIZED);
}

void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN);
    if (MB_StartParentFromIdle(channel) != 0) {
        SetMultiBootParentState(MULTIBOOT_PARENT_STATE_FAILED);
        return;
    }
    if (RegisterMultiBootFile(gameRegistry) == FALSE) {
        OS_Terminate();
    }
}

static inline void ClearMultiBootChildMasks(s32 childAid) {
    u16 keepMask;
    OSIntrMode interrupts;

    keepMask = ~(1 << childAid);
    interrupts = OS_DisableInterrupts();
    gMultiBootParent->mHeader.mConnectedMask &= keepMask;
    gMultiBootParent->mHeader.mRequestedMask &= keepMask;
    gMultiBootParent->mHeader.mDownloadPendingMask &= keepMask;
    gMultiBootParent->mHeader.mDownloadStartedMask &= keepMask;
    gMultiBootParent->mHeader.mSendCompleteMask &= keepMask;
    gMultiBootParent->mHeader.mBootedMask &= keepMask;
    OS_RestoreInterrupts(interrupts);
}

BOOL RegisterMultiBootFile(MBGameRegistry *gameRegistry) {
    FSFile openedFile;
    FSFile *segmentFile;
    BOOL registered;

    registered = FALSE;
    if (gameRegistry->mRomFilePathp == NULL) {
        segmentFile = NULL;
    } else {
        FS_InitFile(&openedFile);
        if (!FS_OpenFile(&openedFile, gameRegistry->mRomFilePathp)) {
            return registered;
        }
        segmentFile = &openedFile;
    }
    if (MB_GetSegmentLength(segmentFile) != 0) {
        gMultiBootParent->mFileBuffer = &gMultiBootParent->mSegmentBuffer;
        if (gMultiBootParent->mFileBuffer != NULL) {
            if (MB_ReadSegment(segmentFile, gMultiBootParent->mFileBuffer, 0x10000) != 0) {
                if (MB_RegisterFile(gameRegistry, gMultiBootParent->mFileBuffer) != 0) {
                    registered = TRUE;
                }
            }
        }
    }
    if (segmentFile == &openedFile) {
        FS_CloseFile(&openedFile);
    }
    return registered;
}

void AcceptMultiBootChildRequest(s32 aid) {
    if (MB_CommResponseRequest(aid, MULTIBOOT_RESPONSE_ACCEPT) != 0) {
        return;
    }
    ClearMultiBootChildMasks(aid);
    MB_DisconnectChild(aid);
}

void KickMultiBootChild(s32 aid) {
    OSIntrMode savedInterrupts;

    if (MB_CommResponseRequest(aid, MULTIBOOT_RESPONSE_REFUSE) == 0) {
        ClearMultiBootChildMasks(aid);
        MB_DisconnectChild(aid);
    } else {
        savedInterrupts = OS_DisableInterrupts();
        gMultiBootParent->mHeader.mRequestedMask &= ~(1 << aid);
        gMultiBootParent->mHeader.mConnectedMask &= ~(1 << aid);
        OS_RestoreInterrupts(savedInterrupts);
    }
}

void StartMultiBootChildDownload(s32 aid) {
    OSIntrMode savedInterrupts;

    if (MB_CommResponseRequest(aid, MULTIBOOT_RESPONSE_SEND) == 0) {
        ClearMultiBootChildMasks(aid);
        MB_DisconnectChild(aid);
    } else {
        savedInterrupts = OS_DisableInterrupts();
        gMultiBootParent->mHeader.mDownloadPendingMask &= ~(1 << aid);
        gMultiBootParent->mHeader.mDownloadStartedMask |= 1 << aid;
        OS_RestoreInterrupts(savedInterrupts);
    }
}

void StartMultiBootDownloads(void) {
    u16 aid;

    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_DOWNLOADING);
    for (aid = 1; aid < 0x10; aid++) {
        if ((gMultiBootParent->mHeader.mConnectedMask & (1 << aid)) != 0) {
            if ((gMultiBootParent->mHeader.mRequestedMask & (1 << aid)) == 0) {
                if ((gMultiBootParent->mHeader.mDownloadPendingMask & (1 << aid)) == 0) {
                    ClearMultiBootChildMasks(aid);
                    MB_DisconnectChild(aid);
                } else {
                    StartMultiBootChildDownload(aid);
                }
            }
        }
    }
}

BOOL AreMultiBootChildrenBootable(void) {
    u16 aid;

    if (gMultiBootParent->mHeader.mConnectedMask == 0) {
        return FALSE;
    }
    for (aid = 1; aid < 0x10; aid++) {
        if ((gMultiBootParent->mHeader.mConnectedMask & (1 << aid)) != 0) {
            if (MB_CommIsBootable(aid) == 0) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

void StartMultiBootBootRequests(void) {
    u16 aid;
    u16 requestedMask;
    s32 baseBit;

    requestedMask = 0;
    baseBit = 1;
    for (aid = 1; aid < 0x10; aid++) {
        if ((gMultiBootParent->mHeader.mSendCompleteMask & (baseBit << aid)) != 0) {
            if (MB_CommResponseRequest(aid, MULTIBOOT_RESPONSE_BOOT) == 0) {
                ClearMultiBootChildMasks(aid);
                MB_DisconnectChild(aid);
            } else {
                requestedMask |= baseBit << aid;
            }
        }
    }
    if (requestedMask == 0) {
        SetMultiBootParentState(MULTIBOOT_PARENT_STATE_FAILED);
        return;
    }
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_BOOTING);
}

void StartMultiBootEndToIdle(void) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ENDING);
    MB_EndToIdle();
}

void FinishMultiBootIfAllBooted(void) {
    struct MultiBootParent *parent = gMultiBootParent;

    if (parent->mHeader.mState == MULTIBOOT_PARENT_STATE_BOOTING &&
        parent->mHeader.mConnectedMask == parent->mHeader.mBootedMask) {
        MB_EndToIdle();
    }
}

void MultiBootParentStateCallback(s32 aid, s32 code, struct MultiBootChildEvent *event) {
    struct MultiBootParent *parent;
    OSIntrMode savedInterrupts;
    void *childUser;
    s32 errorCode;
    u8 *childMac;
    static char *commStateNames[15] = {
        "MB_COMM_PSTATE_NONE",         "MB_COMM_PSTATE_INIT_COMPLETE",
        "MB_COMM_PSTATE_CONNECTED",    "MB_COMM_PSTATE_DISCONNECTED",
        "MB_COMM_PSTATE_KICKED",       "MB_COMM_PSTATE_REQ_ACCEPTED",
        "MB_COMM_PSTATE_SEND_PROCEED", "MB_COMM_PSTATE_SEND_COMPLETE",
        "MB_COMM_PSTATE_BOOT_REQUEST", "MB_COMM_PSTATE_BOOT_STARTABLE",
        "MB_COMM_PSTATE_REQUESTED",    "MB_COMM_PSTATE_MEMBER_FULL",
        "MB_COMM_PSTATE_END",          "MB_COMM_PSTATE_ERROR",
        "MB_COMM_PSTATE_WAIT_TO_SEND",
    };

    switch (code) {
        case MULTIBOOT_PARENT_STARTED:
        case MULTIBOOT_PARENT_CHILD_REFUSED:
        case MULTIBOOT_PARENT_CHILD_ENTERED:
        case MULTIBOOT_PARENT_DOWNLOAD_STARTED:
        case MULTIBOOT_PARENT_BOOT_ACKED:
        case MULTIBOOT_PARENT_ENTRY_FULL:
            break;
        case MULTIBOOT_PARENT_CHILD_CONNECTED:
            if (GetMultiBootParentState() != MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN) {
                return;
            }
            parent = gMultiBootParent;
            savedInterrupts = OS_DisableInterrupts();
            parent->mHeader.mConnectedMask |= 1 << aid;
            OS_RestoreInterrupts(savedInterrupts);
            childMac = gMultiBootParent->mRecords[aid - 1].mMacAddress;
            childMac[0] = event->mMacAddress0;
            childMac[1] = event->mMacAddress1;
            childMac[2] = event->mMacAddress2;
            childMac[3] = event->mMacAddress3;
            childMac[4] = event->mMacAddress4;
            childMac[5] = event->mMacAddress5;
            gMultiBootParent->mRecords[aid - 1].mAid = aid;
            return;
        case MULTIBOOT_PARENT_CHILD_DISCONNECTED:
            if (GetMultiBootChildState(aid) == MULTIBOOT_CHILD_STATE_BOOTED) {
                return;
            }
            ClearMultiBootChildMasks(aid);
            FinishMultiBootIfAllBooted();
            return;
        case MULTIBOOT_PARENT_CHILD_REQUESTED:
            if (GetMultiBootParentState() != MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN) {
                KickMultiBootChild(aid);
                return;
            }
            gMultiBootParent->mHeader.mRequestedMask |= 1 << aid;
            AcceptMultiBootChildRequest(aid);
            childUser = MB_CommGetChildUser(aid);
            if (childUser == NULL) {
                return;
            }
            MI_CpuCopy8(childUser, &gMultiBootParent->mRecords[aid - 1].mUserInfo, sizeof(MBUserInfo));
            return;
        case MULTIBOOT_PARENT_CHILD_WAITING:
            gMultiBootParent->mHeader.mRequestedMask &= ~(1 << aid);
            gMultiBootParent->mHeader.mDownloadPendingMask |= 1 << aid;
            if (GetMultiBootParentState() != MULTIBOOT_PARENT_STATE_DOWNLOADING) {
                return;
            }
            StartMultiBootChildDownload(aid);
            return;
        case MULTIBOOT_PARENT_DOWNLOAD_DONE:
            gMultiBootParent->mHeader.mDownloadStartedMask &= ~(1 << aid);
            gMultiBootParent->mHeader.mSendCompleteMask |= 1 << aid;
            return;
        case MULTIBOOT_PARENT_CHILD_BOOTED:
            gMultiBootParent->mHeader.mSendCompleteMask &= ~(1 << aid);
            gMultiBootParent->mHeader.mBootedMask |= 1 << aid;
            FinishMultiBootIfAllBooted();
            return;
        case MULTIBOOT_PARENT_ENDED:
            if (GetMultiBootParentState() == MULTIBOOT_PARENT_STATE_BOOTING) {
                SetMultiBootParentState(MULTIBOOT_PARENT_STATE_BOOTED);
            } else {
                SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ENDED);
            }
            parent = gMultiBootParent;
            if (parent->mFileBuffer) {
                parent->mFileBuffer = NULL;
            }
            parent = gMultiBootParent;
            if (parent->mMultiBootWorkPointer) {
                parent->mMultiBootWorkPointer = NULL;
            }
            return;
        case MULTIBOOT_PARENT_ERROR:
            errorCode = event->mErrorCode;
            if (errorCode <= 8) {
                if (errorCode >= 8) {
                    return;
                }
                if (errorCode > 2) {
                    return;
                }
                if (errorCode < 1) {
                    return;
                }
                if (errorCode != 1 && errorCode != 2) {
                    return;
                }
            } else if (errorCode != 9) {
                return;
            }
            SetMultiBootParentState(MULTIBOOT_PARENT_STATE_FAILED);
            return;
        case MULTIBOOT_PARENT_NONE:
        default:
            OS_Terminate();
            return;
    }
}

void SetMultiBootParentState(u16 state) {
    static char *stateNames[8] = {
        "DWCi_MOV_MBP_STATE_STOP",        "DWCi_MOV_MBP_STATE_IDLE",      "DWCi_MOV_MBP_STATE_ENTRY",
        "DWCi_MOV_MBP_STATE_DATASENDING", "DWCi_MOV_MBP_STATE_REBOOTING", "DWCi_MOV_MBP_STATE_COMPLETE",
        "DWCi_MOV_MBP_STATE_CANCEL",      "DWCi_MOV_MBP_STATE_ERROR",
    };

    gMultiBootParent->mHeader.mState = state;
}

u16 GetMultiBootParentState(void) {
    return gMultiBootParent->mHeader.mState;
}

u16 GetMultiBootChildMask(u32 maskIndex) {
    static const u16 *maskPointers[6];
    struct MultiBootParent *parent;

    parent = gMultiBootParent;
    maskPointers[MULTIBOOT_CHILD_MASK_CONNECTED] = &parent->mHeader.mConnectedMask;
    maskPointers[MULTIBOOT_CHILD_MASK_REQUESTED] = &parent->mHeader.mRequestedMask;
    maskPointers[MULTIBOOT_CHILD_MASK_DOWNLOAD_PENDING] = &parent->mHeader.mDownloadPendingMask;
    maskPointers[MULTIBOOT_CHILD_MASK_DOWNLOAD_STARTED] = &parent->mHeader.mDownloadStartedMask;
    maskPointers[MULTIBOOT_CHILD_MASK_SEND_COMPLETE] = &parent->mHeader.mSendCompleteMask;
    maskPointers[MULTIBOOT_CHILD_MASK_BOOTED] = &parent->mHeader.mBootedMask;
    return *maskPointers[maskIndex];
}

s32 GetMultiBootChildState(s32 aid) {
    s32 savedInterrupts;
    u32 shiftedAidBit;
    MultiBootParentHeader headerCopy;

    savedInterrupts = OS_DisableInterrupts();
    shiftedAidBit = 1 << aid << 0x10;
    if ((gMultiBootParent->mHeader.mConnectedMask & (shiftedAidBit >> 0x10)) == 0) {
        OS_RestoreInterrupts(savedInterrupts);
        return MULTIBOOT_CHILD_STATE_NOT_CONNECTED;
    }
    MI_CpuCopy8(&gMultiBootParent->mHeader, &headerCopy, sizeof(headerCopy));
    OS_RestoreInterrupts(savedInterrupts);
    if ((headerCopy.mRequestedMask & (shiftedAidBit >> 0x10)) != 0) {
        return MULTIBOOT_CHILD_STATE_REQUESTED;
    }
    if ((headerCopy.mDownloadPendingMask & (shiftedAidBit >> 0x10)) != 0) {
        return MULTIBOOT_CHILD_STATE_DOWNLOAD_PENDING;
    }
    if ((headerCopy.mDownloadStartedMask & (shiftedAidBit >> 0x10)) != 0) {
        return MULTIBOOT_CHILD_STATE_DOWNLOAD_STARTED;
    }
    if ((headerCopy.mSendCompleteMask & (shiftedAidBit >> 0x10)) != 0) {
        return MULTIBOOT_CHILD_STATE_SEND_COMPLETE;
    }
    return (headerCopy.mBootedMask & (shiftedAidBit >> 0x10)) != 0 ? MULTIBOOT_CHILD_STATE_BOOTED
                                                                   : MULTIBOOT_CHILD_STATE_CONNECTED;
}

void *GetMultiBootChildRecord(u32 aid) {
    if ((gMultiBootParent->mHeader.mConnectedMask & (1 << aid)) != 0) {
        return &gMultiBootParent->mRecords[aid - 1];
    }
    return NULL;
}

u16 GetChildAidByMacAddress(u8 *macAddress) {
    u16 aid;
    u8 *childMac;

    for (aid = 1; aid < 2; aid++) {
        if (gMultiBootParent->mHeader.mConnectedMask & (1 << aid)) {
            childMac = gMultiBootParent->mRecords[aid - 1].mMacAddress;
            if (macAddress[0] == childMac[0] && macAddress[1] == childMac[1] && macAddress[2] == childMac[2] &&
                macAddress[3] == childMac[3] && macAddress[4] == childMac[4] && macAddress[5] == childMac[5]) {
                return gMultiBootParent->mRecords[aid - 1].mAid;
            }
        }
    }
    return 0;
}

struct MultiBootParent *gMultiBootParent;
