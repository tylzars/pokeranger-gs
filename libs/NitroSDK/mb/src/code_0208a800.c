#include "code_0208a800.h"
#include "cache_flush_and_invalidate.h"
#include "code_020792f0.h"
#include "code_020793dc.h"
#include "code_02085048.h"
#include "code_020858dc.h"
#include "code_02085aec.h"
#include "code_02085d68.h"
#include "code_02086158.h"
#include "code_02087184.h"
#include "code_0208b02c.h"
#include "code_0208b770.h"
#include "code_02089e44.h"
#include "code_0208a790.h"
#include "mi_memory.h"
#include "multiboot_communication.h"

static inline BOOL MBi_ChildCallback_inline(u8 *a0, u8 *a1) {
    return a0[0] == a1[0] && a0[1] == a1[1] && a0[2] == a1[2] && a0[3] == a1[3] && a0[4] == a1[4] && a0[5] == a1[5];
}

static inline s32 MBi_ChildCallback_inline3(WMCallback a0, u16 *a1, void *a2) {
    return WM_StartConnectEx(a0, a1, a2, TRUE, 0);
}

static inline void MBi_ChildCallback_inline2(struct Unk0208b958B *a0, WirelessMessage *a1) {
    s32 i;
    struct Unk0208b958 *p = a0->mUnk_600;

    for (i = 0; i < a0->mUnk_5e0; i++) {
        if (MBi_ChildCallback_inline(a1->mMacAddress, p[i].mUnk_c0.mMacAddress)) {
            p[i].mUnk_c0.mGameInfoLength = a1->mGameInfoLength;
            p[i].mUnk_c0.mGameInfo = a1->mGameInfo;
            DC_InvalidateRange(&a0->mUnk_600[i], 0xc0);
            MI_DmaCopy16(gWirelessDmaNo.mUnk_00, a0->mUnk_440, &a0->mUnk_600[i], 0xc0);
            a0->mUnk_5ec = i;
            return;
        }
    }
    if (i < 16) {
        a0->mUnk_5e0 = i + 1;
        MIi_CpuCopy16(a1, &p[i].mUnk_c0, sizeof(WirelessMessage));
        DC_InvalidateRange(&a0->mUnk_600[i], 0xc0);
        MI_DmaCopy16(gWirelessDmaNo.mUnk_00, a0->mUnk_440, &a0->mUnk_600[i], 0xc0);
        a0->mUnk_5ec = i;
    }
}

void MBi_ChildCallback(WirelessMessage *a0) {
    struct Unk0208b958B *p = gWirelessDmaNo.mUnk_08;

    switch (a0->mCommand) {
        case 0:
            if (a0->mResultCode != 0) {
                p->mUnk_51c(0x100, a0);
                return;
            }
            p->mUnk_51c(21, a0);
            MBi_CheckWmErrcode(29, WM_SetLifeTime(MBi_ChildCallback, mbi_life_frame.mUnk_06, mbi_life_frame.mUnk_02,
                                                  mbi_life_frame.mUnk_00, mbi_life_frame.mUnk_04));
            break;
        case 29:
            if (a0->mResultCode != 0) {
                p->mUnk_51c(0x100, a0);
                return;
            }
            gWirelessDmaNo.mUnk_20.mScanBuf = p->mUnk_440;
            if (gWirelessDmaNo.mUnk_20.mChannel == 0) {
                gWirelessDmaNo.mUnk_20.mChannel = 1;
            }
            if (gWirelessDmaNo.mUnk_20.mMaxChannelTime == 0) {
                gWirelessDmaNo.mUnk_20.mMaxChannelTime = 200;
            }
            gWirelessDmaNo.mUnk_20.mBssid[0] = 0xff;
            gWirelessDmaNo.mUnk_20.mBssid[1] = 0xff;
            gWirelessDmaNo.mUnk_20.mBssid[2] = 0xff;
            gWirelessDmaNo.mUnk_20.mBssid[3] = 0xff;
            gWirelessDmaNo.mUnk_20.mBssid[4] = 0xff;
            gWirelessDmaNo.mUnk_20.mBssid[5] = 0xff;
            p->mUnk_5e4 = 1;
            p->mUnk_5e8 = 1;
            MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gWirelessDmaNo.mUnk_20));
            break;
        case 10:
            if (a0->mResultCode != 0) {
                p->mUnk_51c(0x100, a0);
                return;
            }
            switch (a0->mReplyState) {
                case 3:
                    break;
                case 5:
                    MBi_ChildCallback_inline2(p, a0);
                    p->mUnk_51c(4, a0);
                    if (p->mUnk_5e4 == 0) {
                        return;
                    }
                    if (p->mUnk_5e8 != 0 && changeScanChannel(&gWirelessDmaNo.mUnk_20) == 0) {
                        MBi_CommEnd();
                    }
                    MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gWirelessDmaNo.mUnk_20));
                    break;
                case 4:
                    p->mUnk_51c(5, a0);
                    if (p->mUnk_5e4 == 0) {
                        return;
                    }
                    if (p->mUnk_5e8 != 0 && changeScanChannel(&gWirelessDmaNo.mUnk_20) == 0) {
                        MBi_CommEnd();
                    }
                    MBi_CheckWmErrcode(10, WM_StartScan(MBi_ChildCallback, &gWirelessDmaNo.mUnk_20));
                    break;
                default:
                    p->mUnk_51c(0x100, a0);
                    break;
            }
            break;
        case 11:
            if (a0->mResultCode != 0) {
                p->mUnk_51c(0x100, a0);
                return;
            }
            MBi_CheckWmErrcode(
                12, MBi_ChildCallback_inline3((WirelessMessageCallback) MBi_ChildCallback, p->mUnk_520, NULL));
            break;
        case 12:
            if (a0->mResultCode != 0) {
                p->mUnk_5e0 = 0;
                p->mUnk_51c(11, a0);
                return;
            }
            switch (a0->mReplyState) {
                case 26:
                    break;
                case 6:
                    p->mUnk_52a = 0;
                    p->mUnk_528 = 1;
                    break;
                case 7:
                    p->mUnk_5e2 = a0->mOwnAid;
                    p->mUnk_51c(6, a0);
                    p->mUnk_52a = 1;
                    if (WM_SetPortCallback(1, (WirelessMessageCallback) ProcessMultiBootChildPortMessage, NULL) != 0) {
                        return;
                    }
                    MBi_CheckWmErrcode(14, WM_StartMPEx(MBi_ChildCallback, p->mUnk_504, p->mUnk_51a, p->mUnk_40,
                                                        p->mUnk_518, p->mUnk_52c != 0 ? 0 : 1, 0, 0, 0, 1, 1));
                    break;
                case 9:
                    p->mUnk_51c(10, a0);
                    p->mUnk_52a = 0;
                    p->mUnk_528 = 0;
                    break;
                default:
                    p->mUnk_51c(0x100, a0);
                    break;
            }
            break;
        case 14:
            switch (a0->mState) {
                case 10:
                    p->mUnk_528 = 1;
                    if (MBi_IsSendEnabled()) {
                        p->mUnk_51c(25, NULL);
                    }
                    break;
                case 12:
                    return;
                case 13:
                    return;
                default:
                    p->mUnk_51c(0x100, a0);
                    break;
            }
            break;
        case 15:
            p->mUnk_50c = 0;
            if (a0->mResultCode == 0) {
                p->mUnk_51c(8, a0);
            } else if (a0->mResultCode == 9) {
                p->mUnk_51c(41, a0);
            } else {
                p->mUnk_51c(18, a0);
            }
            if (gWirelessDmaNo.mUnk_08->mUnk_526 == 0) {
                p->mUnk_51c(25, NULL);
            }
            break;
        case 1:
            if (a0->mResultCode != 0) {
                p->mUnk_526 = 0;
                p->mUnk_51c(0x100, a0);
                return;
            }
            p->mUnk_52a = 0;
            gWirelessDmaNo.mUnk_08->mUnk_528 = 0;
            MBi_CheckWmErrcode(2, WM_End((WirelessMessageCallback) MBi_ChildCallback));
            break;
        case 2:
            if (a0->mResultCode != 0) {
                p->mUnk_526 = 0;
                p->mUnk_51c(0x100, a0);
                return;
            }
            ReportMbEnded(a0);
            break;
        case 21:
            if (MBi_IsSendEnabled()) {
                p->mUnk_51c(25, NULL);
            }
            break;
        case 128:
            switch (a0->mState) {
                case 22:
                    OS_Terminate();
                    break;
                case 23:
                    break;
            }
            break;
        default:
            p->mUnk_51c(0x100, a0);
            break;
    }
}

ScanParam gScanParams;
