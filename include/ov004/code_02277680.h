#pragma once

#include "ov004/code_02276b78.h"
#include "types.h"

struct EssidMelcoRequest;
struct PacketBuffer;
struct Packet;
struct Unkov004_02277cc0;
struct Unkov004_02277d64;
struct PacketTag;
struct FourValueRecord;
struct Unkov004_0227811c;
struct SingleValueRecord;
struct Unkov004_022781d4;
struct EssidEntryList;
struct Unkov004_022ef4a0;

typedef struct EssidMelcoRequest {
    /* 00 */ s32 mEssidLength;
    /* 04 */ u8 mEssid;
    /* 05 */ u8 pad_05[0x1f];
    /* 24 */ s32 mUseSharedKey;
    /* 28 */ s32 mMelcoLength;
    /* 2c */ u8 mMelcoBytes[0xd];
} EssidMelcoRequest;

typedef struct PacketTag {
    /* 0 */ u8 mBytes[0x6];
    /* 6 */ u16 mSequence;
} PacketTag;

typedef struct Packet {
    /* 00 */ u16 mNonzeroWord;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mKind;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ u16 mPayloadLength;
    /* 0c */ u16 mFlags;
    /* 0e */ u8 mPayloadCrc;
    /* 0f */ u8 mMagicByte;
    /* 10 */ struct PacketTag mTag;
} Packet;

typedef struct Unkov004_02277cc0 {
    /* 0 */ u8 mType;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mLength;
    /* 4 */ s32 mNextOffset;
} Unkov004_02277cc0;

typedef struct PacketBuffer {
    /* 00 */ s32 mDescriptor;
    /* 04 */ s32 mReceivedLength;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Packet mBytes;
    /* 24 */ struct Unkov004_02277cc0 mUnk_24;
} PacketBuffer;

typedef struct Unkov004_022781d4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06[0x2];
} Unkov004_022781d4;

typedef struct Unkov004_0227811c {
    /* 0 */ u8 mType;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mLength;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ struct Unkov004_022781d4 mValue;
} Unkov004_0227811c;

typedef struct Unkov004_02277d64 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02[0x2];
    /* 4 */ u8 mUnk_04[0x2];
} Unkov004_02277d64;

typedef struct FourValueRecord {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mValueLength;
    /* 008 */ u8 mString[0x28];
    /* 030 */ u8 mWepKeys[0x40];
    /* 070 */ u8 mUnk_70[0x40];
    /* 0b0 */ u8 mUnk_b0[0x40];
    /* 0f0 */ u8 mUnk_f0[0x40];
} FourValueRecord;

typedef struct SingleValueRecord {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mValueLength;
    /* 08 */ u8 mString[0x28];
    /* 30 */ u8 mValue[0x40];
} SingleValueRecord;

typedef struct Unkov004_022ef4a0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s8 mUnk_1c;
    /* 1d */ s8 mUnk_1d;
} Unkov004_022ef4a0;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b181c[];
extern u8 data_ov004_022b1828[];
extern struct Unkov004_022ef4a0 data_ov004_022ef4a0;
extern u8 data_ov004_022ef4a4[];
extern u8 gItemSlots[];
extern struct PacketTag gSavedTagBytes;

s32 GetNextAddressInMask(s32 a0, s32 a1);
void ReleaseEssidEntryLists(void);
void InitRequestState(struct ValueRecordsRequest *a0);
void SetErrorCode(s32 a0);
s32 GetErrorCode(void);
s32 CheckAndCopyValueRecordsToRequest(struct ValueRecordsRequest *a0);
s32 CheckBytesInRange0x20To0x7f(u8 *a0, s32 a1);
s32 CheckSingleEssidAossEntry(struct EssidEntryList *a0);
s32 FillEssidAossAndMelcoRequest(struct EssidMelcoRequest *a0);
void FillPacketTags(s32 a0, struct PacketTag *a1, void *a2);
s32 ReportStateChange(s32 a0);
s32 AdvanceStepByKind(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3, s32 a4);
s32 AdvanceStepForItemChainReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3);
s32 AdvanceStepForRecordsReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3);
s32 AdvanceStepForFinishReply(s32 a0, struct PacketBuffer *a1, s32 *a2, struct PacketTag *a3);
s32 CheckPacketAndXorPayload(struct Packet *a0);
s32 CheckTagAgainstSavedBytesOrFirstRequest(s32 a0, struct PacketTag *a1);
s32 XorSwapAndCheckTag(struct PacketTag *a0, struct PacketTag *a1);
s32 ParseItemChain(void *a0, u8 *a1);
s32 ReadLittleEndianValue(u8 *a0, s32 a1);
s32 ParseFourValueItems(struct Unkov004_0227811c *a0, struct FourValueRecord *a1);
s32 ParseSingleValueItems(struct Unkov004_0227811c *a0, struct SingleValueRecord *a1);
s32 CopyFirstItemValueIfSlotBytes(struct Unkov004_0227811c *a0, void *a1);

#ifdef __cplusplus
}
#endif
