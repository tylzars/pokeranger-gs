#include "multiboot_segment_read.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_02292d30.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02297538.h"
#include "types.h"
#include "gx_inlines.h"
#include "code_020790cc.h"
#include "code_02079d64.h"
#include "code_020792f0.h"
#include "code_02087454.h"
#include "code_0208b02c.h"
#include "ov004/child_wait_session.h"
#include "os_interrupt.h"
#include "code_02088830.h"
#include "code_020888b0.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "ov004/code_0208b094.h"
#include "code_0206ef2c.h"

void InitMultiBootParent(u8 *a0) {
    data_ov004_022f1aa0 = (struct MultiBootParent *) a0;
    func_ov004_022939c8(&data_ov004_022f1aa0->mWhWork);
    data_ov004_022f1aa0->mMultiBootWorkPointer = 0;
    data_ov004_022f1aa0->mFileBuffer = 0;
}

struct MultiBootParent *data_ov004_022f1aa0;

typedef struct Unkov004_02292d70Owner {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[11];
    u16 nickNameLength;
    u16 comment[27];
    u16 commentLength;
} Unkov004_02292d70Owner;

typedef struct Unkov004_02292d70User {
    u8 favoriteColor : 4;
    u8 playerNo : 4;
    u8 nameLength;
    u16 name[10];
} Unkov004_02292d70User;

typedef struct Unkov004_02292d70Zero {
    u16 v[7];
} Unkov004_02292d70Zero;

void func_ov004_02292d70(s32 a0, s32 a1) {
    struct Unkov004_02292d70Owner v1;
    struct Unkov004_02292d70User v2;

    ((void (*)(void *)) OS_GetOwnerInfo)(&v1);
    v2.favoriteColor = v1.favoriteColor;
    v2.nameLength = v1.nickNameLength;
    MI_CpuCopy8(v1.nickName, v2.name, v1.nickNameLength << 1);
    v2.playerNo = 0;
    {
        struct Unkov004_02292d70Zero v3 = {0};

        *(struct Unkov004_02292d70Zero *) data_ov004_022f1aa0 = v3;
    }
    *(u8 **) ((u8 *) data_ov004_022f1aa0 + 0x1b140) = (u8 *) data_ov004_022f1aa0 + 0x10040;
    if (func_0208b094((u8 *) *(s32 *) ((u8 *) data_ov004_022f1aa0 + 0x1b140), (MBUserInfo *) &v2, a0, a1, 2) != 0) {
        func_020793c0();
    }
    func_0208b2e8(0x100, 1);
    MB_CommSetParentStateCallback((MBParentStateCallback) func_ov004_02293480);
    SetMultiBootParentState(1);
}

s32 MB_StartParentFromIdle(u16 channel);
BOOL RegisterMultiBootFile(MBGameRegistry *gameRegistry);
void func_020793c0(void);
void SetMultiBootParentState(u16 state);

void StartMultiBootParentFromIdle(MBGameRegistry *gameRegistry, u16 channel) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ACCEPTING_CHILDREN);
    if (MB_StartParentFromIdle(channel) != 0) {
        SetMultiBootParentState(MULTIBOOT_PARENT_STATE_FAILED);
        return;
    }
    if (RegisterMultiBootFile(gameRegistry) == 0) {
        func_020793c0();
    }
}

struct Unkov004_02293480B_2 {
    /* 00 */ u8 pad_00[0x16];
    /* 16 */ u8 mUnk_16[0x8];
};

struct Unkov004_02292ed8B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02086830_4 {
    /* 000 */ u8 pad_00[0x1f];
    /* 01f */ u8 mUnk_1f[0x7ef];
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u8 pad_810[0x6];
    /* 816 */ u16 mUnk_816;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u16 mUnk_81c;
};

struct Unk0208a800G_4 {
    /* 00 */ u8 pad_00[0x10];
};

struct Unk0208a800F_2 {
    /* 00 */ struct Unk0208a800G_4 mUnk_00;
};

struct Unk0208a800C_4 {
    /* 000 */ u8 mUnk_00[0xca];
    /* 0ca */ u8 mUnk_ca;
    /* 0cb */ u8 mUnk_cb;
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 mUnk_cd;
    /* 0ce */ u8 mUnk_ce;
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 pad_d0[0x26];
    /* 0f6 */ u16 mUnk_f6;
    /* 0f8 */ struct Unk0208a800F_2 mUnk_f8;
    /* 108 */ u8 pad_108[0x78];
};

struct Unk0208a800B_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov027_020eaa60_4 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u16 mUnk_14;
    /* 0016 */ u16 mUnk_16;
    /* 0018 */ u16 mUnk_18;
    /* 001a */ u8 pad_1a[0x18];
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ u8 pad_38[0x8];
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 (*mUnk_4c)();
    /* 0050 */ u16 mUnk_50;
    /* 0052 */ u16 mUnk_52;
    /* 0054 */ s32 mUnk_54;
    /* 0058 */ s32 mUnk_58;
    /* 005c */ u16 mUnk_5c;
    /* 005e */ u16 mUnk_5e;
    /* 0060 */ u16 mUnk_60;
    /* 0062 */ u8 pad_62[0x3de];
    /* 0440 */ struct Unk0208a800B_3 mUnk_440;
    /* 0441 */ u8 pad_441[0xbf];
    /* 0500 */ u16 mUnk_500;
    /* 0502 */ u16 mUnk_502;
    /* 0504 */ struct Unk0208b094B *mUnk_504;
    /* 0508 */ s32 (*mUnk_508)();
    /* 050c */ u8 mUnk_50c;
    /* 050d */ u8 mUnk_50d;
    /* 050e */ u8 pad_50e[0xa];
    /* 0518 */ u16 mUnk_518;
    /* 051a */ u16 mUnk_51a;
    /* 051c */ s32 (*mUnk_51c)();
    /* 0520 */ u16 *mUnk_520;
    /* 0524 */ u16 mUnk_524;
    /* 0526 */ u16 mUnk_526;
    /* 0528 */ u16 mUnk_528;
    /* 052a */ u16 mUnk_52a;
    /* 052c */ u16 mUnk_52c;
    /* 052e */ u8 pad_52e[0x2];
    /* 0530 */ u16 mUnk_530;
    /* 0532 */ u8 pad_532[0x6];
    /* 0538 */ u16 mUnk_538;
    /* 053a */ u8 pad_53a[0xe];
    /* 0548 */ u16 mUnk_548;
    /* 054a */ u8 pad_54a[0x96];
    /* 05e0 */ u16 mUnk_5e0;
    /* 05e2 */ u16 mUnk_5e2;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ s32 mUnk_5e8;
    /* 05ec */ s32 mUnk_5ec;
    /* 05f0 */ u8 pad_5f0[0x10];
    /* 0600 */ struct Unk0208a800C_4 mUnk_600;
    /* 0780 */ u8 pad_780[0x800];
    /* 0f80 */ u8 mUnk_f80[0xe0];
    /* 1060 */ u8 mUnk_1060[0x240];
    /* 12a0 */ s32 mUnk_12a0;
    /* 12a4 */ s32 mUnk_12a4;
    /* 12a8 */ u8 pad_12a8[0x100];
    /* 13a8 */ s32 mUnk_13a8;
    /* 13ac */ s32 (*mUnk_13ac)();
    /* 13b0 */ s32 mUnk_13b0;
    /* 13b4 */ u8 pad_13b4[0xc];
    /* 13c0 */ u8 mUnk_13c0[0x20];
    /* 13e0 */ u8 mUnk_13e0[0xa20];
    /* 1e00 */ struct Unk02086830_4 mUnk_1e00;
    /* 261e */ u8 pad_261e[0x2];
};

static inline void func_ov004_02292fac_inline(s32 a0) {
    u16 m = ~(1 << a0);
    s32 e = OS_DisableInterrupts();

    data_ov004_022f1aa0->mConnectedMask &= m;
    data_ov004_022f1aa0->mRequestedMask &= m;
    data_ov004_022f1aa0->mDownloadPendingMask &= m;
    data_ov004_022f1aa0->mDownloadStartedMask &= m;
    data_ov004_022f1aa0->mSendCompleteMask &= m;
    data_ov004_022f1aa0->mBootedMask &= m;
    OS_RestoreInterrupts(e);
}

BOOL RegisterMultiBootFile(MBGameRegistry *a0) {
    FSFile file;
    FSFile *p;
    BOOL result = FALSE;

    if (a0->mRomFilePathp == 0) {
        p = 0;
    } else {
        FS_InitFile(&file);
        if (!FS_OpenFile(&file, (const char *) a0->mRomFilePathp)) {
            return result;
        }
        p = &file;
    }
    if (MB_GetSegmentLength(p) != 0) {
        data_ov004_022f1aa0->mFileBuffer = &data_ov004_022f1aa0->mSegmentBuffer;
        if (data_ov004_022f1aa0->mFileBuffer != 0) {
            if (func_020888b0(p, (SegmentBuffer *) data_ov004_022f1aa0->mFileBuffer, 0x10000)) {
                if (func_02088da0(a0, data_ov004_022f1aa0->mFileBuffer)) {
                    result = TRUE;
                }
            }
        }
    }
    if (p == &file) {
        FS_CloseFile(&file);
    }
    return result;
}

void func_ov004_02292fac(s32 a0) {
    if (MB_CommResponseRequest(a0, 1) != 0) {
        return;
    }
    func_ov004_02292fac_inline(a0);
    func_0208b770(a0);
}

void func_ov004_0229304c(s32 a0) {
    if (MB_CommResponseRequest(a0, 0) == 0) {
        func_ov004_02292fac_inline(a0);
        func_0208b770(a0);
    } else {
        s32 e = OS_DisableInterrupts();
        s32 m = ~(1 << a0);

        data_ov004_022f1aa0->mRequestedMask &= m;
        data_ov004_022f1aa0->mConnectedMask &= m;
        OS_RestoreInterrupts(e);
    }
}

void func_ov004_02293124(s32 a0) {
    if (MB_CommResponseRequest(a0, 2) == 0) {
        func_ov004_02292fac_inline(a0);
        func_0208b770(a0);
    } else {
        s32 e = OS_DisableInterrupts();

        data_ov004_022f1aa0->mDownloadPendingMask &= ~(1 << a0);
        data_ov004_022f1aa0->mDownloadStartedMask |= 1 << a0;
        OS_RestoreInterrupts(e);
    }
}

void StartMultiBootDownloads(void) {
    u16 i;

    SetMultiBootParentState(3);
    for (i = 1; i < 0x10; i++) {
        if ((data_ov004_022f1aa0->mConnectedMask & (1 << i)) == 0) {
            continue;
        }
        if ((data_ov004_022f1aa0->mRequestedMask & (1 << i)) != 0) {
            continue;
        }
        if ((data_ov004_022f1aa0->mDownloadPendingMask & (1 << i)) == 0) {
            func_ov004_02292fac_inline(i);
            func_0208b770(i);
        } else {
            func_ov004_02293124(i);
        }
    }
}

BOOL AreMultiBootChildrenBootable(void) {
    u16 i;

    if (data_ov004_022f1aa0->mConnectedMask == 0) {
        return FALSE;
    }
    for (i = 1; i < 0x10; i++) {
        if ((data_ov004_022f1aa0->mConnectedMask & (1 << i)) != 0) {
            if (MB_CommIsBootable(i) == 0) {
                return FALSE;
            }
        }
    }
    return TRUE;
}

static inline void func_ov004_02293344_inline(s32 a1) {
    u16 a0;
    u32 v1;

    a0 = ~(1 << a1);
    v1 = OS_DisableInterrupts();
    data_ov004_022f1aa0->mConnectedMask &= a0;
    data_ov004_022f1aa0->mRequestedMask &= a0;
    data_ov004_022f1aa0->mDownloadPendingMask &= a0;
    data_ov004_022f1aa0->mDownloadStartedMask &= a0;
    data_ov004_022f1aa0->mSendCompleteMask &= a0;
    data_ov004_022f1aa0->mBootedMask &= a0;
    OS_RestoreInterrupts(v1);
}

void func_ov004_02293344(void) {
    u16 v1;
    u16 v2;
    s32 v3;

    v2 = 0;
    v3 = 1;
    for (v1 = 1; v1 < 0x10; v1++) {
        if ((data_ov004_022f1aa0->mSendCompleteMask & (v3 << v1)) != 0) {
            if (((s32(*)(u16, s32)) MB_CommResponseRequest)(v1, 3) == 0) {
                func_ov004_02293344_inline(v1);
                ((void (*)(u16)) func_0208b770)(v1);
            } else {
                v2 |= v3 << v1;
            }
        }
    }
    if (v2 == 0) {
        ((void (*)(s32)) SetMultiBootParentState)(7);
        return;
    }
    ((void (*)(s32)) SetMultiBootParentState)(4);
}

void SetMultiBootParentState(u16 state);
void MB_EndToIdle(void);

void StartMultiBootEndToIdle(void) {
    SetMultiBootParentState(MULTIBOOT_PARENT_STATE_ENDING);
    MB_EndToIdle();
}

struct Unkov004_022b26ac data_ov004_022b26ac = {
    {0},
    {
        "DWCi_MOV_MBP_STATE_STOP",
        "DWCi_MOV_MBP_STATE_IDLE",
        "DWCi_MOV_MBP_STATE_ENTRY",
        "DWCi_MOV_MBP_STATE_DATASENDING",
        "DWCi_MOV_MBP_STATE_REBOOTING",
        "DWCi_MOV_MBP_STATE_COMPLETE",
        "DWCi_MOV_MBP_STATE_CANCEL",
        "DWCi_MOV_MBP_STATE_ERROR",
    },
    {
        "MB_COMM_PSTATE_NONE",
        "MB_COMM_PSTATE_INIT_COMPLETE",
        "MB_COMM_PSTATE_CONNECTED",
        "MB_COMM_PSTATE_DISCONNECTED",
        "MB_COMM_PSTATE_KICKED",
        "MB_COMM_PSTATE_REQ_ACCEPTED",
        "MB_COMM_PSTATE_SEND_PROCEED",
        "MB_COMM_PSTATE_SEND_COMPLETE",
        "MB_COMM_PSTATE_BOOT_REQUEST",
        "MB_COMM_PSTATE_BOOT_STARTABLE",
        "MB_COMM_PSTATE_REQUESTED",
        "MB_COMM_PSTATE_MEMBER_FULL",
        "MB_COMM_PSTATE_END",
        "MB_COMM_PSTATE_ERROR",
        "MB_COMM_PSTATE_WAIT_TO_SEND",
    },
};

void func_ov004_02293450(void) {
    struct MultiBootParent *v1 = data_ov004_022f1aa0;

    if (v1->mState == 4 && v1->mConnectedMask == v1->mBootedMask) {
        MB_EndToIdle();
    }
}

void func_ov004_02293480(s32 a0, s32 a1, struct MultiBootChildEvent *a2) {
    struct MultiBootParent *v1;
    OSIntrMode v2;
    void *v14;
    s32 v24;
    u8 *v6;

    switch (a1) {
        case 1:
        case 4:
        case 5:
        case 6:
        case 8:
        case 0xb:
            break;
        case 2:
            if (func_ov004_022937b8() != 2) {
                return;
            }
            v1 = data_ov004_022f1aa0;
            v2 = OS_DisableInterrupts();
            v1->mConnectedMask |= 1 << a0;
            OS_RestoreInterrupts(v2);
            v6 = data_ov004_022f1aa0->mRecords[a0 - 1].mMacAddress;
            v6[0] = a2->mMacAddress0;
            v6[1] = a2->mMacAddress1;
            v6[2] = a2->mMacAddress2;
            v6[3] = a2->mMacAddress3;
            v6[4] = a2->mMacAddress4;
            v6[5] = a2->mMacAddress5;
            data_ov004_022f1aa0->mRecords[a0 - 1].mAid = a0;
            return;
        case 3:
            if (func_ov004_02293824(a0) == 6) {
                return;
            }
            func_ov004_02292fac_inline(a0);
            func_ov004_02293450();
            return;
        case 0xa:
            if (func_ov004_022937b8() != 2) {
                func_ov004_0229304c(a0);
                return;
            }
            data_ov004_022f1aa0->mRequestedMask |= 1 << a0;
            func_ov004_02292fac(a0);
            v14 = MB_CommGetChildUser(a0);
            if (v14 == 0) {
                return;
            }
            MI_CpuCopy8(v14, &data_ov004_022f1aa0->mRecords[a0 - 1].mUserInfo, sizeof(MBUserInfo));
            return;
        case 0xe:
            data_ov004_022f1aa0->mRequestedMask &= ~(1 << a0);
            data_ov004_022f1aa0->mDownloadPendingMask |= 1 << a0;
            if (func_ov004_022937b8() != 3) {
                return;
            }
            func_ov004_02293124(a0);
            return;
        case 7:
            data_ov004_022f1aa0->mDownloadStartedMask &= ~(1 << a0);
            data_ov004_022f1aa0->mSendCompleteMask |= 1 << a0;
            return;
        case 9:
            data_ov004_022f1aa0->mSendCompleteMask &= ~(1 << a0);
            data_ov004_022f1aa0->mBootedMask |= 1 << a0;
            func_ov004_02293450();
            return;
        case 0xc:
            if (func_ov004_022937b8() == 4) {
                SetMultiBootParentState(5);
            } else {
                SetMultiBootParentState(0);
            }
            v1 = data_ov004_022f1aa0;
            if (v1->mFileBuffer) {
                v1->mFileBuffer = 0;
            }
            v1 = data_ov004_022f1aa0;
            if (v1->mMultiBootWorkPointer) {
                v1->mMultiBootWorkPointer = 0;
            }
            return;
        case 0xd:
            v24 = a2->mUnk_00;
            if (v24 <= 8) {
                if (v24 >= 8) {
                    return;
                }
                if (v24 > 2) {
                    return;
                }
                if (v24 < 1) {
                    return;
                }
                if (v24 != 1 && v24 != 2) {
                    return;
                }
            } else if (v24 != 9) {
                return;
            }
            SetMultiBootParentState(7);
            return;
        case 0:
        default:
            func_020793c0();
            return;
    }
}

void SetMultiBootParentState(u16 a0) {
    data_ov004_022f1aa0->mState = a0;
}

u16 func_ov004_022937b8(void) {
    return data_ov004_022f1aa0->mState;
}

u16 func_ov004_022937cc(u32 a0) {
    struct MultiBootParent *v1;

    v1 = data_ov004_022f1aa0;
    data_ov004_022b26ac.mUnk_00[0] = &v1->mConnectedMask;
    data_ov004_022b26ac.mUnk_00[1] = &v1->mRequestedMask;
    data_ov004_022b26ac.mUnk_00[2] = &v1->mDownloadPendingMask;
    data_ov004_022b26ac.mUnk_00[3] = &v1->mDownloadStartedMask;
    data_ov004_022b26ac.mUnk_00[4] = &v1->mSendCompleteMask;
    data_ov004_022b26ac.mUnk_00[5] = &v1->mBootedMask;
    return *data_ov004_022b26ac.mUnk_00[a0];
}

s32 func_ov004_02293824(s32 a0) {
    s32 v1;
    u32 v3;
    struct Unkov004_02293824Z b0;

    v1 = OS_DisableInterrupts();
    v3 = 1 << a0 << 0x10;
    if ((data_ov004_022f1aa0->mConnectedMask & (v3 >> 0x10)) == 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    MI_CpuCopy8(data_ov004_022f1aa0, &b0, 0xe);
    OS_RestoreInterrupts(v1);
    if ((b0.mUnk_04 & (v3 >> 0x10)) != 0) {
        return 2;
    }
    if ((b0.mUnk_06 & (v3 >> 0x10)) != 0) {
        return 3;
    }
    if ((b0.mUnk_08 & (v3 >> 0x10)) != 0) {
        return 4;
    }
    if ((b0.mUnk_0a & (v3 >> 0x10)) != 0) {
        return 5;
    }
    return (b0.mUnk_0c & (v3 >> 0x10)) != 0 ? 6 : 1;
}

void *GetMultiBootChildRecord(u32 a0) {
    if ((data_ov004_022f1aa0->mConnectedMask & (1 << a0)) != 0) {
        return &data_ov004_022f1aa0->mRecords[a0 - 1];
    }
    return 0;
}

u16 func_ov004_02293920(u8 *a0) {
    u16 v1;
    u8 *v6;

    for (v1 = 1; v1 < 2; v1++) {
        if (data_ov004_022f1aa0->mConnectedMask & (1 << v1)) {
            v6 = data_ov004_022f1aa0->mRecords[v1 - 1].mMacAddress;
            if (a0[0] == v6[0] && a0[1] == v6[1] && a0[2] == v6[2] && a0[3] == v6[3] && a0[4] == v6[4] &&
                a0[5] == v6[5]) {
                return data_ov004_022f1aa0->mRecords[v1 - 1].mAid;
            }
        }
    }
    return 0;
}
