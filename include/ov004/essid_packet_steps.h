#pragma once

#include "types.h"
#include "access_point_search.h"
#include "code_0229fcb8.h"
#include "code_022a0224.h"

#define VALUE_RECORDS_STATUS_RETRY 0
#define VALUE_RECORDS_STATUS_SUCCEEDED 1
#define VALUE_RECORDS_STATUS_FAILED 2
#define ESSID_REQUEST_STEP_ITEM_CHAIN 0
#define ESSID_REQUEST_STEP_WANTED_MASK 1
#define ESSID_REQUEST_STEP_FINISH 2
#define ESSID_ERROR_NONE 1
#define ESSID_ERROR_ALLOC_FAILED 2
#define ESSID_ERROR_ITEM_CHAIN_BUILD 3
#define ESSID_ERROR_SOCKET_OPTION 0xb
#define ESSID_ERROR_START_SOCKETS 0xc
#define ESSID_ERROR_NO_VALID_REPLY_ITEM_CHAIN 0xf
#define ESSID_ERROR_NO_VALID_REPLY_WANTED_MASK 0x10
#define ESSID_ERROR_NO_VALID_REPLY_FINISH 0x11
#define ESSID_ERROR_FIRST_RECORD_NOT_WANTED 0x13
#define ESSID_ERROR_REPLY_STATUS_FIRST 0x14
#define ESSID_ERROR_REPLY_STATUS_SECOND 0x15
#define ESSID_ERROR_ITEM_CHAIN_BAD_COUNT 0x16
#define ESSID_ERROR_REPLY_STATUS_OTHER 0x18
#define ESSID_ERROR_SEND_FAILED_BASE 0x1000
#define VALUE_RECORD_MASK_KEY_SET_FIRST 1
#define VALUE_RECORD_MASK_KEY_SET_SECOND 2
#define VALUE_RECORD_MASK_SINGLE_VALUE_FIRST 4
#define VALUE_RECORD_MASK_SINGLE_VALUE_SECOND 8
#define VALUE_RECORD_MASK_ALL 0xf
#define ESSID_REQUEST_DEFAULT_COUNT 10
#define ESSID_REQUEST_DEFAULT_DELAY_MS 100
#define ESSID_REQUEST_OWN_ADDRESS 0xc0a80b65
#define ESSID_REQUEST_DEFAULT_DESTINATION_ADDRESS 0xc0a80b01
#define ESSID_PACKET_MAGIC_BYTE 0x11
#define ESSID_RATE_CODE_BASIC 0x80
#define RAW_ENTRY_MODE_MASK 3
#define MELCO_LENGTH_KIND_WEP_KEY_5_BYTES 1
#define MELCO_LENGTH_KIND_WEP_KEY_13_BYTES 2
#define MELCO_LENGTH_KIND_WEP_KEY_16_BYTES 3
// mKind of a packet header: what the packet asks for or answers
#define ESSID_PACKET_KIND_ITEM_CHAIN 0x1000
#define ESSID_PACKET_KIND_ITEM_CHAIN_REPLY 0x1010
#define ESSID_PACKET_KIND_WANTED_MASK 0x2000
#define ESSID_PACKET_KIND_RECORDS_REPLY 0x2010
#define ESSID_PACKET_KIND_FINISH 0x3000
#define ESSID_PACKET_KIND_FINISH_REPLY 0x3010
// Bits of mFlags of a packet header
#define ESSID_PACKET_FLAG_ENCRYPTED 1
#define ESSID_PACKET_FLAG_ACCEPTS_KEY_STREAM 0x10
// ValueRecordsRequestItem.mItemType
#define ESSID_ITEM_TYPE_DEVICE_NAME 0x50
#define PACKET_ITEM_TRAILER 0x60
#define SLOT_BYTES_ITEM 0x70
// SOCSockAddrIn.mFamily of an IPv4 socket.
#define SOCKET_FAMILY_IPV4 2

typedef struct ValueRecordsRequestItem {
    /* 000 */ u8 mItemType;
    /* 002 */ u16 mItemLength;
    /* 004 */ u8 mItemBytes[0x100];
} ValueRecordsRequestItem;

enum {
    VALUE_RECORDS_RESULT_OK,
    VALUE_RECORDS_RESULT_NO_ENTRY_FOUND,
    VALUE_RECORDS_RESULT_SEVERAL_ENTRIES_FOUND,
    VALUE_RECORDS_RESULT_NO_VALID_REPLY_ITEM_CHAIN,
    VALUE_RECORDS_RESULT_NO_VALID_REPLY_WANTED_MASK,
    VALUE_RECORDS_RESULT_NO_VALID_REPLY_FINISH,
    VALUE_RECORDS_RESULT_BAD_RECORDS,
    VALUE_RECORDS_RESULT_REPLY_STATUS_FIRST,
    VALUE_RECORDS_RESULT_REPLY_STATUS_SECOND,
    VALUE_RECORDS_RESULT_FAILED = 0xf,
};

typedef struct ValueRecordsRequest {

    /* 000 */ u16 mWantedRecordMask;
    /* 002 */ ValueRecordsRequestItem mItem;
    /* 106 */ s16 mScanRetryLimit;
    /* 108 */ s16 mScanRetryDelayMs;
    /* 10a */ s16 mSendAttemptLimit;
    /* 10c */ s16 mSendAttemptDelayMs;
    /* 10e */ s16 mReceiveTimeoutMs;
    /* 110 */ u8 mMacAddress[6];
    /* 116 */ u8 mResultCode;
    /* 117 */ u8 mRecordBytes[0x154];
} ValueRecordsRequest;

typedef struct RequestState {
    /* 00 */ u8 *mItemBytes;
    /* 04 */ u32 mItemLength;
    /* 08 */ u32 mWantedRecordMask;
    /* 0c */ s32 mFoundRecordMask;
    /* 10 */ u32 mDestinationAddress;
    /* 14 */ u32 mAddressMask;
    /* 18 */ s8 mAddressApplied;
    /* 19 */ s8 mItemType;
    /* 1a */ u8 pad_1a[2];
} RequestState;

typedef struct EssidEntry {
    /* 00 */ u32 mEssidLength;
    /* 04 */ u8 mEssid[0x20];
    /* 24 */ u32 mChannel;
    /* 28 */ u8 pad_28[8];
    /* 30 */ u8 mAddress[6];
    /* 38 */ u32 mCodeCount;

    /* 3c */ u8 mCodes[0x10];
    /* 4c */ u32 mBeaconPeriod;
    /* 50 */ u32 mMode;
} EssidEntry;

typedef struct EssidEntryList {
    /* 00 */ s32 mCount;
    /* 04 */ EssidEntry mEntries[1];
} EssidEntryList;

typedef struct EssidMelcoRequest {
    /* 00 */ u32 mEssidLength;
    /* 04 */ u8 mEssid[0x20];
    /* 24 */ BOOL mUseSharedKey;
    /* 28 */ s32 mMelcoLength;
    /* 2c */ u8 mMelcoBytes[0x10];
} EssidMelcoRequest;

typedef struct MaskCodeEntry {
    u16 mMask;
    u8 mCode;
    u8 pad_3;
} MaskCodeEntry;

typedef struct RetryLimit {
    /* 0 */ s16 mCount;
    /* 2 */ s16 mDelayMs;
} RetryLimit;

typedef struct WaitTimeout {
    /* 0 */ s32 mSeconds;
    /* 4 */ s32 mMicroseconds;
} WaitTimeout;

typedef struct PacketTag {
    /* 0 */ u8 mBytes[6];
    /* 6 */ u16 mSequence;
} PacketTag;

typedef struct SendPacketScratch {
    /* 00 */ u32 mDestinationAddress;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ u32 mOwnAddress;
} SendPacketScratch;

typedef struct PacketBuffer {
    /* 00 */ s32 mDescriptor;
    /* 04 */ u32 mReceivedLength;
    /* 08 */ u8 pad_08[4];
    /* 0c */ u8 mBytes[0x5ec];
} PacketBuffer;

typedef struct PacketItem {
    /* 00 */ u8 mType;
    /* 02 */ u16 mLength;
    /* 04 */ u16 mNextOffset;
    /* 06 */ u8 mValue[1];
} PacketItem;

typedef struct PacketItemContainer {
    union {
        PacketItem mItem;
        struct {
            /* 0 */ u8 mType;
            /* 1 */ u8 mUnk_01;
            /* 2 */ u16 mLength;
            union {
                /* 4 */ u32 mFirstWord;
                PacketItem mFirstItem;
            };
        };
    };
} PacketItemContainer;

typedef struct WantedMaskItem {
    /* 0 */ u8 mType;
    /* 1 */ u8 mHasNext;
    /* 2 */ u16 mLength;
    /* 4 */ u32 mWantedRecordMask;
} WantedMaskItem;

typedef struct KeyStreamState {
    /* 00 */ u32 mIndex;
    /* 04 */ u32 mSwapIndex;
    /* 08 */ u8 *mTable;
    /* 0c */ u32 mTableCount;
} KeyStreamState;

typedef struct PayloadRecord {
    /* 00 */ u16 mLength;
    /* 02 */ u8 mKeyPrefix[2];
    /* 04 */ u8 mBytes[1];
} PayloadRecord;

typedef struct PacketHeader {
    /* 00 */ u16 mNonzeroWord;
    /* 02 */ u16 mUnused02;
    /* 04 */ u16 mUnused04;
    /* 06 */ u16 mKind;
    /* 08 */ u16 mUnused08;
    /* 0a */ u16 mPayloadLength;
    /* 0c */ u16 mFlags;
    /* 0e */ s8 mPayloadCrc;
    /* 0f */ s8 mMagicByte;
    /* 10 */ u8 mTag[8];
} PacketHeader;

typedef struct OutgoingPacketItem {
    /* 00 */ s8 mType;
    /* 01 */ u8 mHasNext;
    /* 02 */ u16 mLength;
    /* 04 */ u16 mNextOffset;
    /* 06 */ u8 mValue[1];
} OutgoingPacketItem;

typedef struct ItemContainer {
    /* 00 */ u8 mUnused00;
    /* 02 */ u16 mLength;
    /* 04 */ u8 mItems[1];
} ItemContainer;

typedef struct PacketFieldValues {
    /* 00 */ s8 mPayloadCrc;
    /* 02 */ s16 mFlags;
    /* 04 */ s16 mPayloadLength;
} PacketFieldValues;

enum {
    PAYLOAD_ITEM_CHAIN = 1,
    PAYLOAD_ITEM_WANTED_MASK = 2,
    PAYLOAD_ITEM_STATUS = 7,
};

enum {
    CHAIN_ITEM_SLOT0,
    CHAIN_ITEM_SLOT1,
    CHAIN_ITEM_SLOT2,
    CHAIN_ITEM_DESTINATION_ADDRESS = 5,
    CHAIN_ITEM_ADDRESS_MASK,
};

enum {
    PACKET_GROUP_ITEM_SECOND = 8,
    PACKET_GROUP_ITEM_FIRST,
};

enum {
    GROUP_SUB_ITEM_WEP_KEYS_5_BYTES = 3,
    GROUP_SUB_ITEM_WEP_KEYS_13_BYTES,
    GROUP_SUB_ITEM_SINGLE_VALUE_RECORD0,
    GROUP_SUB_ITEM_SINGLE_VALUE_RECORD1,
    GROUP_SUB_ITEM_SLOT_BYTES = 10,
};

enum {
    RECORD_ITEM_WEP_KEY_SHORT0 = 0x10,
    RECORD_ITEM_WEP_KEY_SHORT1,
    RECORD_ITEM_WEP_KEY_SHORT2,
    RECORD_ITEM_WEP_KEY_SHORT3,
    RECORD_ITEM_STRING_FIRST = 0x15,
    RECORD_ITEM_WEP_KEY_LONG0 = 0x20,
    RECORD_ITEM_WEP_KEY_LONG1,
    RECORD_ITEM_WEP_KEY_LONG2,
    RECORD_ITEM_WEP_KEY_LONG3,
    RECORD_ITEM_STRING_SECOND = 0x25,
    // Items of a reply that hold one record each
    RECORD_ITEM_SINGLE_VALUE_FIRST = 0x30,
    RECORD_ITEM_SINGLE_STRING_FIRST = 0x35,
    RECORD_ITEM_SINGLE_VALUE_SECOND = 0x40,
    RECORD_ITEM_SINGLE_STRING_SECOND = 0x45,
};

typedef struct SingleValueRecord {
    /* 00 */ u8 pad_00[4];
    /* 04 */ u32 mValueLength;
    /* 08 */ u8 mString[0x28];
    /* 30 */ u8 mValue[0x40];
} SingleValueRecord;

typedef struct FourValueRecord {
    /* 000 */ u8 pad_000[4];
    /* 004 */ u32 mValueLength;
    /* 008 */ u8 mString[0x28];
    /* 030 */ u8 mWepKeys[4][0x40];
} FourValueRecord;

typedef struct ParsedItems {
    /* 000 */ u8 pad_000[8];
    /* 008 */ FourValueRecord mFourValueRecord0;
    /* 138 */ FourValueRecord mFourValueRecord1;
    /* 268 */ SingleValueRecord mSingleValueRecord0;
    /* 2d8 */ SingleValueRecord mSingleValueRecord1;
    /* 348 */ u8 pad_348[8];
} ParsedItems;

typedef struct Packet {
    /* 00 */ u16 mNonzeroWord;
    /* 02 */ u8 pad_02[4];
    /* 06 */ u16 mKind;
    /* 08 */ u8 pad_08[2];
    /* 0a */ u16 mPayloadLength;
    /* 0c */ u16 mFlags;
    /* 0e */ u8 mPayloadCrc;
    /* 0f */ u8 mMagicByte;
    /* 10 */ PacketTag mTag;
    /* 18 */ u8 mPayload[1];
} Packet;

#ifdef __cplusplus
extern "C" {
#endif

extern SOCConfig gEssidSocketConfig;
extern u8 gItemTypesToFind[2];
extern s32 gReportedState;
extern s32 gSocketDescriptor;
extern s32 gRandomSeeded;
extern EssidEntryList *gScannedEssidList;
extern s32 gUseKeyStream;
extern EssidEntryList *gRequestedEssidList;
extern PacketBuffer *gRequestPacketBuffer;
extern s32 gErrorCode;
extern u8 gSavedTagBytes[8];
extern u32 gRandomState[3];
extern RequestState gRequestState;
extern u8 gKeyStreamKey[0x78];
extern u8 gItemSlots[5][0x80];
extern u32 gCrcTable[0x100];
extern ParsedItems gParsedItems[2];

s32 RunValueRecordsRequest(ValueRecordsRequest *req);
s32 RunValueRecordsRequestSteps(ValueRecordsRequest *req);
u32 GetNextAddressInMask(u32 addr, u32 mask);
void ReleaseEssidEntryLists(void);
void InitRequestState(ValueRecordsRequest *req);
void SetErrorCode(s32 code);
s32 GetErrorCode(void);
s32 CheckAndCopyValueRecordsToRequest(ValueRecordsRequest *request);
s32 CheckBytesInRange0x20To0x7f(const u8 *bytes, s32 count);
s32 CheckSingleEssidAossEntry(EssidEntryList *entryList);
s32 FillEssidAossAndMelcoRequest(EssidMelcoRequest *request);
void FillPacketTags(s32 count, PacketTag *tags, const u8 *tagBytes);
s32 ReportStateChange(s32 state);
s32 AdvanceStepByKind(s32 mode, PacketBuffer *buffer, s32 *attempts, PacketTag *list, s32 descriptor);
s32 AdvanceStepForItemChainReply(s32 mode, PacketBuffer *buffer, s32 *attempts, PacketTag *list);
s32 AdvanceStepForRecordsReply(s32 mode, PacketBuffer *buffer, s32 *attempts, PacketTag *list);
s32 AdvanceStepForFinishReply(s32 mode, PacketBuffer *buffer, s32 *attempts, PacketTag *list);
s32 CheckPacketAndXorPayload(Packet *packet);
s32 CheckTagAgainstSavedBytesOrFirstRequest(s32 kind, const u8 *tag);
s32 XorSwapAndCheckTag(PacketTag *expectedTag, PacketTag *incomingTag);
s32 ParseItemChain(PacketItem *firstItem, u8 *slots);
u32 ReadLittleEndianValue(const u8 *bytes, s32 count);
s32 ParseFourValueItems(PacketItem *container, FourValueRecord *record);
s32 ParseSingleValueItems(PacketItem *container, SingleValueRecord *record);
s32 CopyFirstItemValueIfSlotBytes(PacketItem *container, u8 *output);
s32 FindItemAndParseSubItems(s32 index, PacketItem *item, s32 remaining, ParsedItems *parsedItems, u8 *slots);
s32 IsKeyStreamAcceptedBitSet(u32 value);
s32 ReportStateAndSendPacketForMode(s32 mode, SendPacketScratch *buf, PacketTag *list, s32 id);
s32 SendItemChainPacket(SendPacketScratch *buf, PacketTag *list, s32 descriptor);
s32 SendWantedMaskPacket(SendPacketScratch *buf, PacketTag *list, s32 descriptor);
s32 SendFinishPacket(SendPacketScratch *buf, PacketTag *list, s32 descriptor);
s16 BuildTwoItemChain(void *buffer);
void FillPayloadRecord(s32 useKeyStream, void *destination, const void *source, s16 *length, s16 *flags, s8 *crc);
void FillPacketHeader(void *buffer, s32 kind, s32 payloadLength, s32 flags, s8 payloadCrc, s8 byte0f,
                      const u8 *tagBytes);
s32 SendPacket(void *packet, s32 length, u32 target, s32 descriptor);
s32 XorBytesWithRandomKeyStreamAndComputeCrc(const u8 *src, u8 *dst, s32 length, s8 *crc, u8 *keyPrefix,
                                             const u8 *keyTail, s32 keyTailLength);
s32 XorBytesWithKeyStreamAndCheckCrc(const u8 *src, u8 *dst, s32 length, u32 expectedCrc, const u8 *keyPrefix,
                                     const u8 *keyTail, s32 keyTailLength);
void InitKeyStream(KeyStreamState *state, const u8 *key, u32 keyLength, u32 count);
void XorWithKeyStream(KeyStreamState *state, u8 *dst, const u8 *src, u32 count);
u32 NextKeyStreamByte(KeyStreamState *state);
u8 ComputeCrcLowByte(const u8 *bytes, s32 count);
u32 ComputeCrc(u32 crc, const u8 *bytes, s32 count, s32 tableBuilt, u32 *table);
void InitCrcTable(s32 unused, u32 *table);
s32 XorAndSwapBytesWithKey(u8 *buffer, s32 size, const s8 *key, s32 keyLength);
void FillIndexXorKeyBytes(s32 round, s8 *output, s32 size, const s8 *key, s32 keyLength);
void XorSecondHalf(const s8 *key, u8 *buffer, s32 size);
void SwapBufferHalves(u8 *buffer, s32 size, u8 *scratch);
void *AllocSocketMemory(u32 name, int size);
void FreeSocketMemory(u32 name, void *pointer, u32 size);
s32 StartSocketsWithAddress(u32 address, u32 mask, u32 router);
s32 StopSocketsAndDisconnectEssid(void);
s32 CompareBytes(const u8 *left, const u8 *right, s32 count);
void CopyBytes(void *destination, const void *source, u32 size);
void FillBytes2(void *buffer, s32 value, u32 size);
s32 RecvFromSocket(s32 id, void *buffer, s32 length, s32 flags, SOCSockAddrIn *out, s32 *outLength);
s32 PollSocketWithTimeout(s32 descriptorCount, struct SOCPollFD *set, void *unusedSecondSet, void *unusedThirdSet,
                          WaitTimeout *timeout);
s32 SendToSocket(s32 descriptor, void *buffer, s32 length, s32 flags, SOCSockAddrIn *address, u32 addressLength);
s32 SocketReturnArgument(s32 id, s32 unusedLevel, s32 unusedOption, void *value, s32 length);
s32 OpenSocket(s32 domain, s32 type, s32 protocol);
s32 BindSocket(s32 id, SOCSockAddrIn *addr, u32 length);
s32 CloseSocket(s32 descriptor);
u32 SwapBytes32(u32 input);
u16 PacketSwapBytes16(u16 value);
u32 PacketSwapBytes32(u32 input);
u16 SwapBytes16(u16 value);
int GetStringLength2(const void *string);
u16 NextRandomValue(void);
void SetPollEntryForRead(s32 value, struct SOCPollFD *object);
void ClearPollEntry(struct SOCPollFD *entry);

#ifdef __cplusplus
}
#endif
