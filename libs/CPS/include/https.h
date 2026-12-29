#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 RunSetupBySendingOfferRecord(CPSSoc *connection);
s32 CPSi_SslConnect(CPSSoc *connection);

void ParseOfferMessage(HttpsState *httpsState, u8 *message);

void CPSi_SslPeriodical(s32 now);

u32 GetRtcSecondsPlusFixedOffset(void);

#ifdef __cplusplus
}
#endif

// The first byte of an SSL protocol version
#define SSL_VERSION_MAJOR 3
// The type byte of an SSL record
#define SSL_RECORD_CHANGE_CIPHER_SPEC 0x14
#define SSL_RECORD_ALERT 0x15
#define SSL_RECORD_HANDSHAKE 0x16
#define SSL_RECORD_APPLICATION_DATA 0x17
// The first byte of the other form of the offer, with three-byte values
#define SSL_THREE_BYTE_OFFER_HEADER 0x80
// The type byte of an SSL handshake message
#define SSL_HANDSHAKE_CLIENT_HELLO 1
#define SSL_HANDSHAKE_SERVER_HELLO 2
#define SSL_HANDSHAKE_CERTIFICATE 0xb
#define SSL_HANDSHAKE_CERTIFICATE_REQUEST 0xd
#define SSL_HANDSHAKE_SERVER_HELLO_DONE 0xe
#define SSL_HANDSHAKE_CLIENT_KEY_EXCHANGE 0x10
#define SSL_HANDSHAKE_FINISHED 0x14
// The level and description bytes of an SSL alert
#define SSL_ALERT_LEVEL_WARNING 1
#define SSL_ALERT_LEVEL_FATAL 2
#define SSL_ALERT_CLOSE_NOTIFY 0
#define SSL_ALERT_NO_CERTIFICATE 0x29

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gRandomByteState[SHA1_DIGEST_SIZE];

extern u8 gRandomByteStateMixed;

void UpdateMessageHashes(HttpsState *httpsState, u8 *bytes, s32 byteCount);
void ProcessHttpsRecord(HttpsState *httpsState, u8 *recordArg);
u8 ReadHttpsRecordAndSetState(CPSSoc *connection);
void FillNonzeroRandomBytes(u8 *out, s32 count);

void ReuseHttpsEntryBySessionId(HttpsState *httpsState);
void ReuseHttpsEntryByAddress(HttpsState *httpsState, s32 remoteIp, s32 remotePort);
void AddEntryOrReplaceLongestUnused(HttpsState *httpsState, s32 remoteIp, s32 remotePort);
s32 InvalidateHttpsEntry(HttpsState *httpsState);

#ifdef __cplusplus
}
#endif

struct HttpsEntry;

struct HttpsEntry {
    /* 00 */ u8 mSessionId[0x20];
    /* 20 */ u8 mMasterSecret[0x30];
    /* 50 */ s32 mLastUseTime;
    /* 54 */ u32 mRemoteIp;
    /* 58 */ u16 mRemotePort;
    /* 5a */ u8 mInUse;
    /* 5b */ u8 pad_5b[0x1];
};

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_SslCleanup(void);

extern struct HttpsEntry gHttpsEntries[4];

void CPSi_SslShutdown(CPSSoc *connection);

#ifdef __cplusplus
}
#endif

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadHttpsRecordsUntilBytesReceived(s32 *unreadCount, struct CPSSoc *connection);
void SkipHttpsReceivedBytes(u32 count, struct CPSSoc *connection);
void CPS_SetSsl(s32 useHttps);
void ReadBufferedHttpsRecord(struct CPSSoc *connection);
s32 ResetHttpsState(struct CPSSoc *connection);

#ifdef __cplusplus
}
#endif
