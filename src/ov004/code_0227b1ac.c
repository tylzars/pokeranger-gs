#include "ov004/code_0227b1ac.h"
#include "ov004/code_022799e0.h"
#include "ov004/code_0227ce7c.h"
#include "code_0229fcb8.h"
#include "ov004/code_0227a5a0.h"
#include "code_020779a0.h"
#include "code_0229ff20.h"
#include "ov004/code_0227bdc8.h"
#include "code_0229fde8.h"
#include "types.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"

#pragma thumb on

const u32 gKeyRoundConstants[10] = {0x1000000,  0x2000000,  0x4000000,  0x8000000,  0x10000000,
                                    0x20000000, 0x40000000, 0x80000000, 0x1b000000, 0x36000000};
s32 gReplyIncludesMacAddress[12];
struct Unkov004_0227aca0C gFirstKey;
struct Unkov004_0227b5c8 gSecondKeyReceivedPart;
u8 data_ov004_022f08e8[24];
u8 gPacketBuffer[2048];

// non-matching: size
s32 RunExchange(void) {
    s32 v1;
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    SOCSockAddrIn b0;
    SOCSockAddrIn b1;
    s32 b3;
    s32 b2;
    s32 b4;

    v1 = 0;
    v2 = -5;
    v4 = 0;
    v5 = 0;
    v3 = 0;
    gReceivedTextNonEmpty.mUnk_1c = 1;
    while (!v3 && gReceivedTextNonEmpty.mUnk_10 == 0) {
        OS_Sleep(500);
        switch (gReceivedTextNonEmpty.mUnk_1c) {
            case 0:
                break;
            case 1:
                v2 = SearchEntriesAndStoreEntryWithBit4NewlyCleared();
                if (v2 != 1) {
                    v3 = 1;
                    break;
                }
                gReceivedTextNonEmpty.mUnk_38 = 3;
                CallStatusCallback();
                gReceivedTextNonEmpty.mUnk_1c = 2;
                break;
            case 2:
                v2 = ConnectExchangeAndStartSockets();
                if (v2 != 1) {
                    v3 = 1;
                    break;
                }
                gReceivedTextNonEmpty.mUnk_1c = 3;
                break;
            case 3:
                v1 = SOC_Socket(2, 2, 0);
                if (v1 < 0) {
                    v2 = -2;
                    v3 = 1;
                    break;
                }
                __builtin__clear(&b0, 8);
                b0.mLen = 8;
                b0.mFamily = 2;
                b0.mPort = 0x1e6;
                b0.mAddr = 0;
                v2 = SOC_Bind(v1, &b0);
                if (v2 < 0) {
                    v2 = -2;
                    v3 = 1;
                    break;
                }
                gReceivedTextNonEmpty.mUnk_1c = 4;
                break;
            case 4:
                if (GetTickMilliseconds() >= gFirstReplyItemBuffer.mUnk_0c) {
                    SOC_Close(v1);
                    v2 = -3;
                    v3 = 1;
                    break;
                }
                b1.mLen = 8;
                StoreMacAddressAndBuildKey(&gFirstKey, &b1);
                if (SOC_RecvFrom(v1, gPacketBuffer, 0x800, 4, &b1) > 0 &&
                    ParseAndCheckFirstExchangePacket(gPacketBuffer, gReplyIncludesMacAddress)) {
                    gFirstReplyItemBuffer.mUnk_0c = GetTickMilliseconds() + 30000;
                    gReceivedTextNonEmpty.mUnk_1c = 5;
                    gReceivedTextNonEmpty.mUnk_38 = 4;
                    CallStatusCallback();
                }
                break;
            case 5:
                gReceivedTextNonEmpty.mUnk_14 = BuildFirstReplyPacket(gPacketBuffer);
                SendBytesToAllOnesAddressWrapper(v1, &b1, gPacketBuffer, gReceivedTextNonEmpty.mUnk_14);
                v4 = GetTickMilliseconds();
                gReceivedTextNonEmpty.mUnk_1c = 6;
                break;
            case 6:
                if (GetTickMilliseconds() >= gFirstReplyItemBuffer.mUnk_0c) {
                    SOC_Close(v1);
                    v2 = -4;
                    v3 = 1;
                    break;
                }
                if (SOC_RecvFrom(v1, gPacketBuffer, 0x800, 4, &b1) > 0 &&
                    ReadExchangePacketPayloadOfKind(gPacketBuffer, 3, gBodyBuffer, &gFirstKey)) {
                    u8 *v6 = ReadFirstItem(gBodyBuffer, &b3, &b2);
                    if (b3 == 0x101) {
                        b4 = GetTickMilliseconds();
                        gSecondKeyReceivedPart = *(struct Unkov004_0227b5c8 *) v6;
                        ComputeHash(data_ov004_022f08e8, (u8 *) &b4, 4);
                        v5 = 0;
                        gReceivedTextNonEmpty.mUnk_1c = 7;
                        gReceivedTextNonEmpty.mUnk_38 = 5;
                        gFirstReplyItemBuffer.mUnk_0c = -1;
                        CallStatusCallback();
                    }
                } else if (GetTickMilliseconds() >= v4 + 1000) {
                    gReceivedTextNonEmpty.mUnk_1c = 5;
                }
                break;
            case 7:
                gReceivedTextNonEmpty.mUnk_34 = BuildSingleItemBody(gBodyBuffer, 0x102, data_ov004_022f08e8, 8);
                gReceivedTextNonEmpty.mUnk_14 =
                    BuildExchangePacket(gPacketBuffer, 4, gBodyBuffer, gReceivedTextNonEmpty.mUnk_34, &gFirstKey);
                SendBytesToAllOnesAddressWrapper(v1, &b1, gPacketBuffer, gReceivedTextNonEmpty.mUnk_14);
                v4 = GetTickMilliseconds();
                __builtin__clear(&gExchangeResultItems, sizeof(struct Unkov004_022f0664));
                gReceivedTextNonEmpty.mUnk_1c = 8;
                break;
            case 8:
                if (SOC_RecvFrom(v1, gPacketBuffer, 0x800, 4, &b1) > 0) {
                    gReceivedTextNonEmpty.mUnk_34 =
                        ReadExchangePacketPayloadOfKind(gPacketBuffer, 5, gBodyBuffer, &gSecondKeyReceivedPart);
                    if (gReceivedTextNonEmpty.mUnk_34 != 0 && ParseExchangeResultPacketItems(gBodyBuffer)) {
                        if (data_ov004_022f0750.mUnk_14 != 0) {
                            gReceivedTextNonEmpty.mUnk_00 = 1;
                        } else {
                            gReceivedTextNonEmpty.mUnk_00 = 0;
                        }
                        v5 = 0;
                        gReceivedTextNonEmpty.mUnk_1c = 9;
                        break;
                    }
                }
                if (GetTickMilliseconds() >= v4 + 1000) {
                    if (++v5 >= 10) {
                        SOC_Close(v1);
                        v2 = -2;
                        v3 = 1;
                        break;
                    }
                    gReceivedTextNonEmpty.mUnk_1c = 7;
                }
                break;
            case 9:
                gReceivedTextNonEmpty.mUnk_34 = BuildSingleItemBody(gBodyBuffer, 0x301, &gReceivedTextNonEmpty, 1);
                gReceivedTextNonEmpty.mUnk_14 = BuildExchangePacket(
                    gPacketBuffer, 6, gBodyBuffer, gReceivedTextNonEmpty.mUnk_34, &gSecondKeyReceivedPart);
                if (GetExchangeWcmState() != 7) {
                    v4 = GetTickMilliseconds() + 1000;
                    v5 = 10;
                    gReceivedTextNonEmpty.mUnk_1c = 10;
                    break;
                }
                SendBytesToAllOnesAddressWrapper(v1, &b1, gPacketBuffer, gReceivedTextNonEmpty.mUnk_14);
                v4 = GetTickMilliseconds();
                gReceivedTextNonEmpty.mUnk_1c = 10;
                break;
            case 10:
                if (GetTickMilliseconds() >= v4 + 1000) {
                    if (++v5 >= 10) {
                        v3 = 1;
                        v2 = FillExchangeResultFromItems();
                        break;
                    }
                    gReceivedTextNonEmpty.mUnk_1c = 9;
                }
                break;
        }
    }
    if (v1 != 0) {
        SOC_Close(v1);
    }
    if (gReceivedTextNonEmpty.mUnk_10 != 0) {
        v2 = -8;
    }
    return v2;
}

void RunExchangeThread(void *a0) {
    struct Unkov004_022f0410 *v3;
    s32 v2;
    s32 v1;

    v1 = RunExchange();
    gReceivedTextNonEmpty.mUnk_78 = v1;
    DisconnectExchangeAndStopSockets();
    if (v1 == 1) {
        v2 = 6;
        v3 = &gReceivedTextNonEmpty;
    } else {
        v3 = &gReceivedTextNonEmpty;
        v2 = 7;
    }
    v3->mUnk_38 = v2;
    gFirstReplyItemBuffer.mUnk_0c = -1;
    CallStatusCallback();
}

static inline u64 TransformBodyWithKey_inline(u64 a0) {
    return ((a0 & 0x00000000000000ffULL) << 56) | ((a0 & 0x000000000000ff00ULL) << 40) |
           ((a0 & 0x0000000000ff0000ULL) << 24) | ((a0 & 0x00000000ff000000ULL) << 8) |
           ((a0 & 0x000000ff00000000ULL) >> 8) | ((a0 & 0x0000ff0000000000ULL) >> 24) |
           ((a0 & 0x00ff000000000000ULL) >> 40) | ((a0 & 0xff00000000000000ULL) >> 56);
}

s32 TransformBodyWithKey(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4) {
    u8 b1[16];
    u64 b2;
    u32 b0[0x50];
    u32 b3[2];
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    u8 *v6;
    u8 *v7;
    u32 v8;

    b3[0] = 0xa6a6a6a6;
    b3[1] = 0xa6a6a6a6;
    if ((a2 & 7) != 0 || (a4 & 7) != 0) {
        return 0;
    }
    v1 = a2 >> 3;
    if (v1 < 2) {
        return 0;
    }
    v2 = ExpandKey(b0, (struct KeyBytes *) a3, a4 << 3);
    memcpy(a0 + 8, a1, a2);
    v6 = b1;
    v7 = (u8 *) b3;
    v8 = 8;
    do {
        *v6++ = *v7++;
    } while (--v8 != 0);
    for (v3 = 0; v3 < 6; v3++) {
        for (v4 = 1; v4 <= v1; v4++) {
            v6 = a0 + (u32) v4 * 8;
            *(struct Unkov004_0227b5c8 *) (b1 + 8) = *(struct Unkov004_0227b5c8 *) v6;
            TransformBlock(b0, v2, b1, b1);
            b2 = TransformBodyWithKey_inline((u64) v1 * v3 + v4);
            XorEightBytes(b1, (u8 *) &b2, b1);
            *(struct Unkov004_0227b5c8 *) v6 = *(struct Unkov004_0227b5c8 *) (b1 + 8);
        }
    }
    *(struct Unkov004_0227b5c8 *) a0 = *(struct Unkov004_0227b5c8 *) b1;
    return 1;
}

s32 TransformBodyReversedWithKey(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4) {
    u8 b1[16];
    u64 b2;
    u32 b0[0x50];
    u32 b3[2];
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v5;
    u8 *v6;
    u8 *v7;
    u32 v8;

    v5 = 1;
    b3[0] = 0xa6a6a6a6;
    b3[1] = 0xa6a6a6a6;
    if ((a2 & 7) != 0 || (a4 & 7) != 0) {
        return 0;
    }
    v1 = (a2 - 1) >> 3;
    if (v1 < 2) {
        return 0;
    }
    v2 = ExpandKeyReversedWithTables(b0, (struct KeyBytes *) a3, a4 << 3);
    v6 = b1;
    v7 = a1;
    v8 = 8;
    do {
        *v6++ = *v7++;
    } while (--v8 != 0);
    memcpy(a0, a1 + 8, a2 - 1);
    for (v3 = 5; v3 >= 0; v3--) {
        for (v4 = v1; v4 > 0; v4--) {
            b2 = TransformBodyWithKey_inline((u64) v1 * v3 + v4);
            XorEightBytes(b1, (u8 *) &b2, b1);
            v6 = a0 + (v4 - 1) * 8;
            *(struct Unkov004_0227b780 *) (b1 + 8) = *(struct Unkov004_0227b780 *) v6;
            TransformBlockReversed(b0, v2, b1, b1);
            *(struct Unkov004_0227b780 *) v6 = *(struct Unkov004_0227b780 *) (b1 + 8);
        }
    }
    if (memcmp(b3, b1, 8) != 0) {
        v5 = 0;
    }
    return v5;
}

void XorEightBytes(u8 *a0, u8 *a1, u8 *a2) {
    a2[0] = a0[0] ^ a1[0];
    a2[1] = a0[1] ^ a1[1];
    a2[2] = a0[2] ^ a1[2];
    a2[3] = a0[3] ^ a1[3];
    a2[4] = a0[4] ^ a1[4];
    a2[5] = a0[5] ^ a1[5];
    a2[6] = a0[6] ^ a1[6];
    a2[7] = a0[7] ^ a1[7];
}

s32 ExpandKey(u32 *a0, struct KeyBytes *a1, s32 a2) {
    s32 v1;
    u32 v3;

    v1 = 0;
    a0[0] = (a1->mBytes << 0x18) ^ (a1->mUnk_01 << 0x10) ^ (a1->mUnk_02 << 8) ^ a1->mUnk_03;
    a0[1] = (a1->mUnk_04 << 0x18) ^ (a1->mUnk_05 << 0x10) ^ (a1->mUnk_06 << 8) ^ a1->mUnk_07;
    a0[2] = (a1->mUnk_08 << 0x18) ^ (a1->mUnk_09 << 0x10) ^ (a1->mUnk_0a << 8) ^ a1->mUnk_0b;
    a0[3] = (a1->mUnk_0c << 0x18) ^ (a1->mUnk_0d << 0x10) ^ (a1->mUnk_0e << 8) ^ a1->mUnk_0f;
    if (a2 == 0x80) {
        for (;;) {
            v3 = a0[3];
            a0[4] = a0[0] ^ (gSubstitutionTable[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (gSubstitutionTable[(u8) (v3 >> 8)] & 0x00ff0000) ^ (gSubstitutionTable[(u8) v3] & 0x0000ff00) ^
                    (gSubstitutionTable[v3 >> 0x18] & 0x000000ff) ^ gKeyRoundConstants[v1];
            a0[5] = a0[1] ^ a0[4];
            a0[6] = a0[2] ^ a0[5];
            a0[7] = a0[3] ^ a0[6];
            if (++v1 >= 10) {
                return 10;
            }
            a0 += 4;
        }
    }
    a0[4] = (a1->mUnk_10 << 0x18) ^ (a1->mUnk_11 << 0x10) ^ (a1->mUnk_12 << 8) ^ a1->mUnk_13;
    a0[5] = (a1->mUnk_14 << 0x18) ^ (a1->mUnk_15 << 0x10) ^ (a1->mUnk_16 << 8) ^ a1->mUnk_17;
    if (a2 == 0xc0) {
        for (;;) {
            v3 = a0[5];
            a0[6] = a0[0] ^ (gSubstitutionTable[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (gSubstitutionTable[(u8) (v3 >> 8)] & 0x00ff0000) ^ (gSubstitutionTable[(u8) v3] & 0x0000ff00) ^
                    (gSubstitutionTable[v3 >> 0x18] & 0x000000ff) ^ gKeyRoundConstants[v1];
            a0[7] = a0[1] ^ a0[6];
            a0[8] = a0[2] ^ a0[7];
            a0[9] = a0[3] ^ a0[8];
            if (++v1 >= 8) {
                return 12;
            }
            a0[10] = a0[4] ^ a0[9];
            a0[11] = a0[5] ^ a0[10];
            a0 += 6;
        }
    }
    a0[6] = (a1->mUnk_18 << 0x18) ^ (a1->mUnk_19 << 0x10) ^ (a1->mUnk_1a << 8) ^ a1->mUnk_1b;
    a0[7] = (a1->mUnk_1c << 0x18) ^ (a1->mUnk_1d << 0x10) ^ (a1->mUnk_1e << 8) ^ a1->mUnk_1f;
    if (a2 == 0x100) {
        for (;;) {
            v3 = a0[7];
            a0[8] = a0[0] ^ (gSubstitutionTable[(u8) (v3 >> 0x10)] & 0xff000000) ^
                    (gSubstitutionTable[(u8) (v3 >> 8)] & 0x00ff0000) ^ (gSubstitutionTable[(u8) v3] & 0x0000ff00) ^
                    (gSubstitutionTable[v3 >> 0x18] & 0x000000ff) ^ gKeyRoundConstants[v1];
            a0[9] = a0[1] ^ a0[8];
            a0[10] = a0[2] ^ a0[9];
            a0[11] = a0[3] ^ a0[10];
            if (++v1 >= 7) {
                return 14;
            }
            v3 = a0[11];
            a0[12] = a0[4] ^ (gSubstitutionTable[v3 >> 0x18] & 0xff000000) ^
                     (gSubstitutionTable[(u8) (v3 >> 0x10)] & 0x00ff0000) ^
                     (gSubstitutionTable[(u8) (v3 >> 8)] & 0x0000ff00) ^ (gSubstitutionTable[(u8) v3] & 0x000000ff);
            a0[13] = a0[5] ^ a0[12];
            a0[14] = a0[6] ^ a0[13];
            a0[15] = a0[7] ^ a0[14];
            a0 += 8;
        }
    }
    return 0;
}

s32 ExpandKeyReversedWithTables(u32 *a0, struct KeyBytes *a1, s32 a2) {
    u32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;

    v1 = a0;
    v2 = ExpandKey(a0, a1, a2);
    for (v4 = 0, v3 = v2 * 4; v4 < v3; v4 += 4, v3 -= 4) {
        v7 = v1[v4];
        v1[v4] = v1[v3];
        v1[v3] = v7;
        v8 = v1[v4 + 1];
        v1[v4 + 1] = v1[v3 + 1];
        v1[v3 + 1] = v8;
        v9 = v1[v4 + 2];
        v1[v4 + 2] = v1[v3 + 2];
        v1[v3 + 2] = v9;
        v10 = v1[v4 + 3];
        v1[v4 + 3] = v1[v3 + 3];
        v1[v3 + 3] = v10;
    }
    for (v11 = 1; v11 < v2; v11++) {
        v1 += 4;
        v12 = v1[0];
        v1[0] = gReversedTableByte3[(u8) gSubstitutionTable[v12 >> 0x18]] ^
                gReversedTableByte2[(u8) gSubstitutionTable[(u8) (v12 >> 0x10)]] ^
                gReversedTableByte1[(u8) gSubstitutionTable[(u8) (v12 >> 8)]] ^
                gReversedTableByte0[(u8) gSubstitutionTable[(u8) v12]];
        v13 = v1[1];
        v1[1] = gReversedTableByte3[(u8) gSubstitutionTable[v13 >> 0x18]] ^
                gReversedTableByte2[(u8) gSubstitutionTable[(u8) (v13 >> 0x10)]] ^
                gReversedTableByte1[(u8) gSubstitutionTable[(u8) (v13 >> 8)]] ^
                gReversedTableByte0[(u8) gSubstitutionTable[(u8) v13]];
        v14 = v1[2];
        v1[2] = gReversedTableByte3[(u8) gSubstitutionTable[v14 >> 0x18]] ^
                gReversedTableByte2[(u8) gSubstitutionTable[(u8) (v14 >> 0x10)]] ^
                gReversedTableByte1[(u8) gSubstitutionTable[(u8) (v14 >> 8)]] ^
                gReversedTableByte0[(u8) gSubstitutionTable[(u8) v14]];
        v15 = v1[3];
        v1[3] = gReversedTableByte3[(u8) gSubstitutionTable[v15 >> 0x18]] ^
                gReversedTableByte2[(u8) gSubstitutionTable[(u8) (v15 >> 0x10)]] ^
                gReversedTableByte1[(u8) gSubstitutionTable[(u8) (v15 >> 8)]] ^
                gReversedTableByte0[(u8) gSubstitutionTable[(u8) v15]];
    }
    return v2;
}

#pragma thumb off
