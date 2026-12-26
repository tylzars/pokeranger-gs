#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "ov004/code_02278e8c.h"
#include "types.h"

#pragma thumb on

u8 data_ov004_022b181c[11] = "ESSID-AOSS";
u8 data_ov004_022ef4a4[28];
u8 gItemSlots[640];
struct ParsedItems gParsedItems[2];

s32 GetNextAddressInMask(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    u32 v3;

    v1 = a0 & a1;
    v2 = ~a1;
    v3 = (a0 & v2) + 1 | v1;
    if (v3 >= (v2 | v1)) {
        v3 = 1 | v1;
    }
    return v3;
}

void ReleaseEssidEntryLists(void) {
    struct EssidEntryList *v1;
    struct EssidEntryList *v2;

    v1 = gUseKeyStream.mUnk_0c;
    if (v1) {
        CallEssidFreeFunction(v1);
        gUseKeyStream.mUnk_0c = 0;
    }
    v2 = gUseKeyStream.mUnk_04;
    if (v2 != 0) {
        CallEssidFreeFunction(v2);
        gUseKeyStream.mUnk_04 = 0;
    }
}

void InitRequestState(struct ValueRecordsRequest *a0) {
    FillBytes2(&gSavedTagBytes, 0, 8);
    gUseKeyStream.mUnk_10 = 1;
    FillBytes2(data_ov004_022ef4a4, 0, 0x1c);
    gUseKeyStream.mUnk_24 = a0->mItem.mItemBytes;
    gUseKeyStream.mUnk_28 = a0->mItem.mItemLength;
    gUseKeyStream.mUnk_2c = 0xf & a0->mWantedRecordMask;
    data_ov004_022ef4a0.mUnk_1d = a0->mItem.mItemType;
    gUseKeyStream.mUnk_30 = 0;
    gUseKeyStream.mUnk_34 = 0xc0a80b01;
    data_ov004_022ef4a0.mUnk_1c = 0;
}

void SetErrorCode(s32 a0) {
    gUseKeyStream.mUnk_10 = a0;
}

s32 GetErrorCode(void) {
    return gUseKeyStream.mUnk_10;
}

s32 CheckAndCopyValueRecordsToRequest(struct ValueRecordsRequest *a0) {
    struct SingleValueRecord *v1 = &gParsedItems[0].mSingleValueRecord0;
    struct Unkov004_02277734 *v2 = &a0->mRecordBytes;
    struct FourValueRecord *v4 = &gParsedItems[0].mFourValueRecord0;
    struct FourValueRecord *v5 = &gParsedItems[0].mFourValueRecord1;
    struct SingleValueRecord *v3 = &gParsedItems[0].mSingleValueRecord1;

    if (v2 == 0) {
        return -1;
    }
    a0->mWantedRecordMask = gUseKeyStream.mUnk_2c & gUseKeyStream.mUnk_30;
    FillBytes2(v2, 0, 0x154);
    if ((1 & a0->mWantedRecordMask) != 0) {
        CopyBytes(v2, v4->mWepKeys, v4->mValueLength);
        CopyBytes(v2->mUnk_06, v4->mUnk_70, v4->mValueLength);
        CopyBytes(v2->mUnk_0c, v4->mUnk_b0, v4->mValueLength);
        CopyBytes(v2->mUnk_12, v4->mUnk_f0, v4->mValueLength);
        if (CheckBytesInRange0x20To0x7f(v4->mString, GetStringLength2(v4->mString)) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_18, v4->mString, GetStringLength2(v4->mString));
    }
    if ((2 & a0->mWantedRecordMask) != 0) {
        CopyBytes(v2->mUnk_39, v5->mWepKeys, v5->mValueLength);
        CopyBytes(v2->mUnk_47, v5->mUnk_70, v5->mValueLength);
        CopyBytes(v2->mUnk_55, v5->mUnk_b0, v5->mValueLength);
        CopyBytes(v2->mUnk_63, v5->mUnk_f0, v5->mValueLength);
        if (CheckBytesInRange0x20To0x7f(v5->mString, GetStringLength2(v5->mString)) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_71, v5->mString, GetStringLength2(v5->mString));
    }
    if ((4 & a0->mWantedRecordMask) != 0) {
        if (CheckBytesInRange0x20To0x7f(v1->mValue, v1->mValueLength - 1) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_92, v1->mValue, v1->mValueLength);
        if (CheckBytesInRange0x20To0x7f(v1->mString, GetStringLength2(v1->mString)) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_d2, v1->mString, GetStringLength2(v1->mString));
    }
    if ((8 & a0->mWantedRecordMask) != 0) {
        if (CheckBytesInRange0x20To0x7f(v3->mValue, v3->mValueLength - 1) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_f3, v3->mValue, v3->mValueLength);
        if (CheckBytesInRange0x20To0x7f(v3->mString, GetStringLength2(v3->mString)) != 0) {
            goto fail;
        }
        CopyBytes(v2->mUnk_133, v3->mString, GetStringLength2(v3->mString));
    }
    a0->mResultCode = 0;
    return 0;
fail:
    FillBytes2(v2, 0, 0x154);
    return -1;
}

s32 CheckBytesInRange0x20To0x7f(u8 *a0, s32 a1) {
    s32 v1;
    u32 v2;

    for (v1 = 0; v1 < a1; v1++) {
        v2 = *a0;
        a0++;
        if (v2 < 0x20 || v2 > 0x7f) {
            return -1;
        }
    }
    return 0;
}

s32 CheckSingleEssidAossEntry(struct EssidEntryList *a0) {
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v4 = 0;
    v3 = 0;
    v5 = v2 = a0->mCount;
    if (v2 == 0) {
        return 5;
    }
    if (v2 > 0x40) {
        v5 = 0x40;
    }
    for (v6 = 0; v6 < v5; v6++) {
        if ((1 & a0->mEntries[v6].mMode) != 0 &&
            a0->mEntries[v6].mEssidLength == GetStringLength2(data_ov004_022b181c) &&
            CompareBytes(a0->mEntries[v6].mEssid, data_ov004_022b181c, GetStringLength2(data_ov004_022b181c)) == 0) {
            v3++;
        }
    }
    if (v3 > 1) {
        v4 = 4;
    }
    if (v3 == 0) {
        v4 = 5;
    }
    return v4;
}

s32 FillEssidAossAndMelcoRequest(struct EssidMelcoRequest *a0) {
    u32 v1;

    a0->mEssidLength = GetStringLength2(data_ov004_022b181c);
    CopyBytes(&a0->mEssid, data_ov004_022b181c, a0->mEssidLength);
    a0->mUseSharedKey = 1;
    a0->mMelcoLength = GetStringLength2(data_ov004_022b1828);
    v1 = a0->mMelcoLength;
    if (v1 > 0xd) {
        return -1;
    }
    CopyBytes(a0->mMelcoBytes, data_ov004_022b1828, v1);
    return 0;
}

void FillPacketTags(s32 a0, struct PacketTag *a1, void *a2) {
    struct PacketTag *v1;
    s32 v2;

    v1 = a1;
    v2 = 0;
    if (a0 > 0) {
        do {
            CopyBytes(v1, a2, 6);
            v1->mSequence = NextRandomValue();
            v1->mSequence = PacketSwapBytes16(v1->mSequence);
            v2++;
            v1++;
        } while (v2 < a0);
    }
}

s32 ReportStateChange(s32 a0) {
    if (a0 == -1) {
        gSocketDescriptor.mUnk_04 = a0;
        return 0;
    }
    if (gSocketDescriptor.mUnk_04 != a0) {
        gSocketDescriptor.mUnk_04 = a0;
        return CallStateChangeCallback(a0);
    }
    return 0;
}

s32 AdvanceStepByKind(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3, s32 a4) {
    s32 v1;
    s32 v2;
    struct PacketTag *v3;
    struct Packet *v4;
    s32 v5;

    v1 = a0;
    v2 = a1->mBytes.mNonzeroWord;
    v3 = a3;
    v4 = &a1->mBytes;
    if (SwapBytes16(v2) < 1U) {
        *a2 = *a2 + 1;
        return v1;
    }
    if (v4->mMagicByte != 0x11) {
        *a2 = *a2 + 1;
        return v1;
    }
    if (CheckPacketAndXorPayload(&a1->mBytes) > 0) {
        *a2 = *a2 + 1;
        return v1;
    }
    v5 = SwapBytes16(v4->mKind);
    switch (v5) {
        case 0x1010:
            v1 = AdvanceStepForItemChainReply(v1, a1, a2, v3);
            break;
        case 0x2010:
            v1 = AdvanceStepForRecordsReply(v1, a1, a2, v3);
            break;
        case 0x3010:
            v1 = AdvanceStepForFinishReply(v1, a1, a2, v3);
            break;
    }
    return v1;
}

s32 AdvanceStepForItemChainReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3) {
    struct Packet *v1;
    struct Unkov004_02277cc0 *v2;
    s32 v3;
    s32 v4;

    if (a0 != 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v1 = &a1->mBytes;
    v2 = &a1->mUnk_24;
    if (XorSwapAndCheckTag(a3, &v1->mTag) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (SwapBytes16(v2->mLength) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    v3 = v2->mType;
    if (v3 == 7) {
        if (PacketSwapBytes32(v2->mNextOffset) == -2) {
            SetErrorCode(0x14);
        } else if (PacketSwapBytes32(v2->mNextOffset) == -3) {
            SetErrorCode(0x15);
        } else {
            SetErrorCode(0x18);
        }
        return -1;
    }
    if (v3 != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    v4 = ParseItemChain(&v2->mNextOffset, gItemSlots);
    if (v4 < 0) {
        if (v4 == -2) {
            SetErrorCode(0x16);
            return -1;
        }
        *a2 = *a2 + 1;
        return a0;
    }
    gUseKeyStream.mUnk_00 = IsKeyStreamAcceptedBitSet(SwapBytes16(v1->mFlags));
    *a2 = 0;
    return 1;
}

s32 AdvanceStepForRecordsReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3) {
    struct Packet *v1;
    struct Unkov004_02277cc0 *v2;
    s32 v3;
    u8 *v4;

    if (a0 != 1) {
        *a2 = *a2 + 1;
        return a0;
    }
    v1 = &a1->mBytes;
    v2 = &a1->mUnk_24;
    if (XorSwapAndCheckTag(&a3[1], &v1->mTag) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (SwapBytes16(v2->mLength) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (v2->mType == 7) {
        if (PacketSwapBytes32(v2->mNextOffset) == -2) {
            SetErrorCode(0x14);
        } else if (PacketSwapBytes32(v2->mNextOffset) == -3) {
            SetErrorCode(0x15);
        } else {
            SetErrorCode(0x18);
        }
        return -1;
    }
    FillBytes2(gParsedItems, 0, 0x6a0);
    v3 = SwapBytes16(v1->mPayloadLength);
    v4 = gItemSlots;
    if (FindItemAndParseSubItems(0, v2, v3, gParsedItems, v4) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if ((gUseKeyStream.mUnk_30 & gUseKeyStream.mUnk_2c) == 0) {
        return a0;
    }
    *a2 = 0;
    return 2;
}

s32 AdvanceStepForFinishReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3) {
    struct Packet *v2;
    struct Unkov004_02277cc0 *v1;

    if (a0 != 2) {
        *a2 = *a2 + 1;
        return a0;
    }
    v2 = &a1->mBytes;
    v1 = &a1->mUnk_24;
    if (XorSwapAndCheckTag(&a3[2], (struct PacketTag *) ((u8 *) v2 + 0x10)) < 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (v1->mType != 7) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (SwapBytes16(v1->mLength) == 0) {
        *a2 = *a2 + 1;
        return a0;
    }
    if (PacketSwapBytes32(v1->mNextOffset) == 0) {
        return 0x64;
    }
    if (PacketSwapBytes32(v1->mNextOffset) == -2) {
        SetErrorCode(0x14);
        return -1;
    }
    if (PacketSwapBytes32(v1->mNextOffset) == -3) {
        SetErrorCode(0x15);
        return -1;
    }
    SetErrorCode(0x18);
    return -1;
}

s32 CheckPacketAndXorPayload(struct Packet *a0) {
    struct PacketTag v1;
    struct Unkov004_02277d64 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;

    v2 = (struct Unkov004_02277d64 *) (a0 + 1);
    CopyBytes(&v1, &a0->mTag, 8);
    if (XorAndSwapBytesWithKey(&v1, 8, data_ov004_022b1828, GetStringLength2(data_ov004_022b1828)) == -1) {
        SetErrorCode(2);
        return -100;
    }
    v3 = CheckTagAgainstSavedBytesOrFirstRequest(SwapBytes16(a0->mKind), &v1);
    if (v3 != 0) {
        return v3;
    }
    if (SwapBytes16(a0->mKind) == 0x1000) {
        CopyBytes(&gSavedTagBytes, &v1, 8);
    }
    if ((SwapBytes16(a0->mFlags) & 0xf) == 0) {
        return 0;
    }
    v4 = SwapBytes16(v2->mUnk_00);
    v5 = CallEssidAllocFunction(v4);
    if (v5 == 0) {
        SetErrorCode(2);
        return 100;
    }
    if (XorBytesWithKeyStreamAndCheckCrc(v2->mUnk_04, v5, v4, a0->mPayloadCrc, v2->mUnk_02, &gSavedTagBytes, 8) < 0) {
        CallEssidFreeFunction(v5);
        if (GetErrorCode() == 2) {
            return 100;
        }
        return 200;
    }
    CopyBytes(v2, v5, v4);
    a0->mPayloadLength = PacketSwapBytes16((u16) v4);
    CallEssidFreeFunction(v5);
    return 0;
}

s32 CheckTagAgainstSavedBytesOrFirstRequest(s32 a0, struct PacketTag *a1) {
    s32 v4;
    s32 v3;
    u8 *v2;
    s32 v1;

    v1 = 0;
    v2 = gSavedTagBytes.mBytes;
    v3 = 0;
    v4 = 0;
    do {
        if (*v2 != 0) {
            v3 = 1;
            break;
        }
        v4++;
        v2++;
    } while (v4 < 6);
    if (v3 != 0) {
        if (CompareBytes(gSavedTagBytes.mBytes, a1->mBytes, 6) != 0) {
            v1 = 1;
        }
    } else if (a0 != 0x1000) {
        v1 = 2;
    }
    return v1;
}

s32 XorSwapAndCheckTag(struct PacketTag *a0, struct PacketTag *a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    XorAndSwapBytesWithKey(a1, 8, data_ov004_022b1828, GetStringLength2(data_ov004_022b1828));
    if (CompareBytes(a0->mBytes, a1->mBytes, 6) != 0) {
        v1--;
    } else {
        v2 = SwapBytes16(a0->mSequence);
        if (v2 + 1 != SwapBytes16(a1->mSequence)) {
            v1 -= 2;
        }
    }
    return v1;
}

s32 ParseItemChain(void *a0, u8 *a1) {
    struct Unkov004_022781d4 *v1;
    s32 v2;

    FillBytes2(a1, 0, 0x104);
    v1 = (struct Unkov004_022781d4 *) a0;
    while (1) {
        v2 = SwapBytes16(v1->mUnk_02);
        if (v2 <= 0) {
            return -1;
        }
        switch (v1->mUnk_00) {
            case 0:
                CopyBytes(a1, v1->mUnk_06, v2);
                break;
            case 1:
                CopyBytes(a1 + 0x80, v1->mUnk_06, v2);
                break;
            case 2:
                CopyBytes(a1 + 0x100, v1->mUnk_06, v2);
                break;
            case 3:
            case 4:
                if (SwapBytes16(v1->mUnk_06[0]) <= 0) {
                    return -2;
                }
                break;
            case 5:
                gUseKeyStream.mUnk_34 = PacketSwapBytes32(ReadLittleEndianValue(v1->mUnk_06, v2));
                break;
            case 6:
                gUseKeyStream.mUnk_38 = PacketSwapBytes32(ReadLittleEndianValue(v1->mUnk_06, v2));
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) a0 + SwapBytes16(v1->mUnk_04));
    }
    return 0;
}

s32 ReadLittleEndianValue(u8 *a0, s32 a1) {
    s32 v1;
    u8 *v2;
    s32 v3;

    v1 = 0;
    v2 = a0 + (a1 - 1);
    for (v3 = 0; v3 < a1; v3++) {
        v1 = (v1 << 8) + *v2--;
    }
    return v1;
}

s32 ParseFourValueItems(struct Unkov004_0227811c *a0, struct FourValueRecord *a1) {
    struct Unkov004_022781d4 *v1;
    u32 v2;

    v1 = &a0->mValue;
    while (1) {
        v2 = SwapBytes16(v1->mUnk_02);
        switch (v1->mUnk_00) {
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
                if (v2 > 5) {
                    return -1;
                }
                break;
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
                if (v2 > 0xd) {
                    return -1;
                }
                break;
            case 0x15:
            case 0x25:
                if (v2 > 0x21) {
                    return -1;
                }
                break;
        }
        switch (v1->mUnk_00) {
            case 0x10:
            case 0x20:
                CopyBytes(a1->mWepKeys, v1->mUnk_06, v2);
                a1->mValueLength = v2;
                break;
            case 0x11:
            case 0x21:
                CopyBytes(a1->mUnk_70, v1->mUnk_06, v2);
                a1->mValueLength = v2;
                break;
            case 0x12:
            case 0x22:
                CopyBytes(a1->mUnk_b0, v1->mUnk_06, v2);
                a1->mValueLength = v2;
                break;
            case 0x13:
            case 0x23:
                CopyBytes(a1->mUnk_f0, v1->mUnk_06, v2);
                a1->mValueLength = v2;
                break;
            case 0x15:
            case 0x25:
                if (v2 != 0 && v1->mUnk_06[v2 - 1] != 0) {
                    return -1;
                }
                CopyBytes(a1->mString, v1->mUnk_06, v2);
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) &a0->mValue + SwapBytes16(v1->mUnk_04));
    }
    return 0;
}

s32 ParseSingleValueItems(struct Unkov004_0227811c *a0, struct SingleValueRecord *a1) {
    struct Unkov004_022781d4 *v1;
    u32 v2;

    v1 = &a0->mValue;
    while (1) {
        v2 = SwapBytes16(v1->mUnk_02);
        switch (v1->mUnk_00) {
            case 0x30:
            case 0x40:
                if (v2 > 0x40) {
                    return -1;
                }
                break;
            case 0x35:
            case 0x45:
                if (v2 > 0x21) {
                    return -1;
                }
                break;
        }
        switch (v1->mUnk_00) {
            case 0x30:
            case 0x40:
                CopyBytes(a1->mValue, v1->mUnk_06, v2);
                a1->mValueLength = v2;
                break;
            case 0x35:
            case 0x45:
                if (v2 != 0 && v1->mUnk_06[v2 - 1] != 0) {
                    return -1;
                }
                CopyBytes(a1->mString, v1->mUnk_06, v2);
                break;
            default:
                return -1;
        }
        if (v1->mUnk_04 == 0) {
            break;
        }
        v1 = (struct Unkov004_022781d4 *) ((u8 *) &a0->mValue + SwapBytes16(v1->mUnk_04));
    }
    return 0;
}

s32 CopyFirstItemValueIfSlotBytes(struct Unkov004_0227811c *a0, void *a1) {
    struct Unkov004_022781d4 *v1;
    s32 v2;

    v1 = &a0->mValue;
    v2 = SwapBytes16(v1->mUnk_02);
    if (v2 <= 0) {
        return -1;
    }
    if (v1->mUnk_00 != 0x70) {
        return -1;
    }
    CopyBytes(a1, v1->mUnk_06, v2);
    return 0;
}

#pragma thumb off

u8 data_ov004_022b1828[] = "MELCO";
struct PacketTag gSavedTagBytes;
