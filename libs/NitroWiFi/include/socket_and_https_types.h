#pragma once

#include "System/types.h"
#include "console_type_detection.h"
#include "wireless_command_messaging.h"

typedef struct HttpsState HttpsState;

typedef struct CPSSoc CPSSoc;

typedef struct SOCLSocket SOCLSocket;

typedef struct SOCLiSocketUdpData SOCLiSocketUdpData;

// HttpsState.mCaptureValues, mDigestKind, mCopyNextText, mTaggedItemPrefixIndex: indexes into gTaggedItemPrefixes
#define ITEM_PREFIX_NONE 0
#define ITEM_PREFIX_KEY_VALUES_LONG 1
#define ITEM_PREFIX_KEY_VALUES_SHORT 2
#define ITEM_PREFIX_MD5_DIGEST 3
#define ITEM_PREFIX_SHA1_DIGEST 4
#define ITEM_PREFIX_HOST_PATTERN 5
// ParseTaggedItem's mode: the first certificate of the list, a later one, or one read only for the key of the issuer
#define ITEM_PARSE_FIRST_CERTIFICATE 0
#define ITEM_PARSE_NEXT_CERTIFICATE 1
#define ITEM_PARSE_ISSUER_KEY 2
// HttpsState.mCommonValue and SslSettings.mOfferedValues: the cipher suites, both RSA with RC4
#define CIPHER_SUITE_RSA_RC4_MD5 4
#define CIPHER_SUITE_RSA_RC4_SHA 5
#define SHA1_DIGEST_SIZE 0x14

typedef struct CPSPrivateKey CPSPrivateKey;

// An RSA private key with the numbers for the Chinese remainder theorem.
struct CPSPrivateKey {
    /* 00 */ s32 mModulusLength;
    /* 04 */ u8 *mModulus;
    /* 08 */ s32 mPrime1Length;
    /* 0c */ u8 *mPrime1;
    /* 10 */ s32 mPrime2Length;
    /* 14 */ u8 *mPrime2;
    /* 18 */ s32 mExponent1Length;
    /* 1c */ u8 *mExponent1;
    /* 20 */ s32 mExponent2Length;
    /* 24 */ u8 *mExponent2;
    /* 28 */ s32 mCoefficientLength;
    /* 2c */ u8 *mCoefficient;
};

// Length and pointer of the item list an answer record sends (mItemList).
typedef struct ItemList {
    /* 0 */ u32 mLength;
    /* 4 */ u8 *mBytes;
} ItemList;

typedef u32 (*HttpsCheckFlagsCallback)(u32 flags, struct HttpsState *httpsState, s32 itemIndex);

typedef struct CPSCaInfo {
    /* 00 */ char *mDn;
    /* 04 */ s32 mModulusLen;
    /* 08 */ u8 *mModulus;
    /* 0c */ s32 mExponentLen;
    /* 10 */ u8 *mExponent;
} CPSCaInfo;

typedef struct CPSMd5Ctx {
    /* 00 */ u32 mStateA;
    /* 04 */ u32 mStateB;
    /* 08 */ u32 mStateC;
    /* 0c */ u32 mStateD;
    /* 10 */ u32 mBitCountLow;
    /* 14 */ u32 mBitCountHigh;
    /* 18 */ u8 mBuffer[0x40];
} CPSMd5Ctx;

typedef struct Hash20Context {
    /* 00 */ u32 mStateA;
    /* 04 */ u32 mStateB;
    /* 08 */ u32 mStateC;
    /* 0c */ u32 mStateD;
    /* 10 */ u32 mStateE;
    /* 14 */ u32 mBitCountHigh;
    /* 18 */ u32 mBitCountLow;
    /* 1c */ u8 mBuffer[0x40];
} Hash20Context;

struct HttpsState {
    /* 000 */ u8 mMasterSecret[0x30];
    /* 030 */ u8 mReusedEntry;
    /* 031 */ u8 mAnswerMatchedEntry;
    /* 032 */ u16 mCommonValue;
    /* 034 */ u8 mOfferBlock[0x20];
    /* 054 */ u8 mAnswerBlock[0x20];
    /* 074 */ u8 mDerivedBytes[0x48];
    /* 0bc */ u8 *mSendDigestBytes;
    /* 0c0 */ u8 *mSendKeyStreamBytes;
    /* 0c4 */ u8 *mUnk_0c4;
    /* 0c8 */ u8 mSendKeyStreamState[0x104];
    /* 1cc */ u8 mSendRecordCount[8];
    /* 1d4 */ u8 *mReceiveDigestBytes;
    /* 1d8 */ u8 *mReceiveKeyStreamBytes;
    /* 1dc */ u8 *mUnk_1dc;
    /* 1e0 */ u8 mReceiveKeyStreamState[0x104];
    /* 2e4 */ u8 mReceiveRecordCount[8];
    /* 2ec */ Hash20Context mMessageHash20;
    /* 348 */ Hash20Context mScratchHash20;
    /* 3a4 */ CPSMd5Ctx mMessageHash16;
    /* 3fc */ CPSMd5Ctx mScratchHash16;
    // 1 on the side that receives the type 1 message, 0 on the side that sends it.
    /* 454 */ u8 mReceivesOfferRecord;
    /* 455 */ u8 mSetupState;
    /* 456 */ u8 mReceivedBlockReady;
    /* 458 */ s32 mDigestKind;
    /* 45c */ s32 mTaggedItemPrefixIndex;
    /* 460 */ u8 *mDigestStart;
    /* 464 */ u8 *mDigestEnd;
    /* 468 */ u8 mRangeDigest[SHA1_DIGEST_SIZE];
    /* 47c */ s32 mRangeDigestLength;
    /* 480 */ CPSCaInfo mItemRecord;
    /* 494 */ u8 mFirstValue[0x100];
    /* 594 */ u32 mFirstValueLength;
    /* 598 */ u8 mSecondValue[8];
    /* 5a0 */ u32 mSecondValueLength;
    /* 5a4 */ u8 *mCheckedBytes;
    /* 5a8 */ s32 mCheckedBytesLength;
    /* 5ac */ u8 mDatesSeen;
    /* 5ad */ u8 mCaptureValues;
    /* 5ae */ u8 mCopyNextText;
    /* 5af */ u8 mDateInRange;
    /* 5b0 */ s8 mAuthorityName[0x100];
    // Text items seen after the dates, joined with ', '; written, never read.
    /* 6b0 */ s8 mCommaSeparatedText[0x100];
    /* 7b0 */ s8 mHostPattern[0x50];
    /* 800 */ s8 *mHost;
    /* 804 */ u8 *mItemBytes;
    /* 808 */ s32 mItemLength;
    /* 80c */ u32 mCurrentDate;
    /* 810 */ HttpsCheckFlagsCallback mCheckFlagsCallback;
    /* 814 */ CPSCaInfo **mAuthorities;
    /* 818 */ s32 mAuthorityCount;
    /* 81c */ CPSPrivateKey *mPrivateKey;
    /* 820 */ ItemList *mItemList;
    /* 824 */ u8 *mReceivedBlock;
    /* 828 */ s32 mReceivedBlockEnd;
    /* 82c */ s32 mReceivedBlockOffset;
};

typedef struct SizedBuffer {
    /* 00 */ s32 mSize;
    /* 04 */ u8 *mStart;
} SizedBuffer;

typedef s32 (*ConnectionReceiveFn)(void *data, u32 length, struct CPSSoc *socket);

// One TCP or UDP connection of the network stack: state, ports, addresses, sequence numbers, buffers; head of
// SOCLSocket.
struct CPSSoc {
    /* 00 */ struct OSThread *mThread;
    /* 04 */ u32 mBlockType;
    /* 08 */ u8 mState;
    /* 09 */ u8 mUseHttps;
    /* 0a */ u16 mLocalPort;
    /* 0c */ HttpsState *mHttpsState;
    /* 10 */ u32 mHandshakeStartTime;
    /* 14 */ u32 mLocalIpReal;
    /* 18 */ u16 mRemotePort;
    /* 1a */ u16 mRemotePortBound;
    /* 1c */ u32 mRemoteIp;
    /* 20 */ u32 mRemoteIpBound;
    /* 24 */ u32 mAckNo;
    /* 28 */ u32 mSeqNo;
    /* 2c */ u16 mRemoteWin;
    /* 2e */ u16 mRemoteMss;
    /* 30 */ u32 mRemoteAckNo;
    /* 34 */ u32 mAckrcvd;
    /* 38 */ ConnectionReceiveFn mUdpreadCallback;
    /* 3c */ SizedBuffer mReceiveBuffer;
    /* 44 */ u32 mReceiveBufferLength;
    /* 48 */ SizedBuffer mSendBuffer;
    /* 50 */ SizedBuffer mLinbuf;
    /* 58 */ SizedBuffer mOutBuffer;
    /* 60 */ u32 mOutBufferLength;
};

// The command pipe of a socket: the message queue, the thread that runs the commands and the in-use mutex.
typedef struct SOCLiSocketCommandPipe {
    /* 00 */ OSMessageQueue mQueue;
    /* 20 */ OSThread mThread;
    /* e0 */ OSMutex mInUse;
} SOCLiSocketCommandPipe;

typedef struct SOCLiSocketRecvCommandPipe {
    /* 000 */ SOCLiSocketCommandPipe mCommandPipe;
    /* 0f8 */ s32 mConsumed;
    /* 0fc */ u16 mConsumedMin;
    /* 0fe */ s8 mNoConsume;
    /* 100 */ struct SOCLiSocketUdpData *mUdpDataIn;
    /* 104 */ struct SOCLiSocketUdpData *mUdpDataOut;
    /* 108 */ u16 mUdpDataSize;
    /* 10a */ u16 mUdpDataSizeMax;
    /* 10c */ OSThreadQueue mUdpDataWaiting;
    /* 114 */ OSMessage mCommandMessages[1];
} SOCLiSocketRecvCommandPipe;

typedef struct SOCLiSocketSendCommandPipe {
    /* 000 */ SOCLiSocketCommandPipe mCommandPipe;
    /* 0f8 */ SizedBuffer mBufferArea;
    /* 100 */ u16 mBufferIn;
    /* 102 */ u16 mBufferOut;
    /* 104 */ s32 mBufferWaitingHead;
    /* 108 */ s32 mBufferWaitingTail;
    /* 10c */ struct SOCLSocket *mExeSocket;
    /* 110 */ OSMessage mCommandMessages[1];
} SOCLiSocketSendCommandPipe;

struct SOCLSocket {
    /* 00 */ CPSSoc mCps;
    /* 64 */ SOCLiSocketRecvCommandPipe *mReceiveBlock;
    /* 68 */ SOCLiSocketSendCommandPipe *mSendBlock;
    /* 6c */ s32 mEntryResult;
    /* 70 */ s16 mStatusFlags;
    /* 72 */ s8 mFlagBlock;
    /* 73 */ s8 mFlagMode;
    /* 74 */ u16 mLocalPort;
    /* 76 */ u16 mRemotePort;
    /* 78 */ u32 mRemoteIp;
    /* 7c */ struct SOCLSocket *mNext;
    /* 80 */ SOCLiSocketRecvCommandPipe mBlockArea;
};

// A received UDP datagram in a list: the next entry, size, sender port and address, then the data.
struct SOCLiSocketUdpData {
    /* 00 */ struct SOCLiSocketUdpData *mNext;
    /* 04 */ u16 mSize;
    /* 06 */ u16 mRemotePort;
    /* 08 */ u32 mRemoteIp;
    /* 0c */ u8 mData[4];
};

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

// Values of SOCLSocket.mFlagMode, also held by SOCLSocketParam and SOCLiCommandPacket: a stream socket, a datagram
// socket that receives (bound, with the datagram callback), one that only sends, one that is only registered, and a
// stream socket whose reads go through the read command. The parameter tables only set the first three.
enum {
    SOCKET_MODE_STREAM = 0,
    SOCKET_MODE_DATAGRAM_RECEIVE = 1,
    SOCKET_MODE_DATAGRAM_SEND = 2,
    SOCKET_MODE_REGISTER_ONLY = 3,
    SOCKET_MODE_STREAM_READ_COMMAND = 4,
};
// SOCLSocket.mFlagBlock and SOCLiCommandPacket.mFlagBlock: how a command is sent; bit 0 makes the sender wait for room
// in the queue
#define SOCKET_COMMAND_NO_WAIT 0
#define SOCKET_COMMAND_WAIT_REPLY 1
#define SOCKET_COMMAND_WAIT_QUEUE 3
// Bits of the flags argument of SOCL_ReadFrom and SOCL_WriteTo
#define SOCKET_FLAG_PEEK 2
#define SOCKET_FLAG_NO_WAIT 4

static inline s32 SOCL_SocketIsTCP(SOCLSocket *socket) {
    BOOL isTcp = TRUE;
    if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = FALSE;
    }
    return isTcp;
}
