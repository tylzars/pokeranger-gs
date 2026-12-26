#include "ov004/code_02276c68.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_0229fcb8.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "ov004/code_02278e8c.h"
#include "code_022a0224.h"
#include "types.h"

struct EssidEntryList *data_ov004_022ef484;

#pragma thumb on

static inline s32 RunValueRecordsRequestSteps_inline1(s32 a) {
    return a / 1000;
}

static inline s32 RunValueRecordsRequestSteps_inline2(s32 a) {
    return a % 1000 * 1000;
}

s32 RunValueRecordsRequestSteps(struct ValueRecordsRequest *a0) {
    struct PacketTag b176[3];
    struct EssidMelcoRequest b116;
    struct SendPacketScratch b96;
    s16 b92[2] = {-1, -1};
    s16 b88[2] = {0, 0};
    s32 b84;
    s32 b80;
    SOCSockAddrIn b72;
    s32 b68;
    struct Unk022a0224Z b60;
    struct WaitTimeout b52;
    SOCSockAddrIn b44;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct PacketBuffer *v5;
    s32 v9;
    s32 v10;
    s16 v11;

    v2 = 0;
    b84 = 1;
    b80 = v2;
    v4 = v2;
    FillBytes2(b176, 0, sizeof(b176));
    b92[0] = a0->mScanRetryLimit;
    if (b92[0] == -1) {
        b92[0] = 10;
    }
    b88[0] = a0->mSendAttemptLimit;
    if (b88[0] == -1) {
        b88[0] = 10;
    }
    b92[1] = a0->mScanRetryDelayMs;
    if (b92[1] == -1) {
        b92[1] = 100;
    }
    b88[1] = a0->mSendAttemptDelayMs;
    if (b88[1] == -1) {
        b88[1] = 100;
    }
    {
        const s32 v8 = a0->mReceiveTimeoutMs == -1 ? 2000 : a0->mReceiveTimeoutMs;
        InitRequestState(a0);
        if ((gUseKeyStream.mUnk_2c & 1) != 1) {
            SetErrorCode(19);
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        v11 = 0;
        ReportStateChange(0);
        for (;;) {
            if (gUseKeyStream.mUnk_04) {
                CallEssidFreeFunction(gUseKeyStream.mUnk_04);
                gUseKeyStream.mUnk_04 = 0;
            }
            if (ScanEssidEntries(&data_ov004_022ef484) == -1) {
                a0->mResultCode = 15;
                ReleaseEssidEntryLists();
                return -1;
            }
            v9 = CheckSingleEssidAossEntry(gUseKeyStream.mUnk_04);
            if (v9 == 4) {
                a0->mResultCode = 2;
                ReleaseEssidEntryLists();
                return -1;
            }
            if (v9 == 0) {
                break;
            }
            if (v11 >= b92[0]) {
                a0->mResultCode = 1;
                ReleaseEssidEntryLists();
                return -1;
            }
            EssidSleepWrapper(b92[1]);
            v11++;
        }
        ReportStateChange(1);
        FillBytes2(&b116, 0, sizeof(b116));
        if (FillEssidAossAndMelcoRequest(&b116) != 0) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        gUseKeyStream.mUnk_0c = (struct EssidEntryList *) CallEssidAllocFunction(0x58);
        if (!gUseKeyStream.mUnk_0c) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        FillBytes2(gUseKeyStream.mUnk_0c, 0, 0x58);
        for (v11 = 0; v11 < b92[0]; v11++) {
            v9 = RunEssidMelcoRequest(&b116, gUseKeyStream.mUnk_0c);
            if (v9 == -1) {
                a0->mResultCode = 15;
                ReleaseEssidEntryLists();
                return -1;
            }
            if (!v9) {
                if (v9 || gUseKeyStream.mUnk_0c->mCount == 1) {
                    break;
                }
            }
            EssidSleepWrapper(b92[1]);
        }
        if (v11 == b92[0]) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        if (StartSocketsWithAddress(0xc0a80b65, -256, 0xc0a80b65) != 0) {
            SetErrorCode(12);
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        ReleaseEssidEntryLists();
        FillPacketTags(3, b176, a0->mMacAddress);
        gSocketDescriptor.mUnk_00 = OpenSocket(2, 2, 0);
        if (gSocketDescriptor.mUnk_00 < 0) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        if (SocketReturnArgument(gSocketDescriptor.mUnk_00, 0xffff, 1, &b84, 4) < 0) {
            SetErrorCode(11);
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        FillBytes2(&b44, 0, sizeof(b44));
        b44.mFamily = 2;
        b44.mAddr = SwapBytes32(0xc0a80b65);
        b44.mPort = PacketSwapBytes16(0x5790);
        if (BindSocket(gSocketDescriptor.mUnk_00, &b44, sizeof(b44)) < 0) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        for (;;) {
            v5 = (struct PacketBuffer *) gUseKeyStream.mUnk_14;
            FillBytes2(&b96, 0, sizeof(b96));
            b96.mOwnAddress = 0xc0a80b65;
            b96.mDestinationAddress = 0xc0a80b01;
            for (;;) {
                if (v2 == 1 && data_ov004_022ef4a0.mUnk_1c != 1) {
                    if (gSocketDescriptor.mUnk_00 != -1) {
                        CloseSocket(gSocketDescriptor.mUnk_00);
                    }
                    gSocketDescriptor.mUnk_00 = -1;
                    if (StopSocketsAndDisconnectEssid() != 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    gUseKeyStream.mUnk_04 = (struct EssidEntryList *) CallEssidAllocFunction(0x58);
                    if (!gUseKeyStream.mUnk_04) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    for (;;) {
                        if (gUseKeyStream.mUnk_04) {
                            CallEssidFreeFunction(gUseKeyStream.mUnk_04);
                            gUseKeyStream.mUnk_04 = 0;
                        }
                        v1 = ScanEssidEntries(&data_ov004_022ef484);
                        if (v1 == -1) {
                            a0->mResultCode = 15;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        v9 = CheckSingleEssidAossEntry(gUseKeyStream.mUnk_04);
                        if (v9 == 4) {
                            a0->mResultCode = 2;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        if (v9 == 0) {
                            break;
                        }
                        if (v11 >= b92[0]) {
                            a0->mResultCode = 1;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        EssidSleepWrapper(b92[1]);
                        v11++;
                    }
                    if (v1 == -1) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    gUseKeyStream.mUnk_0c = (struct EssidEntryList *) CallEssidAllocFunction(0x58);
                    if (!gUseKeyStream.mUnk_0c) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    FillBytes2(gUseKeyStream.mUnk_0c, 0, 0x58);
                    for (v11 = 0; v11 < b92[0]; v11++) {
                        v9 = RunEssidMelcoRequest(&b116, gUseKeyStream.mUnk_0c);
                        if (v9 == -1) {
                            a0->mResultCode = 15;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        if (!v9) {
                            if (v9 || gUseKeyStream.mUnk_0c->mCount == 1) {
                                break;
                            }
                        }
                        EssidSleepWrapper(b92[1]);
                    }
                    if (v11 == b92[0]) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    v4 = GetNextAddressInMask(gUseKeyStream.mUnk_34, gUseKeyStream.mUnk_38);
                    if (StartSocketsWithAddress(v4, gUseKeyStream.mUnk_38, v4) != 0) {
                        SetErrorCode(12);
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    data_ov004_022ef4a0.mUnk_1c = 1;
                    ReleaseEssidEntryLists();
                    gSocketDescriptor.mUnk_00 = OpenSocket(2, 2, 0);
                    if (gSocketDescriptor.mUnk_00 < 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    if (SocketReturnArgument(gSocketDescriptor.mUnk_00, 0xffff, 1, &b84, 4) < 0) {
                        SetErrorCode(11);
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    FillBytes2(&b44, 0, sizeof(b44));
                    b44.mFamily = 2;
                    b44.mAddr = SwapBytes32(v4);
                    b44.mPort = PacketSwapBytes16(0x5790);
                    if (BindSocket(gSocketDescriptor.mUnk_00, &b44, sizeof(b44)) < 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                }
                if (ReportStateAndSendPacketForMode(v2, &b96, b176, gSocketDescriptor.mUnk_00) == -1) {
                    SetErrorCode(v2 + 0x1000);
                    a0->mResultCode = 15;
                    ReleaseEssidEntryLists();
                    return -1;
                }
                FillBytes2(v5, 0, 0x5f8);
                ClearPollEntry(&b60);
                SetPollEntryForRead(gSocketDescriptor.mUnk_00, &b60);
                b52.mSeconds = RunValueRecordsRequestSteps_inline1(v8);
                b52.mMicroseconds = RunValueRecordsRequestSteps_inline2(v8);
                if (PollSocketWithTimeout(gSocketDescriptor.mUnk_00 + 1, &b60, 0, 0, &b52) > 0) {
                    break;
                }
                if (++b80 > b88[0]) {
                    if (v2 == 0) {
                        SetErrorCode(15);
                    } else if (v2 == 1) {
                        SetErrorCode(16);
                    } else {
                        SetErrorCode(17);
                    }
                    v10 = -1;
                    goto l1;
                }
                EssidSleepWrapper(b88[1]);
            }
            b68 = 8;
            v9 = RecvFromSocket(gSocketDescriptor.mUnk_00, &v5->mBytes, 0x5dc, 0, &b72, &b68);
            v5->mDescriptor = gSocketDescriptor.mUnk_00;
            v5->mReceivedLength = SwapBytes16((u16) v9);
            v3 = AdvanceStepByKind(v2, v5, &b80, b176, gSocketDescriptor.mUnk_00);
            if (v3 == 100) {
                v10 = 0;
                goto l1;
            }
            if (v3 == -1) {
                v10 = -1;
                goto l1;
            }
            if (v2 != v3) {
                if (v3 == 2) {
                    if (gSocketDescriptor.mUnk_00 != -1) {
                        CloseSocket(gSocketDescriptor.mUnk_00);
                    }
                    gSocketDescriptor.mUnk_00 = -1;
                    if (StopSocketsAndDisconnectEssid() != 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    v11 = 0;
                    ReportStateChange(4);
                    for (;;) {
                        if (gUseKeyStream.mUnk_04) {
                            CallEssidFreeFunction(gUseKeyStream.mUnk_04);
                            gUseKeyStream.mUnk_04 = 0;
                        }
                        if (ScanEssidEntries(&data_ov004_022ef484) == -1) {
                            a0->mResultCode = 15;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        v9 = CheckSingleEssidAossEntry(gUseKeyStream.mUnk_04);
                        if (v9 == 4) {
                            a0->mResultCode = 2;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        if (v9 == 0) {
                            break;
                        }
                        if (v11 >= b92[0]) {
                            a0->mResultCode = 1;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        EssidSleepWrapper(b92[1]);
                        v11++;
                    }
                    gUseKeyStream.mUnk_0c = (struct EssidEntryList *) CallEssidAllocFunction(0x58);
                    if (!gUseKeyStream.mUnk_0c) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    FillBytes2(gUseKeyStream.mUnk_0c, 0, 0x58);
                    for (v11 = 0; v11 < b92[0]; v11++) {
                        v9 = RunEssidMelcoRequest(&b116, gUseKeyStream.mUnk_0c);
                        if (v9 == -1) {
                            a0->mResultCode = 15;
                            ReleaseEssidEntryLists();
                            return -1;
                        }
                        if (!v9) {
                            if (v9 || gUseKeyStream.mUnk_0c->mCount == 1) {
                                break;
                            }
                        }
                        EssidSleepWrapper(b92[1]);
                    }
                    if (v11 == b92[0]) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    if (StartSocketsWithAddress(v4, gUseKeyStream.mUnk_38, v4) != 0) {
                        SetErrorCode(12);
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    ReleaseEssidEntryLists();
                    gSocketDescriptor.mUnk_00 = OpenSocket(2, 2, 0);
                    if (gSocketDescriptor.mUnk_00 < 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    if (SocketReturnArgument(gSocketDescriptor.mUnk_00, 0xffff, 1, &b84, 4) < 0) {
                        SetErrorCode(11);
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                    FillBytes2(&b44, 0, sizeof(b44));
                    b44.mFamily = 2;
                    b44.mAddr = SwapBytes32(v4);
                    b44.mPort = PacketSwapBytes16(0x5790);
                    if (BindSocket(gSocketDescriptor.mUnk_00, &b44, sizeof(b44)) < 0) {
                        a0->mResultCode = 15;
                        ReleaseEssidEntryLists();
                        return -1;
                    }
                }
                v2 = v3;
            } else {
                v2 = v3;
                if (b80 > b88[0]) {
                    if (v3 == 0) {
                        SetErrorCode(15);
                    } else if (v3 == 1) {
                        SetErrorCode(16);
                    } else {
                        SetErrorCode(17);
                    }
                    v10 = -1;
                    goto l1;
                }
                EssidSleepWrapper(b88[1]);
            }
        }
    l1:
        if (gSocketDescriptor.mUnk_00 != -1) {
            CloseSocket(gSocketDescriptor.mUnk_00);
        }
        gSocketDescriptor.mUnk_00 = -1;
        if (StopSocketsAndDisconnectEssid() != 0) {
            a0->mResultCode = 15;
            ReleaseEssidEntryLists();
            return -1;
        }
        if (v10 != 0) {
            switch (GetErrorCode()) {
                case 15:
                    v9 = 3;
                    break;
                case 16:
                    v9 = 4;
                    break;
                case 17:
                    v9 = 5;
                    break;
                case 20:
                    v9 = 7;
                    break;
                case 21:
                    v9 = 8;
                    break;
                default:
                    v9 = 15;
                    break;
            }
            a0->mResultCode = v9;
            ReleaseEssidEntryLists();
            return -1;
        }
        if (CheckAndCopyValueRecordsToRequest(a0) != 0) {
            a0->mResultCode = 6;
            ReleaseEssidEntryLists();
            return -1;
        }
        return 0;
    }
}

#pragma thumb off
