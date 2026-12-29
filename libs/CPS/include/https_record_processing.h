#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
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

#ifdef __cplusplus
}
#endif
