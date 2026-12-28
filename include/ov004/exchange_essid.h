#pragma once

#include "ov004/exchange_status_record.h"
#include "access_point_search.h"
#include "formatted_text_to_buffer.h"
#include "code_0229fcb8.h"
#include "code_022ab20c.h"
#include "wireless_connection_manager.h"

// Values of gExchangeState, the steps of RunExchange.
#define EXCHANGE_STEP_SEARCH_ENTRY 1
#define EXCHANGE_STEP_CONNECT 2
#define EXCHANGE_STEP_OPEN_SOCKET 3
#define EXCHANGE_STEP_WAIT_FIRST_PACKET 4
#define EXCHANGE_STEP_SEND_FIRST_REPLY 5
#define EXCHANGE_STEP_WAIT_SECOND_KEY 6
#define EXCHANGE_STEP_SEND_HASHED_KEY_PART 7
#define EXCHANGE_STEP_WAIT_RESULT 8
#define EXCHANGE_STEP_SEND_RESULT_REPLY 9
#define EXCHANGE_STEP_WAIT_RESEND_RESULT_REPLY 10
// Values of ExchangeResultRecord.mItem202Value: what the record carries.
#define RESULT_ITEM202_NONE 0
#define RESULT_ITEM202_VALUE_TEXTS 1
#define RESULT_ITEM202_WORDS_A 2
#define RESULT_ITEM202_WORDS_B 3
// Port field of the addresses the exchange packets are sent to and received on.
#define EXCHANGE_SOCKET_PORT 0x1e6
// A one-byte SSID of this character is never matched.
// The types of the items of an exchange packet body
#define EXCHANGE_ITEM_MAC_ADDRESS 4
#define EXCHANGE_ITEM_ASKS_MAC 5
#define EXCHANGE_ITEM_SECOND_KEY 0x101
#define EXCHANGE_ITEM_HASHED_KEY_PART 0x102
#define EXCHANGE_ITEM_RECORD_TEXT 0x201
#define EXCHANGE_ITEM_CONTENTS_KIND 0x202
#define EXCHANGE_ITEM_STORE_AS_HEX 0x203
#define EXCHANGE_ITEM_VALUE_TEXT_FIRST 0x206
#define EXCHANGE_ITEM_WORDS 0x20a
#define EXCHANGE_ITEM_TEXT_RECEIVED 0x301
#define EXCHANGE_SSID_SPACE_CHAR 0x20

typedef void (*ExchangeEventCallback)(s32 event, s32 arg);

typedef struct EntrySummary {
    /* 00 */ u32 mSsidLength;
    /* 04 */ u8 mSsid[0x20];
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mAddress[0x6];
    /* 2e */ u16 mBit4Set;
} EntrySummary; /* 30 */

typedef struct EntrySummaryList {
    /* 00 */ u32 mCount;
    /* 04 */ EntrySummary mEntries[1];
} EntrySummaryList;

extern u8 gReceivedTextNonEmpty;
extern ExchangeAllocFunc gAllocFunction;
extern WCMConfig *gExchangeWcmConfig;
extern ExchangeFreeFunc gFreeFunction;
extern s32 gStopRequested;
extern s32 gPacketLength;
extern s32 gSelectedEntryIndex;
extern s32 gExchangeState;
extern s32 gExchangeConnected;
extern s32 gSocketsStarted;
extern WCMWepDesc *gExchangeConnectBlock;
extern s32 gExchangeWcmState;
extern void *gThreadStack;
extern s32 gBodyLength;
extern s32 gExchangeStatus;
extern WCMWork *gExchangeWcmWork;
extern u8 *gAlignedBuffer;
extern u8 *gExchangeSearchAddress;
extern u8 *gExchangeSearchEssid;
extern WMBssDesc *gExchangeConnectRecord;
extern s32 gReplyIncludesMacAddress;
extern void *gAllocatedBuffer;
extern s32 gExchangeConnectOption;
extern WMBssDesc *gRawEntries;
extern s32 gExchangeSearchOption;
extern s32 gThreadStarted;
extern s32 gEventWriteIndex;
extern s32 gEventReadIndex;
extern s32 gEntryCountMax;
extern s32 gExchangeWiFiInitCalled;
extern s32 gExchangeResultCode;
extern ExchangeStatusCallback gStatusCallback;
extern ExchangeEventCallback gExchangeEventCallback;
extern s32 gEvents[];
extern OSMutex gAllocMutex;
extern u8 gExchangeSearchAddressBytes[];
extern u8 gExchangeSearchEssidBytes[];
extern SOCConfig gExchangeSocketConfig;

// Two halfwords in front of a packet, an item or a packet body; a body header holds the body length in the first.
struct BlockHeader {
    /* 0 */ u16 mType;
    /* 2 */ u16 mLength;
};

typedef struct ExchangeResultItem20a {
    /* 00 */ u32 mWords[18];
} ExchangeResultItem20a;

struct ExchangeResultValue {
    /* 00 */ s32 mStoreAsHex;
    /* 04 */ s32 mItem204Value;
    /* 08 */ char mText[0x20];
};

typedef struct ExchangeResultRecord {
    /* 00 */ char mText[0x20];
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 mItem202Value;
    /* 30 */ s32 mItem205Value;
    /* 34 */ u8 pad_34[0x28];
} ExchangeResultRecord;

typedef struct ExchangeResultItems {
    /* 000 */ u8 pad_000[0x100];
    /* 100 */ ExchangeResultRecord mRecord;
    /* 15c */ struct ExchangeResultValue mValues[4];
    /* 1fc */ ExchangeResultItem20a mItem20a;
    /* 244 */ u8 pad_244[0x10];
} ExchangeResultItems; /* 254 */

extern ExchangeResult gExchangeResult;
extern ExchangeResultItems gExchangeResultItems;
extern u8 gMacAddress[];
extern u8 gSelectedEntryAddress[];
extern char gSixAsterisksString[];
extern char gSelectedEntryName[];
extern u8 gBodyBuffer[];

struct KeyBytes {
    /* 00 */ u8 mBytes[0x20];
};

extern u8 gFirstKey[];
extern u8 gSecondKeyReceivedPart[];
extern u8 gPacketBuffer[];
extern const u32 gKeyRoundConstants[];
extern const u32 gReversedTableByte1[];
extern const u32 gReversedTableByte0[];
extern const u32 gSubstitutionTable[256];
extern const u32 gReversedTableByte3[];
extern const u32 gReversedTableByte2[];
extern u8 *gFirstReplyItemBuffer;
extern s32 gFormatAddressesFlag;
extern u32 gThreadStackSize;
extern u32 gTimeoutAtMs;
extern s32 gStartEntryCount;

typedef struct HashContext {
    /* 00 */ u32 mHashWords[4];
    /* 10 */ u32 mBitCountLow;
    /* 14 */ s32 mBitCountHigh;
    /* 18 */ u8 mBuffer[0x40];
} HashContext;

extern const u32 gReversedSubstitutionTable[];
extern const u32 gTransformTableByte3[];
extern const u32 gTransformTableByte2[];
extern const u32 gTransformTableByte1[];
extern const u32 gTransformTableByte0[];
extern u8 gHashPadding[];

struct HashBlockWords {
    /* 00 */ s32 mWords[0x10];
};

extern OSThread gExchangeThread;

#ifdef __cplusplus
extern "C" {
#endif

void ExchangeWcmNotifyCallback(WCMNotice *notice);
BOOL StartExchangeReturnToIdle(void);
s32 CopyExchangeScanRecords(WMBssDesc *output, s32 maxCount);
void EnqueueEvent(void *event);
BOOL StartExchangeSearch(const u8 *address, const u8 *essid, s32 essidLength, s32 option);
BOOL DisconnectExchange(void);
BOOL CleanupExchangeWcm(void);
BOOL ConnectExchangeToEntry(WMBssDesc *entry, WCMWepDesc *wepDesc, s32 option);
BOOL InitExchangeWcm(ExchangeEventCallback callback, u8 *buffer, s32 size);
s32 GetExchangeWcmState(void);
void *CallAllocFunctionWithMutex(s32 unused, s32 size);
void CallFreeFunctionWithMutex(s32 unused, void *block, s32 size);
void ClearEventQueue(void);
s32 DequeueEvent(void);
void EnqueueEventEx(s32 event, s32 unused);
s32 InitExchangeWiFi(s32 entryCount);
s32 ReleaseExchangeWiFi(void);
s32 ConnectExchangeAndStartSockets(void);
void DisconnectExchangeAndStopSockets(void);
BOOL FindEntryWithBit4NewlyCleared(EntrySummaryList *current, EntrySummaryList *previous, s32 *foundIndex);
s32 SearchEntriesAndStoreEntryWithBit4NewlyCleared(void);
s32 SendBytesToAddress(s32 descriptor, SOCSockAddrIn *address, u8 *unused, void *data, s32 size);
s32 SendBytesToAllOnesAddress(s32 descriptor, void *data, s32 size);
s32 SendBytesToAllOnesAddressWrapper(s32 descriptor, void *unused, void *data, s32 size);
u8 *ReadExchangePacketAndCheckSum(u8 *packet, s32 *kind, s32 *length);
u8 *ReadNextItem(u8 **cursor, u8 *end, s32 *type, s32 *length);
u8 *ReadFirstItem(u8 *body, s32 *type, s32 *length);
s32 BuildExchangePacket(u8 *packet, s32 kind, u8 *body, s32 length, void *key);
u8 *AppendItem(u8 *out, s32 type, void *value, s32 length);
s32 BuildSingleItemBody(u8 *out, s32 type, void *value, s32 length);
BOOL ParseAndCheckFirstExchangePacket(u8 *packet, s32 *replyIncludesMacAddress);
s32 ReadExchangePacketPayloadOfKind(u8 *packet, s32 kind, u8 *output, void *key);
s32 BuildFirstReplyPacket(u8 *packet);
s32 GetMacAddress(void *address);
s32 StoreMacAddressAndBuildKey(u8 *key, SOCSockAddrIn *unused);
s32 ParseExchangeResultPacketItems(u8 *body);
BOOL ParseHexText(u8 *output, char *text, s32 length);
s32 FillExchangeResultFromItems(void);
s32 RunExchange(void);
void RunExchangeThread(void *unused);
BOOL TransformBodyWithKey(u8 *output, u8 *input, u32 inputLength, void *key, u32 keyLength);
BOOL TransformBodyReversedWithKey(u8 *output, u8 *input, u32 inputLength, void *key, u32 keyLength);
void XorEightBytes(u8 *first, u8 *second, u8 *output);
s32 ExpandKey(u32 *words, struct KeyBytes *key, s32 keyBits);
s32 ExpandKeyReversedWithTables(u32 *words, struct KeyBytes *key, s32 keyBits);
void TransformBlock(const u32 *keyWords, s32 lastGroup, const u8 *input, u8 *output);
void TransformBlockReversed(const u32 *keyWords, s32 lastGroup, const u8 *input, u8 *output);
void ResetHashContext(HashContext *context);
void AddBytesToHash(HashContext *context, u8 *bytes, u32 count);
void FinishHash(u8 *digest, HashContext *context);
void ProcessHashBlock(HashContext *context, u8 *block);
void CopyWordsToBytesLittleEndian(u8 *output, u32 *input, u32 size);
void CopyBytesToWordsLittleEndian(struct HashBlockWords *output, u8 *input, u32 size);
void CopyBytesWithLoop(u8 *destination, u8 *source, u32 count);
void FillBytesWithLoop(void *buffer, s32 value, u32 count);
void ComputeHash(u8 *digest, u8 *input, s32 size);
s32 GetTickMilliseconds(void);
s32 FormatByteAsHex(char *output, s32 value);
s32 FormatMacAddress(char *output, u8 *address);
s32 GetExchangeStatus(ExchangeStatus *status);
void CallStatusCallback(void);
void *CallAllocFunctionAndClear(s32 count, size_t size);
void CallFreeFunction(void *block);
s32 StartExchange(u32 priority, s32 entryCount, ExchangeStatusCallback callback, ExchangeAllocFunc allocFunction,
                  ExchangeFreeFunc freeFunction, u32 stackSize);
s32 StopExchange(void);
s32 CopyExchangeResult(ExchangeResult *output);

#ifdef __cplusplus
}
#endif
