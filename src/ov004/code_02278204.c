#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_02077c6c.h"
#include "code_02274d3c_types.h"
#include "code_0229fcb8.h"
#include "code_020779a0.h"
#include "code_0229ff20.h"
#include "code_022a0034.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "code_0229fde8.h"
#include "code_0229fe9c.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02278e8c.h"
#include "code_022a0224.h"
#include "code_02080988.h"
#include "types.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_02081170.h"
#include "code_02085554.h"
#include "tcp_ip_stack.h"

struct Unkov004_022b17c4 data_ov004_022b17c4 = {{{0, 0, 0, 1},
                                                 (s32(*)(...)) AllocSocketMemory,
                                                 (s32(*)(...)) FreeSocketMemory,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0,
                                                 0x1000,
                                                 0x1000,
                                                 0,
                                                 0}};

#pragma thumb on

u8 gItemTypesToFind[4] = {9, 8, 0, 0};
s32 gCrcTable[256];
u8 gKeyStreamKey[2];
u8 data_ov004_022f01ea[118];

s32 FindItemAndParseSubItems(s32 a0, struct Unkov004_02277cc0 *a1, s32 a2, struct ParsedItems *a3, u8 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct ParsedItems *v5;
    struct Unkov004_02277cc0 *v6;

    v1 = 0;
    if (a2 <= 0) {
        return -2;
    }
    for (;;) {
        v6 = a1;
        if (a1->mType == gItemTypesToFind[a0]) {
            break;
        }
        v2 = SwapBytes16(a1->mLength) + 4;
        a2 -= v2;
        a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + v2);
        if (a2 <= 0) {
            return -4;
        }
    }
    a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + 4);
    v4 = SwapBytes16(v6->mLength);
    v5 = a3 + a0;
    do {
        switch (a1->mType) {
            case 3:
                v3 = ParseFourValueItems((struct Unkov004_0227811c *) a1, &v5->mFourValueRecord0);
                v1 |= 1;
                break;
            case 4:
                v3 = ParseFourValueItems((struct Unkov004_0227811c *) a1, &v5->mFourValueRecord1);
                v1 |= 2;
                break;
            case 5:
                v3 = ParseSingleValueItems((struct Unkov004_0227811c *) a1, &v5->mSingleValueRecord0);
                v1 |= 4;
                break;
            case 6:
                v3 = ParseSingleValueItems((struct Unkov004_0227811c *) a1, &v5->mSingleValueRecord1);
                v1 |= 8;
                break;
            case 10:
                v3 = CopyFirstItemValueIfSlotBytes((struct Unkov004_0227811c *) a1, a4 + ((a0 + 3) << 7));
                break;
            default:
                v3 = -3;
                break;
        }
        if (v3 != 0) {
            return v3;
        }
        v2 = SwapBytes16(a1->mLength) + 4;
        v4 -= v2;
        a1 = (struct Unkov004_02277cc0 *) ((u8 *) a1 + v2);
    } while (v4 > 0);
    gUseKeyStream.mUnk_30 |= v1;
    return 0;
}

s32 IsKeyStreamAcceptedBitSet(s32 a0) {
    s32 v1;

    v1 = 0;
    if ((a0 & 0x10) != 0) {
        v1 = 1;
    }
    return v1;
}

s32 ReportStateAndSendPacketForMode(s32 a0, struct SendPacketScratch *a1, struct PacketTag *a2, s32 a3) {
    switch (a0) {
        case 0:
            ReportStateChange(2);
            return SendItemChainPacket(a1, a2, a3);
        case 1:
            ReportStateChange(3);
            return SendWantedMaskPacket(a1, a2, a3);
        case 2:
            ReportStateChange(5);
            return SendFinishPacket(a1, a2, a3);
        default:
            return -1;
    }
}

s32 SendItemChainPacket(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    struct Unkov004_02277cc0 *v2;
    u16 *v3;
    u8 b1[8];
    struct Unkov004_02278378Z b0;

    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0;
    b0.mUnk_02 = 0;
    v1 = gUseKeyStream.mUnk_14;
    FillBytes2(v1, 0, 0x5dc);
    v2 = (struct Unkov004_02277cc0 *) CallEssidAllocFunction(0x210);
    if (!v2) {
        SetErrorCode(2);
        return -1;
    }
    FillBytes2(v2, 0, 0x210);
    v3 = v1->mUnk_18;
    CopyBytes(&gSavedTagBytes, a1, 8);
    CopyBytes(b1, &gSavedTagBytes, 8);
    b0.mUnk_04 = BuildTwoItemChain((struct Unkov004_02278604Y *) &v2->mNextOffset);
    if (b0.mUnk_04 < 0) {
        SetErrorCode(3);
        if (v2) {
            CallEssidFreeFunction(v2);
        }
        return -1;
    }
    v2->mType = 0;
    v2->mLength = PacketSwapBytes16((u16) b0.mUnk_04);
    b0.mUnk_04 += 4;
    FillPayloadRecord(0, v3, v2, &b0.mUnk_04, &b0.mUnk_02, &b0);
    b0.mUnk_02 |= 0x10;
    if (XorAndSwapBytesWithKey(b1, 8, data_ov004_022b1828, 6) != 0) {
        SetErrorCode(2);
        if (v2) {
            CallEssidFreeFunction(v2);
        }
        return -1;
    }
    FillPacketHeader(v1, 0x1000, b0.mUnk_04, b0.mUnk_02, b0.mUnk_00, 0x11, b1);
    b0.mUnk_04 += 0x18;
    SendPacket(v1, b0.mUnk_04, 0xff, a2);
    if (v2) {
        CallEssidFreeFunction(v2);
    }
    return 0;
}

s32 SendWantedMaskPacket(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    u8 b28[8];
    struct Unkov004_022784bcY b20;
    struct Unkov004_02278378Z b0;

    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0;
    b0.mUnk_02 = 0;
    v1 = gUseKeyStream.mUnk_14;
    FillBytes2(&b20, 0, 8);
    FillBytes2(v1, 0, 0x5dc);
    b20.mUnk_00 = 2;
    b20.mUnk_01 = 0;
    b20.mUnk_02 = PacketSwapBytes16(4);
    b20.mUnk_04 = gUseKeyStream.mUnk_2c;
    b20.mUnk_04 = SwapBytes32(b20.mUnk_04);
    b0.mUnk_04 = 8;
    FillPayloadRecord(gUseKeyStream.mUnk_00, v1->mUnk_18, &b20, &b0.mUnk_04, &b0.mUnk_02, &b0);
    CopyBytes(b28, a1 + 1, 8);
    if (XorAndSwapBytesWithKey(b28, 8, data_ov004_022b1828, 6) != 0) {
        SetErrorCode(2);
        return -1;
    }
    FillPacketHeader(v1, 0x2000, b0.mUnk_04, b0.mUnk_02, b0.mUnk_00, 0x11, b28);
    b0.mUnk_04 += 0x18;
    SendPacket(v1, b0.mUnk_04, 0, a2);
    return 0;
}

s32 SendFinishPacket(struct SendPacketScratch *a0, struct PacketTag *a1, s32 a2) {
    struct Unkov004_022786e4 *v1;
    u8 b12[8];

    v1 = gUseKeyStream.mUnk_14;
    FillBytes2(v1, 0, 0x5dc);
    CopyBytes(b12, a1 + 2, 8);
    XorAndSwapBytesWithKey(b12, 8, data_ov004_022b1828, GetStringLength2(data_ov004_022b1828));
    FillPacketHeader(v1, 0x3000, 0, 0, 0, 0x11, b12);
    SendPacket(v1, 0x18, 0, a2);
    return 0;
}

s32 BuildTwoItemChain(struct Unkov004_02278604Y *a0) {
    s16 v1;
    s32 v2;
    s16 v3;
    s16 v5;
    struct Unkov004_02278604Y *v4;
    s32 b0;

    a0->mUnk_00[0] = data_ov004_022ef4a0.mUnk_1d;
    a0->mUnk_01 = 1;
    v5 = 0;
    v1 = gUseKeyStream.mUnk_28;
    CopyBytes(a0->mUnk_06, gUseKeyStream.mUnk_24, v1);
    a0->mUnk_02 = PacketSwapBytes16((u16) v1);
    v2 = (s16) (v1 + 6) + 1;
    v3 = v2 / 2 << 1;
    a0->mUnk_04 = PacketSwapBytes16((u16) v3);
    v5 += v3;
    v4 = (struct Unkov004_02278604Y *) ((u8 *) a0 + v3);
    a0->mUnk_00[v3] = 0x60;
    v4->mUnk_01 = 0;
    v4->mUnk_04 = PacketSwapBytes16(0);
    b0 = SwapBytes32(0xe);
    CopyBytes(v4->mUnk_06, &b0, 4);
    v4->mUnk_02 = PacketSwapBytes16(4);
    v5 += 10;
    return v5;
}

void FillPayloadRecord(s32 a0, u16 *a1, void *a2, s16 *a3, s16 *a4, void *a5) {
    if (a0 == 1) {
        *a4 = 1;
        XorBytesWithRandomKeyStreamAndComputeCrc(a2, a1 + 2, *a3, (u8 *) a5, a1 + 1, gSavedTagBytes.mBytes, 8);
        *a1 = PacketSwapBytes16((u16) *a3);
        *a3 = *a3 + 4;
    } else {
        CopyBytes(a1, a2, *a3);
    }
}

void FillPacketHeader(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3, s8 a4, s8 a5, u8 *a6) {
    a0->mUnk_00 = PacketSwapBytes16(1);
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = PacketSwapBytes16((u16) a1);
    a0->mUnk_08 = 0;
    a0->mUnk_0a = PacketSwapBytes16((u16) a2);
    a0->mUnk_0c = PacketSwapBytes16((u16) a3);
    a0->mUnk_0e = a4;
    a0->mUnk_0f = a5;
    CopyBytes(a0->mUnk_10, a6, 8);
}

void SendPacket(struct Unkov004_022786e4 *a0, s32 a1, s32 a2, s32 a3) {
    SOCSockAddrIn b8;

    FillBytes2(&b8, 0, 8);
    b8.mFamily = 2;
    b8.mPort = PacketSwapBytes16(0x5790);
    b8.mAddr = SwapBytes32(gUseKeyStream.mUnk_34);
    if (a2 == 0xff || data_ov004_022ef4a0.mUnk_1c == 0) {
        b8.mAddr = -1;
    }
    SendToSocket(a3, a0, a1, 0, &b8, 8);
}

s32 XorBytesWithRandomKeyStreamAndComputeCrc(void *a0, u16 *a1, s32 a2, u8 *a3, u16 *a4, u8 *a5, s32 a6) {
    u8 *v1;
    u16 b0;
    struct KeyStreamState b4;

    *a3 = ComputeCrcLowByte((u8 *) a0, a2);
    v1 = CallEssidAllocFunction(a2);
    b4.mTable = v1;
    if (!v1) {
        return -1;
    }
    b0 = NextRandomValue();
    CopyBytes(a4, &b0, 2);
    CopyBytes(gKeyStreamKey, a4, 2);
    CopyBytes(data_ov004_022f01ea, a5, a6);
    InitKeyStream(&b4, gKeyStreamKey, a6 + 2, a2);
    XorWithKeyStream(&b4, (u8 *) a1, (u8 *) a0, a2);
    CallEssidFreeFunction(b4.mTable);
    return 0;
}

s32 XorBytesWithKeyStreamAndCheckCrc(u8 *a0, u8 *a1, s32 a2, s32 a3, void *a4, void *a5, s32 a6) {
    u8 *v1;
    struct KeyStreamState b0;
    s32 v2;

    v1 = CallEssidAllocFunction(a2);
    b0.mTable = v1;
    if (!v1) {
        SetErrorCode(2);
        return -1;
    }
    CopyBytes(gKeyStreamKey, a4, 2);
    CopyBytes(data_ov004_022f01ea, a5, a6);
    InitKeyStream(&b0, gKeyStreamKey, a6 + 2, a2);
    XorWithKeyStream(&b0, a1, a0, a2);
    v2 = ComputeCrcLowByte(a1, a2);
    if (v2 != a3) {
        SetErrorCode(0x12);
        CallEssidFreeFunction(b0.mTable);
        return -1;
    }
    CallEssidFreeFunction(b0.mTable);
    return 0;
}

void InitKeyStream(struct KeyStreamState *a0, u8 *a1, u32 a2, u32 a3) {
    u8 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u8 v5;
    u8 v6;
    u32 v7;

    v1 = a0->mTable;
    a0->mSwapIndex = 0;
    a0->mIndex = 0;
    a0->mTableCount = a3;
    for (v7 = 0; v7 < a3; v7++) {
        v1[v7] = v7;
    }
    v2 = 0;
    for (v3 = 0, v4 = 0; v4 < a3; v4++) {
        v5 = v1[v4];
        v2 = (v5 + (v2 + a1[v3])) % a0->mTableCount;
        v6 = v1[v2];
        v1[v2] = v5;
        v1[v4] = v6;
        if (++v3 >= a2) {
            v3 = 0;
        }
    }
}

void XorWithKeyStream(struct KeyStreamState *a0, u8 *a1, u8 *a2, u32 a3) {
    u32 v1;
    u8 v2;

    for (v1 = 0; v1 < a3; v1++) {
        v2 = NextKeyStreamByte(a0);
        a1[v1] = a2[v1] ^ v2;
    }
}

s32 NextKeyStreamByte(struct KeyStreamState *a0) {
    u8 *v1;
    u32 v2;
    u8 v3;
    s32 v4;
    u8 v5;
    s32 v6;

    v1 = a0->mTable;
    v2 = a0->mTableCount;
    v3 = (a0->mIndex + 1) % v2;
    v4 = v1[v3];
    v5 = (v4 + a0->mSwapIndex) % v2;
    v6 = v1[v5];
    a0->mIndex = v3;
    a0->mSwapIndex = v5;
    v1[v5] = v4;
    v1[v3] = v6;
    return v1[(v4 + v6) % a0->mTableCount];
}

s32 ComputeCrcLowByte(u8 *a0, s32 a1) {
    s32 *v1;

    v1 = gCrcTable;
    return (u8) (ComputeCrc(-1, a0, a1, 0, v1) ^ -1);
}

s32 ComputeCrc(s32 a0, u8 *a1, s32 a2, s32 a3, s32 *a4) {
    u32 v1;
    s32 v2;
    s32 v3;

    v1 = a0;
    if (a3 == 0) {
        InitCrcTable(a3, a4);
    }
    v2 = 0;
    if (a2 > 0) {
        do {
            v3 = a1[v2];
            v2++;
            v1 = (v1 >> 8) ^ a4[(u8) (v3 ^ v1)];
        } while (v2 < a2);
    }
    return v1;
}

void InitCrcTable(s32 a0, s32 *a1) {
    u32 v2;
    s32 v1;
    s32 v3;

    for (v1 = 0; v1 < 0x100; v1++) {
        v2 = v1;
        for (v3 = 0; v3 < 8; v3++) {
            if (v2 & 1) {
                v2 = (v2 >> 1) ^ 0xedb88320;
            } else {
                v2 >>= 1;
            }
        }
        *a1++ = v2;
    }
}

s32 XorAndSwapBytesWithKey(void *a0, s32 a1, u8 *a2, s32 a3) {
    u8 *v1;
    u8 *v2;
    s32 v3;

    v1 = CallEssidAllocFunction(a1 / 2);
    if (!v1) {
        return -1;
    }
    v2 = CallEssidAllocFunction(a1);
    if (!v2) {
        CallEssidFreeFunction(v1);
        return -1;
    }
    for (v3 = 0; v3 < 2; v3++) {
        FillIndexXorKeyBytes(v3, v1, a1, (s8 *) a2, a3);
        XorSecondHalf((s8 *) v1, a0, a1);
        SwapBufferHalves((u8 *) a0, a1, v2);
    }
    CallEssidFreeFunction(v1);
    CallEssidFreeFunction(v2);
    return 0;
}

void FillIndexXorKeyBytes(s32 a0, u8 *a1, s32 a2, s8 *a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a2 / 2;
    v2 = a0 % a4;
    v3 = 0;
    if (v1 > 0) {
        do {
            a1[v3] = v3;
            a1[v3] = (s8) a1[v3] ^ a3[v2];
            v2++;
            if (v2 >= a4) {
                v2 = 0;
            }
            v3++;
        } while (v3 < v1);
    }
}

void XorSecondHalf(s8 *a0, void *a1, s32 a2) {
    s32 v2;
    s32 v1;
    u8 *v3;
    s32 v4;

    v1 = a2 / 2;
    v2 = 0;
    if (v1 > 0) {
        v3 = (u8 *) a1 + v1;
        do {
            *v3 ^= a0[v2];
            v2++;
            v3++;
        } while (v2 < v1);
    }
}

void SwapBufferHalves(u8 *a0, s32 a1, u8 *a2) {
    s32 v1;

    v1 = a1 / 2;
    CopyBytes(a2, a0 + v1, v1);
    CopyBytes(a2 + v1, a0, v1);
    CopyBytes(a0, a2, a1);
}

s32 AllocSocketMemory(s32 a0, s32 a1) {
    if (a1 > 0) {
        return (s32) gEssidAllocFunction.mUnk_00(a1);
    }
    return 0;
}

void FreeSocketMemory(s32 a0, s32 a1) {
    gEssidFreeFunction(a1);
}

s32 StartSocketsWithAddress(s32 a0, s32 a1, s32 a2) {
    gSocketDescriptor.mUnk_18 = SwapBytes32(a0);
    gSocketDescriptor.mUnk_1c = SwapBytes32(a1);
    gSocketDescriptor.mUnk_20 = SwapBytes32(a2);
    if (SOC_Startup(&data_ov004_022b17c4) < 0) {
        return -1;
    }
    while (CPSMyIp == 0) {
        OS_Sleep(0x64);
    }
    return 0;
}

s32 StopSocketsAndDisconnectEssid(void) {
    s32 v1;

    if (SOC_Cleanup() < 0) {
        return -1;
    }
    v1 = DisconnectEssidAndWait() != 0;
    return -v1;
}

s32 CompareBytes(u8 *a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = 0;
    while (a2-- > 0 && (v1 = *a0 - *a1) == 0) {
        a0++;
        a1++;
    }
    return v1;
}

void CopyBytes(void *a0, void *a1, s32 a2) {
    MI_CpuCopy8(a1, a0, a2);
}

void FillBytes2(void *a0, s32 a1, s32 a2) {
    MI_CpuFill8(a0, a1, a2);
}

s32 RecvFromSocket(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 *a5) {
    SOCSockAddrIn *v1;

    a4->mLen = *a5;
    v1 = a4;
    return SOC_RecvFrom(a0, a1, a2, a3, v1);
}

s32 PollSocketWithTimeout(s32 a0, struct Unk022a0224Z *a1, void *a2, void *a3, struct WaitTimeout *a4) {
    u64 v1;
    struct WaitTimeout

        b0 = *(struct WaitTimeout *) a1;
    v1 = 0;
    v1 += (u64) a4->mSeconds * 0x01ff6210 / 64;
    v1 += (u64) a4->mMicroseconds * 0x01ff6210 / 64;
    return SOC_Poll((struct Unk022a0224Z *) &b0, 1, v1);
}

void SendToSocket(s32 a0, void *a1, s32 a2, s32 a3, SOCSockAddrIn *a4, s32 a5) {
    SOCSockAddrIn *v1;

    a4->mLen = a5;
    v1 = a4;
    SOC_SendTo(a0, a1, a2, a3, v1);
}

s32 SocketReturnArgument(s32 a0, s32 a1, s32 a2, s32 *a3, s32 a4) {
    return a0;
}

s32 OpenSocket(s32 a0, s32 a1, s32 a2) {
    return SOC_Socket(a0, a1, a2);
}

s32 BindSocket(s32 a0, SOCSockAddrIn *a1, s32 a2) {
    a1->mLen = a2;
    return SOC_Bind(a0, a1);
}

void CloseSocket(s32 a0) {
    SOC_Close(a0);
}

s32 SwapBytes32(u32 a0) {
    return ((a0 >> 0x18) & 0xff) | ((a0 >> 8) & 0xff00) | ((a0 << 8) & 0xff0000) | ((a0 << 0x18) & 0xff000000);
}

s32 PacketSwapBytes16(s32 a0) {
    return (u16) ((u8) (a0 >> 8) | (0xff00 & (a0 << 8)));
}

s32 PacketSwapBytes32(u32 a0) {
    return ((a0 >> 0x18) & 0xff) | ((a0 >> 8) & 0xff00) | ((a0 << 8) & 0xff0000) | ((a0 << 0x18) & 0xff000000);
}

s32 SwapBytes16(s32 a0) {
    return (u16) ((u8) (a0 >> 8) | (0xff00 & (a0 << 8)));
}

s32 GetStringLength2(u8 *a0) {
    s32 v1;

    for (v1 = 0; (s8) a0[v1] != 0; v1++) {
    }
    return v1;
}

s32 NextRandomValue(void) {
    s32 v1;
    u32 v2;
    RTCTime b0;

    if (gUseKeyStream.mUnk_08 == 0) {
        v1 = 0;
        FillBytes2(&b0, v1, 0xc);
        if (RTC_GetTime(&b0) == 0) {
            v1 += (b0.mHour << 0xa);
            v1 += (b0.mMinute << 3);
            v1 += b0.mSecond;
        }
        gUseKeyStream.mUnk_18 = v1;
        gUseKeyStream.mUnk_1c = 0x5d588b65;
        gUseKeyStream.mUnk_20 = 0x269ec3;
        gUseKeyStream.mUnk_08 = 1;
    }
    v2 = gUseKeyStream.mUnk_20 + gUseKeyStream.mUnk_1c * gUseKeyStream.mUnk_18;
    gUseKeyStream.mUnk_18 = v2;
    return (u16) (((v2 >> 0x10) * 0x7fff) >> 0x10);
}

void ClearPollEntry(struct Unk022a0224Z *a0) {
    a0->mSocket = 0;
    a0->mEvents = 0;
    a0->mReturnedEvents = 0;
}

void SetPollEntryForRead(s32 a0, struct Unk022a0224Z *a1) {
    a1->mSocket = (SOCLSocket *) a0;
    a1->mEvents = 1;
}

#pragma thumb off
