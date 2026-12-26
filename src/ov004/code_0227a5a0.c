#include "code_0229fcb8.h"
#include "ov004/exchange_status_record.h"
#include "ov004/code_0227a5a0.h"
#include "code_0229fe9c.h"
#include "code_022a01b4.h"
#include "code_0229f9f4.h"
#include "ov004/code_022799e0.h"
#include "ov004/code_0227b1ac.h"
#include "ov004/code_0227ce7c.h"
#include "code_0208e290.h"
#include "code_020779a0.h"
#include "types.h"
#include "code_02078944.h"
#include "code_02078b38.h"
#include "code_02078ce0.h"
#include "code_020790cc.h"
#include "formatted_text_to_buffer.h"
#include "code_02085554.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"
#include "string.h"
#include "code_0208e2dc.h"

char data_ov004_022b1920[5] = "WARP";

struct Unkov004_022f0664 gExchangeResultItems;

#pragma thumb on

struct Unkov004_0227aca0B gMacAddress;
struct Unkov004_0227aca0B gSelectedEntryAddress;
char gSelectedEntryName[36];

static inline u16 SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(u16 a0) {
    return (u8) (a0 >> 8) | (0xff00 & (a0 << 8));
}

#pragma push
#pragma opt_dead_assignments off
s32 SearchEntriesAndStoreEntryWithBit4NewlyCleared(void) {
    s32 v4;
    s32 v6;
    s32 v11;
    s32 v9;
    s32 v5;
    s32 v8;
    struct EntrySummary *v12;
    WMBssDesc *v10;
    s32 v7;
    char b1[0x20];
    OSAlarm b0;
    size_t v3;
    struct EntrySummaryList *v1;
    struct EntrySummaryList *v2;

    v4 = -1;
    v2 = 0;
    v7 = 0;
    v3 = gReceivedTextNonEmpty.mUnk_70 * 0x30 + 0x34;
    v1 = (struct EntrySummaryList *) CallAllocFunctionAndClear(1, v3);
    if (v1 == 0) {
        goto L1;
    }
    v2 = (struct EntrySummaryList *) CallAllocFunctionAndClear(1, v3);
    if (v2 == 0) {
        goto L1;
    }
    for (v6 = 0; v6 < 30 && gReceivedTextNonEmpty.mUnk_10 == 0; v6++) {
        if (GetTickMilliseconds() >= gFirstReplyItemBuffer.mUnk_0c) {
            break;
        }
        if (StartExchangeSearch(0, 0, 0, 0x30bffe) == 0) {
            v4 = -2;
            goto L1;
        }
        OS_CreateAlarm(&b0);
        OS_SetAlarm(&b0, 0xffb10, EnqueueEvent, (void *) 0x13);
        v5 = 1;
        v4 = 0;
        do {
            OS_Sleep(0xa);
            if (GetTickMilliseconds() >= gFirstReplyItemBuffer.mUnk_0c || gReceivedTextNonEmpty.mUnk_10 != 0) {
                break;
            }
            while ((v8 = DequeueEvent()) != 0) {
                switch (v8) {
                    case 19:
                        v5 = 0;
                        break;
                    case 5:
                        v8 = CopyExchangeScanRecords(gReceivedTextNonEmpty.mUnk_5c, gReceivedTextNonEmpty.mUnk_70);
                        if (v8 > v4) {
                            v4 = v8;
                            OS_CancelAlarm(&b0);
                            OS_SetAlarm(&b0, 0xffb10, EnqueueEvent, (void *) 0x13);
                        }
                        break;
                    case 10:
                        v5 = 0;
                        break;
                    case 4:
                    case 8:
                    case 18:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 6:
                    case 7:
                    case 9:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                    case 17:
                    default:
                        v5 = 0;
                        break;
                }
            }
        } while (v5 != 0);
        OS_CancelAlarm(&b0);
        while (DequeueEvent() != 0) {
        }
        if (gReceivedTextNonEmpty.mUnk_10 != 0) {
            break;
        }
        v9 = 0;
        if (v4 >= gReceivedTextNonEmpty.mUnk_70) {
            v4 = -6;
            goto L1;
        }
        v11 = 0;
        v10 = gReceivedTextNonEmpty.mUnk_5c;
        if (v4 > 0) {
            for (; v11 < v4; v11++) {
                memcpy(v1->mEntries[v9].mSsid, v10->mSsid, 0x20);
                v1->mEntries[v9].mSsidLength = v10->mSsidLength;
                v1->mEntries[v9].mSsid[v10->mSsidLength] = 0;
                v1->mEntries[v9].mBit4Set = (v10->mCapaInfo & 0x10) ? 1 : 0;
                __memcpy(v1->mEntries[v9].mAddress, v10->mBssid, 6);
                v9++;
                v10++;
            }
        }
        v1->mCount = v4;
        if (gReceivedTextNonEmpty.mUnk_38 != 1 && FindEntryWithBit4NewlyCleared(v1, v2, &v7) != 0) {
            v12 = &v1->mEntries[v7];
            gReceivedTextNonEmpty.mUnk_18 = v7;
            strcpy(gSelectedEntryName, (char *) v12->mSsid);
            __memcpy(&gSelectedEntryAddress, v12->mAddress, 6);
            FormatMacAddress(b1, &gSelectedEntryAddress);
            break;
        }
        memcpy(v2, v1, v3);
        gReceivedTextNonEmpty.mUnk_38 = 2;
        CallStatusCallback();
    }
    if (v6 >= 30 || GetTickMilliseconds() > gFirstReplyItemBuffer.mUnk_0c) {
        v4 = -3;
    } else if (gReceivedTextNonEmpty.mUnk_10 != 0) {
        v4 = -8;
    } else {
        v4 = 1;
    }
L1:
    if (v1 != 0) {
        CallFreeFunction(v1);
    }
    if (v2 != 0) {
        CallFreeFunction(v2);
    }
    return v4;
}
#pragma pop

s32 SendBytesToAddress(s32 a0, SOCSockAddrIn *a1, u8 *a2, void *a3, s32 a4) {
    void *v1;
    s32 v2;

    v1 = a1;
    v2 = SOC_SendTo(a0, a3, a4, 0, v1);
    if (v2 < 0) {
        v2 = -4;
    }
    return v2;
}

s32 SendBytesToAllOnesAddress(s32 a0, void *a1, s32 a2) {
    SOCSockAddrIn b1;
    u8 b0[4];

    b1.mLen = 8;
    b1.mFamily = 2;
    b1.mAddr = -1;
    b1.mPort = 0x1e6;
    SOC_U32to4U8(SOCL_GetHostID(), b0);
    return SendBytesToAddress(a0, &b1, b0, a1, a2);
}

s32 SendBytesToAllOnesAddressWrapper(s32 a0, void *a1, void *a2, s32 a3) {
    return SendBytesToAllOnesAddress(a0, a2, a3);
}

u8 *ReadExchangePacketAndCheckSum(u8 *a0, s32 *a1, s32 *a2) {
    u32 v1;
    u8 *v2;
    u8 *v3;

    v1 = 0;
    *a1 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(((struct Unkov004_0227a894 *) a0)->mUnk_00);
    *a2 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(((struct Unkov004_0227a894 *) a0)->mUnk_02);
    v2 = a0 + 6 + *a2;
    for (v3 = a0; v3 < v2; v3++) {
        v1 += *v3;
    }
    if ((u16) v1 != SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v2)) {
        return 0;
    }
    return a0 + 6;
}

u8 *ReadNextItem(u8 **a0, u8 *a1, s32 *a2, s32 *a3) {
    u8 *v1;
    u16 v2;

    v1 = *a0;
    if (v1 >= a1) {
        return 0;
    }
    *a2 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(((struct Unkov004_0227a894 *) v1)->mUnk_00);
    v2 = ((struct Unkov004_0227a894 *) v1)->mUnk_02;
    v1 += 4;
    *a3 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(v2);
    *a0 = v1 + (((*a3 + 0xb) & ~7) - 4);
    return v1;
}

u8 *ReadFirstItem(u8 *a0, s32 *a1, s32 *a2) {
    u8 *v1;
    s32 v2;
    u8 *b0;

    v1 = a0 + 8;
    b0 = v1;
    v2 = ((struct Unkov004_0227a894 *) a0)->mUnk_00;
    return ReadNextItem(&b0, v1 + (u16) ((u8) (v2 >> 8) | (0xff00 & (v2 << 8))), a1, a2);
}

s32 BuildExchangePacket(u8 *a0, s32 a1, u8 *a2, s32 a3, void *a4) {
    u8 *v2;
    u32 v1;
    u8 *v3;
    u16 v5;

    v5 = a3 - 8;
    v1 = 0;
    a2[0] = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
    v2 = a0;
    *(u16 *) a2 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(v5);
    if (a4 != 0) {
        TransformBodyWithKey(a0 + 6, a2, a3, a4, 0x10);
        a3 += 8;
    } else {
        memcpy(a0 + 6, a2, a3);
    }
    a0[0] = 0;
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    a0[4] = 0;
    a0[5] = 0;
    ((struct Unkov004_0227a894 *) a0)->mUnk_00 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(a1);
    ((struct Unkov004_0227a894 *) a0)->mUnk_02 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(a3);
    v2 += 6;
    v2 += a3;
    for (v3 = a0; v3 < v2; v3++) {
        v1 += *v3;
    }
    *(u16 *) v2 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(v1);
    return v2 + 2 - a0;
}

u8 *AppendItem(u8 *a0, s32 a1, void *a2, s32 a3) {
    s32 v1;

    a0[0] = 0;
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    ((struct Unkov004_0227a894 *) a0)->mUnk_00 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(a1);
    v1 = ((a3 + 0xb) & ~7) - 4;
    ((struct Unkov004_0227a894 *) a0)->mUnk_02 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(a3);
    a0 = (u8 *) &((struct Unkov004_0227a894 *) a0)[1];
    memset(a0, 0, v1);
    memcpy(a0, a2, a3);
    return a0 + v1;
}

s32 BuildSingleItemBody(u8 *a0, s32 a1, void *a2, s32 a3) {
    s32 v1;

    a0[0] = 0;
    a0[1] = 0;
    a0[2] = 0;
    a0[3] = 0;
    a0[4] = 0;
    a0[5] = 0;
    a0[6] = 0;
    a0[7] = 0;
    v1 = AppendItem(a0 + 8, a1, a2, a3) - a0;
    ((struct Unkov004_0227a894 *) a0)->mUnk_00 = v1 - 8;
    return v1;
}

enum func_ov004_0227aad4_inline_enum { func_ov004_0227aad4_inline_enum_0, func_ov004_0227aad4_inline_enum_1 };

s32 ParseAndCheckFirstExchangePacket(u8 *a0, s32 *a1) {
    s32 v1;
    s32 v2;
    s32 v10;
    s32 v11;
    u8 *v4;
    u8 *v3;
    u8 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    enum func_ov004_0227aad4_inline_enum v9;

    v3 = ReadExchangePacketAndCheckSum(a0, &v1, &v2);
    v6 = 0;
    v8 = 0;
    v4 = v3;
    v7 = 0;
    if (v3 == 0) {
        return 0;
    }
    if (v1 != 1) {
        return 0;
    }
    v9 = (enum func_ov004_0227aad4_inline_enum) v2;
    v4 = v3 + 8;
    while ((v5 = ReadNextItem(&v4, v3 + v9, &v10, &v11)) != 0) {
        switch (v10) {
            case 1:
                v6 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v5);
                break;
            case 2:
                v7 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v5);
                break;
            case 5:
                v8 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v5);
                break;
        }
    }
    if (v6 != 1 || v7 != 1) {
        return 0;
    }
    if (v8 >= 1) {
        *a1 = 1;
    } else {
        *a1 = 0;
    }
    return 1;
}

s32 ReadExchangePacketPayloadOfKind(u8 *a0, s32 a1, u8 *a2, void *a3) {
    s32 v1;
    s32 v2;
    u8 *v3;

    v3 = ReadExchangePacketAndCheckSum(a0, &v1, &v2);
    if (v3 == 0) {
        return 0;
    }
    if (v1 != a1) {
        return 0;
    }
    if (a3 != 0) {
        TransformBodyReversedWithKey(a2, v3, v2, a3, 0x10);
        v2 -= 8;
    } else {
        memcpy(a2, v3, v2);
    }
    return v2;
}

s32 BuildFirstReplyPacket(u8 *a0) {
    u16 b4 = 0x100;
    u8 b6[7] = {6, 0, 1, 2, 3, 4, 5};
    u8 *v1;

    v1 = AppendItem(gFirstReplyItemBuffer.mUnk_00, 1, &b4, 2);
    v1 = AppendItem(v1, 2, &b4, 2);
    if (gReceivedTextNonEmpty.mUnk_50 != 0) {
        v1 = AppendItem(v1, 5, &b4, 2);
    }
    v1 = AppendItem(v1, 3, b6, 7);
    if (gReceivedTextNonEmpty.mUnk_50 != 0) {
        v1 = AppendItem(v1, 4, &gMacAddress, 6);
    }
    return BuildExchangePacket(a0, 2, gBodyBuffer, v1 - gFirstReplyItemBuffer.mUnk_00 + 8, 0);
}

s32 GetMacAddress(void *a0) {
    OS_GetMacAddress(a0);
    return 1;
}

s32 StoreMacAddressAndBuildKey(Unkov004_0227aca0C *a0, SOCSockAddrIn *a1) {
    struct Unkov004_0227aca0B b1;
    struct Unkov004_0227aca0B b0;
    char b3[0x20];
    char b2[0x20];
    struct Unkov004_0227aca0B *v1;

    __memcpy(&a0->mUnk_0c, &data_ov004_022b1920, 4);
    __memcpy(&b1, &gSelectedEntryAddress, 6);
    b1.mUnk_00[0] &= 0xfd;
    GetMacAddress(&b0);
    __memcpy(&gMacAddress, &b0, 6);
    if (memcmp(b1.mUnk_00, b0.mUnk_00, 6) <= 0) {
        __memcpy(&a0->mUnk_00, &b0, 6);
        v1 = &b1;
    } else {
        __memcpy(&a0->mUnk_00, &b1, 6);
        v1 = &b0;
    }
    __memcpy(&a0->mUnk_06, v1, 6);
    if (gFirstReplyItemBuffer.mUnk_04 != 0) {
        FormatMacAddress(b3, &b0);
        FormatMacAddress(b2, &b1);
    }
    return 1;
}

s32 ParseExchangeResultPacketItems(u8 *a0) {
    s32 v1;
    u8 *v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    char *v11;

    v2 = a0 + 8;
    v4 = v2;
    v1 = 0;
    v3 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(((struct Unkov004_0227a894 *) a0)->mUnk_00);
    while ((v5 = ReadNextItem(&v4, v2 + v3, &v6, &v7)) != 0) {
        switch (v6) {
            case 0x201:
                __builtin__clear(gExchangeResultItems.mUnk_100, 0x20);
                memcpy(gExchangeResultItems.mUnk_100, v5, v7);
                v1 = 1;
                break;
            case 0x202:
                data_ov004_022f0790.mUnk_00 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v5);
                break;
            case 0x203: {
                u16 v9 = *(u16 *) v5;

                for (v8 = 0; v8 < 4; v8++) {
                    gExchangeResultItems.mUnk_12c.mUnk_30[v8].mUnk_00 =
                        SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(v9);
                }
                break;
            }
            case 0x204: {
                u16 v9 = *(u16 *) v5;

                for (v8 = 0; v8 < 4; v8++) {
                    gExchangeResultItems.mUnk_12c.mUnk_30[v8].mUnk_04 =
                        SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(v9);
                }
                break;
            }
            case 0x205:
                data_ov004_022f0790.mUnk_04 = SearchEntriesAndStoreEntryWithBit4NewlyCleared_inline(*(u16 *) v5);
                break;
            case 0x206:
            case 0x207:
            case 0x208:
            case 0x209:
                memset(data_ov004_022f0790.mUnk_30[v6 - 0x206].mUnk_08, 0, 0x20);
                if (data_ov004_022f0790.mUnk_30[0].mUnk_00 == 1) {
                    v11 = data_ov004_022f0790.mUnk_30[v6 - 0x206].mUnk_08;
                    for (v8 = 0; v8 < v7; v8++) {
                        v11 += FormatByteAsHex(v11, *(s8 *) v5++);
                    }
                } else {
                    memcpy(data_ov004_022f0790.mUnk_30[v6 - 0x206].mUnk_08, v5, v7);
                }
                break;
            case 0x20a:
                __builtin__clear(&gExchangeResultItems.mUnk_1fc, 0x48);
                memcpy(&gExchangeResultItems.mUnk_1fc, v5, v7);
                break;
        }
    }
    return v1;
}

s32 ParseHexText(u8 *a0, char *a1, s32 a2) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = v1; v2 < a2; v2++) {
        v3 = a1[v2];

        switch (v3) {
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
            case '8':
            case '9':
                v1 += v3 - '0';
                break;
            case 'a':
            case 'b':
            case 'c':
            case 'd':
            case 'e':
            case 'f':
                v1 += v3 - 0x57;
                break;
            case 'A':
            case 'B':
            case 'C':
            case 'D':
            case 'E':
            case 'F':
                v1 += v3 - 0x37;
                break;
            default:
                return 0;
        }
        if (v2 % 2 == 0) {
            v1 <<= 4;
        } else {
            a0[v2 / 2] = v1;
            v1 = 0;
        }
    }
    return 1;
}

s32 FillExchangeResultFromItems(void) {
    s32 v1;
    s32 v2;

    v1 = 1;
    strcpy(gExchangeResult.mText, (char *) gExchangeResultItems.mUnk_100);
    switch (data_ov004_022f0790.mUnk_00) {
        case 0:
            data_ov004_022f0590.mUnk_0c = 0;
            break;
        case 1:
            if (data_ov004_022f0790.mUnk_04 == 0) {
                v1 = -7;
                break;
            }
            data_ov004_022f0590.mUnk_10 = data_ov004_022f0790.mUnk_04;
            for (v2 = 0; v2 < 4; v2++) {
                char b0[0x21];
                char *v3 = b0;

                memcpy(b0, data_ov004_022f0790.mUnk_30[v2].mUnk_08, 0x20);
                b0[0x20] = 0;
                switch (strlen(b0)) {
                    case 0:
                        break;
                    case 5:
                        data_ov004_022f0590.mUnk_0c = 1;
                        *(struct Unkov004_0227b024 *) gExchangeResult.mValueBytes[v2] =
                            *(struct Unkov004_0227b024 *) v3;
                        break;
                    case 10:
                        data_ov004_022f0590.mUnk_0c = 1;
                        ParseHexText(gExchangeResult.mValueBytes[v2], v3, 10);
                        break;
                    case 13:
                        data_ov004_022f0590.mUnk_0c = 2;
                        *(struct Unkov004_0227b024B *) gExchangeResult.mValueBytes[v2] =
                            *(struct Unkov004_0227b024B *) v3;
                        break;
                    case 26:
                        data_ov004_022f0590.mUnk_0c = 2;
                        ParseHexText(gExchangeResult.mValueBytes[v2], v3, 26);
                        break;
                    case 16:
                        data_ov004_022f0590.mUnk_0c = 3;
                        *(struct Unkov004_0227b024C *) gExchangeResult.mValueBytes[v2] =
                            *(struct Unkov004_0227b024C *) v3;
                        break;
                    case 32:
                        data_ov004_022f0590.mUnk_0c = 3;
                        ParseHexText(gExchangeResult.mValueBytes[v2], v3, 32);
                        break;
                    default:
                        v1 = -7;
                        break;
                }
            }
            break;
        case 2:
            data_ov004_022f0590.mUnk_0c = 4;
            __memcpy(&gExchangeResult.mItem20aWords, &gExchangeResultItems.mUnk_1fc, 0x40);
            break;
        case 3:
            data_ov004_022f0590.mUnk_0c = 5;
            __memcpy(&gExchangeResult.mItem20aWords, &gExchangeResultItems.mUnk_1fc, 0x40);
            break;
        default:
            v1 = -7;
            break;
    }
    return v1;
}

#pragma thumb off

ExchangeResult gExchangeResult;
u8 gBodyBuffer[8];
