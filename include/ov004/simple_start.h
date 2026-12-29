#pragma once

#include "System/types.h"
#include "access_point.h"
#include "os.h"
#include "socket_descriptor.h"
#include "nitro_wifi_wireless.h"

// Values of SimpleStartStatus.mStatus (the value of gSimpleStartStatus when the status was copied); 1 to 5 are the
// running steps.
enum {
    SIMPLE_START_STATUS_NONE,
    SIMPLE_START_STATUS_STARTED,
    SIMPLE_START_STATUS_SEARCH_ROUND_DONE,
    SIMPLE_START_STATUS_ENTRY_FOUND,
    SIMPLE_START_STATUS_FIRST_PACKET_ACCEPTED,
    SIMPLE_START_STATUS_SECOND_KEY_RECEIVED,
    SIMPLE_START_STATUS_SUCCEEDED,
    SIMPLE_START_STATUS_ENDED_WITHOUT_RESULT,
};

#define SIMPLE_START_OUTCOME_PENDING 0

#define SIMPLE_START_OUTCOME_SEARCH_ROUND_DONE 1

#define SIMPLE_START_OUTCOME_FIRST_PACKET_ACCEPTED 2

#define SIMPLE_START_OUTCOME_RESULT_USABLE 3

#define SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT 4

#define SIMPLE_START_OUTCOME_UNUSABLE_RESULT 5

// One Simple Start status: the status code, the milliseconds left before the timeout (0xffffffff when none is set) and
// the result code.
typedef struct SimpleStartStatus {
    /* 00 */ u32 mStatus;
    /* 04 */ u32 mTimeoutMillisecondsRemaining;
    /* 08 */ u32 mResultCode;
} SimpleStartStatus;

typedef void (*SimpleStartStatusCallback)(const SimpleStartStatus *status);

typedef void *(*SimpleStartAllocFunc)(u32 size);

typedef void (*SimpleStartFreeFunc)(void *block);

// Sixteen words handled as one value.
typedef struct Words16 {
    /* 0 */ u32 mWords[16];
} Words16;

enum {
    SIMPLE_START_RESULT_KIND_NONE,
    SIMPLE_START_RESULT_KIND_WEP_KEY_5_BYTES,
    SIMPLE_START_RESULT_KIND_WEP_KEY_13_BYTES,
    SIMPLE_START_RESULT_KIND_WEP_KEY_16_BYTES,
    SIMPLE_START_RESULT_KIND_WORDS_A,
    SIMPLE_START_RESULT_KIND_WORDS_B,
};

// A result of Simple Start: its text, kind, item 205 value, four value byte arrays and the item 20a words.
typedef struct SimpleStartResult {
    /* 00 */ char mText[0x20];
    /* 20 */ s32 mKind;
    /* 24 */ s32 mItem205Value;
    /* 28 */ u8 mValueBytes[4][0x20];
    /* a8 */ Words16 mItem20aWords;
} SimpleStartResult;

#ifdef __cplusplus
extern "C" {
#endif

void StartSimpleStartWithStatusRecord(void);
void StopSimpleStartWithStatusRecord(void);
u32 GetSimpleStartOutcome(void);
void StoreSimpleStartResultForAp(void);
void StoreSimpleStartStatus(const SimpleStartStatus *status);

#ifdef __cplusplus
}
#endif

extern u8 gSimpleStartDoneFrames;

void UpdateSimpleStartKeyMessageResult(void);
void UpdateSimpleStartKeyMessageClose(void);
void SetupSimpleStartDone(void);
void LoadSimpleStartDoneFileAndSetBgCnt(void);
void StartSimpleStartDoneFadeIn(void);
void UpdateSimpleStartDoneFadeIn(void);
void UpdateSimpleStartDone(void);
void UpdateSimpleStartDoneNop(void);
void StartSimpleStartDoneFadeOut(void);
void UpdateSimpleStartDoneRelease(void);
void UpdateSimpleStartDoneFrames(void);

extern u8 gSimpleStartEntryShowNext;

BOOL SimpleStartEntryPAD_DetectFold(void);
void SetupSimpleStartEntry(void);

void LoadSimpleStartEntryFileAndSetBgCnt(void);
void StartSimpleStartEntryFadeIn(void);
void UpdateSimpleStartEntryFadeIn(void);
void UpdateSimpleStartEntryButtonsIn(void);
void UpdateSimpleStartEntry(void);
void UpdateSimpleStartEntryInput(void);
void UpdateSimpleStartEntryNop(void);
void UpdateSimpleStartEntryResult(void);
void StartSimpleStartEntryClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartEntryFadeOut(void);

#ifdef __cplusplus
}
#endif

extern u8 gSimpleStartKeyShowNext;

void UpdateSimpleStartEntryRelease(void);
void UpdateSimpleStartEntryOutcome(void);
void UpdateSimpleStartEntryMessageResult(void);
void UpdateSimpleStartEntryMessageClose(void);

BOOL SimpleStartKeyPAD_DetectFold(void);
void SetupSimpleStartKey(void);
void LoadSimpleStartKeyFileAndSetBgCnt(void);
void StartSimpleStartKeyFadeIn(void);
void UpdateSimpleStartKeyFadeIn(void);
void UpdateSimpleStartKeyButtonsIn(void);
void UpdateSimpleStartKey(void);
void UpdateSimpleStartKeyInput(void);
void UpdateSimpleStartKeyNop(void);
void UpdateSimpleStartKeyResult(void);
void StartSimpleStartKeyClose(void);
void UpdateSimpleStartKeyFadeOut(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartKeyRelease(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartKeyOutcome(void);

// Values of gSimpleStartState, the steps of RunSimpleStart.
#define SIMPLE_START_STEP_SEARCH_ENTRY 1
#define SIMPLE_START_STEP_CONNECT 2
#define SIMPLE_START_STEP_OPEN_SOCKET 3
#define SIMPLE_START_STEP_WAIT_FIRST_PACKET 4
#define SIMPLE_START_STEP_SEND_FIRST_REPLY 5
#define SIMPLE_START_STEP_WAIT_SECOND_KEY 6
#define SIMPLE_START_STEP_SEND_HASHED_KEY_PART 7
#define SIMPLE_START_STEP_WAIT_RESULT 8
#define SIMPLE_START_STEP_SEND_RESULT_REPLY 9
#define SIMPLE_START_STEP_WAIT_RESEND_RESULT_REPLY 10
// Values of SimpleStartResultRecord.mItem202Value: what the record carries.
#define RESULT_ITEM202_NONE 0
#define RESULT_ITEM202_VALUE_TEXTS 1
#define RESULT_ITEM202_WORDS_A 2
#define RESULT_ITEM202_WORDS_B 3
// Port field of the addresses the Simple Start packets are sent to and received on.
#define SIMPLE_START_SOCKET_PORT 0x1e6
// A one-byte SSID of this character is never matched.
// The types of the items of a Simple Start packet body
#define SIMPLE_START_ITEM_MAC_ADDRESS 4
#define SIMPLE_START_ITEM_ASKS_MAC 5
#define SIMPLE_START_ITEM_SECOND_KEY 0x101
#define SIMPLE_START_ITEM_HASHED_KEY_PART 0x102
#define SIMPLE_START_ITEM_RECORD_TEXT 0x201
#define SIMPLE_START_ITEM_CONTENTS_KIND 0x202
#define SIMPLE_START_ITEM_STORE_AS_HEX 0x203
#define SIMPLE_START_ITEM_VALUE_TEXT_FIRST 0x206
#define SIMPLE_START_ITEM_WORDS 0x20a
#define SIMPLE_START_ITEM_TEXT_RECEIVED 0x301
#define SIMPLE_START_SSID_SPACE_CHAR 0x20

typedef void (*SimpleStartEventCallback)(s32 event, s32 arg);

typedef struct EntrySummary {
    /* 00 */ u32 mSsidLength;
    /* 04 */ u8 mSsid[0x20];
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mAddress[0x6];
    /* 2e */ u16 mIsEncrypted;
} EntrySummary; /* 30 */

typedef struct EntrySummaryList {
    /* 00 */ u32 mCount;
    /* 04 */ EntrySummary mEntries[1];
} EntrySummaryList;

extern u8 gReceivedTextNonEmpty;
extern SimpleStartAllocFunc gAllocFunction;
extern WCMConfig *gSimpleStartWcmConfig;
extern SimpleStartFreeFunc gFreeFunction;
extern s32 gStopRequested;
extern s32 gPacketLength;
extern s32 gSelectedEntryIndex;
extern s32 gSimpleStartState;
extern s32 gSimpleStartConnected;
extern s32 gSocketsStarted;
extern WCMWepDesc *gSimpleStartConnectBlock;
extern s32 gSimpleStartWcmState;
extern void *gThreadStack;
extern s32 gBodyLength;
extern s32 gSimpleStartStatus;
extern WCMWork *gSimpleStartWcmWork;
extern u8 *gAlignedBuffer;
extern u8 *gSimpleStartSearchAddress;
extern u8 *gSimpleStartSearchEssid;
extern WMBssDesc *gSimpleStartConnectRecord;
extern s32 gReplyIncludesMacAddress;
extern void *gAllocatedBuffer;
extern s32 gSimpleStartConnectOption;
extern WMBssDesc *gRawEntries;
extern s32 gSimpleStartSearchOption;
extern s32 gThreadStarted;
extern s32 gEventWriteIndex;
extern s32 gEventReadIndex;
extern s32 gEntryCountMax;
extern s32 gSimpleStartWiFiInitCalled;
extern s32 gSimpleStartResultCode;
extern SimpleStartStatusCallback gStatusCallback;
extern SimpleStartEventCallback gSimpleStartEventCallback;
extern s32 gEvents[];
extern OSMutex gAllocMutex;
extern u8 gSimpleStartSearchAddressBytes[];
extern u8 gSimpleStartSearchEssidBytes[];
extern SOCConfig gSimpleStartSocketConfig;

// Two halfwords in front of a packet, an item or a packet body; a body header holds the body length in the first.
struct BlockHeader {
    /* 0 */ u16 mType;
    /* 2 */ u16 mLength;
};

typedef struct SimpleStartResultItem20a {
    /* 00 */ u32 mWords[18];
} SimpleStartResultItem20a;

struct SimpleStartResultValue {
    /* 00 */ s32 mStoreAsHex;
    /* 04 */ s32 mItem204Value;
    /* 08 */ char mText[0x20];
};

typedef struct SimpleStartResultRecord {
    /* 00 */ char mText[0x20];
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 mItem202Value;
    /* 30 */ s32 mItem205Value;
    /* 34 */ u8 pad_34[0x28];
} SimpleStartResultRecord;

typedef struct SimpleStartResultItems {
    /* 000 */ u8 pad_000[0x100];
    /* 100 */ SimpleStartResultRecord mRecord;
    /* 15c */ struct SimpleStartResultValue mValues[4];
    /* 1fc */ SimpleStartResultItem20a mItem20a;
    /* 244 */ u8 pad_244[0x10];
} SimpleStartResultItems; /* 254 */

extern SimpleStartResult gSimpleStartResult;
extern SimpleStartResultItems gSimpleStartResultItems;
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

extern OSThread gSimpleStartThread;

#ifdef __cplusplus
extern "C" {
#endif

void SimpleStartWcmNotifyCallback(WCMNotice *notice);
BOOL StartSimpleStartReturnToIdle(void);
s32 CopySimpleStartScanRecords(WMBssDesc *output, s32 maxCount);
void EnqueueEvent(void *event);
BOOL StartSimpleStartSearch(const u8 *address, const u8 *essid, s32 essidLength, s32 option);
BOOL DisconnectSimpleStart(void);
BOOL CleanupSimpleStartWcm(void);
BOOL ConnectSimpleStartToEntry(WMBssDesc *entry, WCMWepDesc *wepDesc, s32 option);
BOOL InitSimpleStartWcm(SimpleStartEventCallback callback, u8 *buffer, s32 size);
s32 GetSimpleStartWcmState(void);
void *CallAllocFunctionWithMutex(s32 unused, s32 size);
void CallFreeFunctionWithMutex(s32 unused, void *block, s32 size);
void ClearEventQueue(void);
s32 DequeueEvent(void);
void EnqueueEventEx(s32 event, s32 unused);
s32 InitSimpleStartWiFi(s32 entryCount);
s32 ReleaseSimpleStartWiFi(void);
s32 ConnectSimpleStartAndStartSockets(void);
void DisconnectSimpleStartAndStopSockets(void);
BOOL FindNewlyOpenEntry(EntrySummaryList *current, EntrySummaryList *previous, s32 *foundIndex);
s32 SearchAndStoreNewlyOpenEntry(void);
s32 SendBytesToAddress(s32 descriptor, SOCSockAddrIn *address, u8 *unused, void *data, s32 size);
s32 SendBytesToAllOnesAddress(s32 descriptor, void *data, s32 size);
s32 SendBytesToAllOnesAddressWrapper(s32 descriptor, void *unused, void *data, s32 size);
u8 *ReadSimpleStartPacketAndCheckSum(u8 *packet, s32 *kind, s32 *length);
u8 *ReadNextItem(u8 **cursor, u8 *end, s32 *type, s32 *length);
u8 *ReadFirstItem(u8 *body, s32 *type, s32 *length);
s32 BuildSimpleStartPacket(u8 *packet, s32 kind, u8 *body, s32 length, void *key);
u8 *AppendItem(u8 *out, s32 type, void *value, s32 length);
s32 BuildSingleItemBody(u8 *out, s32 type, void *value, s32 length);
BOOL ParseAndCheckFirstSimpleStartPacket(u8 *packet, s32 *replyIncludesMacAddress);
s32 ReadSimpleStartPacketPayloadOfKind(u8 *packet, s32 kind, u8 *output, void *key);
s32 BuildFirstReplyPacket(u8 *packet);
s32 GetMacAddress(void *address);
s32 StoreMacAddressAndBuildKey(u8 *key, SOCSockAddrIn *unused);
s32 ParseSimpleStartResultPacketItems(u8 *body);
BOOL ParseHexText(u8 *output, char *text, s32 length);
s32 FillSimpleStartResultFromItems(void);
s32 RunSimpleStart(void);
void RunSimpleStartThread(void *unused);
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
s32 GetSimpleStartStatus(SimpleStartStatus *status);
void CallStatusCallback(void);
void *CallAllocFunctionAndClear(s32 count, size_t size);
void CallFreeFunction(void *block);
s32 StartSimpleStart(u32 priority, s32 entryCount, SimpleStartStatusCallback callback,
                     SimpleStartAllocFunc allocFunction, SimpleStartFreeFunc freeFunction, u32 stackSize);
s32 StopSimpleStart(void);
s32 CopySimpleStartResult(SimpleStartResult *output);

void UpdateSimpleStartSearchFadeIn(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartSearchButtonsIn(void);
void UpdateSimpleStartSearch(void);
void UpdateSimpleStartSearchInput(void);
void UpdateSimpleStartSearchNop(void);
void UpdateSimpleStartSearchResult(void);
void StartSimpleStartSearchClose(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateSimpleStartSearchFadeOut(void);

#ifdef __cplusplus
}
#endif

void UpdateSimpleStartSearchRelease(void);
void UpdateSimpleStartSearchOutcome(void);
void UpdateSimpleStartSearchMessageResult(void);
void UpdateSimpleStartSearchMessageClose(void);

extern u8 gSimpleStartSearchShowNext;
BOOL SimpleStartSearchPAD_DetectFold(void);
void SetupSimpleStartSearch(void);
void LoadSimpleStartSearchFilesAndSetBgCnt(void);
void StartSimpleStartSearchFadeIn(void);
