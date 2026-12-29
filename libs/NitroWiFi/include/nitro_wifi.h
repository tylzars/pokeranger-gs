#pragma once

#include "System/types.h"
#include "nitro_wifi_wireless.h"
#include "socket_and_https_types.h"
#include "command_packet.h"
#include "mounted_archive_unmount.h"
#include "nitro_wifi_socket.h"
#include "access_point_list.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL SOC_InetAtoN(const char *addressString, u32 *addressOut);
void SOC_U32to4U8(u32 word, u8 *bytes);

s32 SOCL_Resolve(const char *hostname);

s32 SOCL_CalmDown(void);

void WcmConfigure(WCMConfig *config, void (*notify)(WCMNotice *));

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket);

void SOCLi_ConsumeCallBack(SOCLiCommandPacket *command);

s32 SOCLi_ConsumeCPSBuffer(SOCLSocket *socket);

s32 CountLeadingZeroBits(s32 value);

void WcmKeepAliveAlarm(void *arg);

BOOL WcmCpsifTryLockMutexInIRQ(OSMutex *mutex);
void WcmCpsifUnlockMutexInIRQ(OSMutex *mutex);
BOOL WCM_CompareBssID(const u8 *bssidLeft, const u8 *bssidRight);
u32 WCM_GetLinkLevel(void);
u8 WCMi_GetRssiAverage(void);
s32 WcmGetLinkLevel(void);
void WCMi_ShelterRssi(u8 rssi);

#ifdef __cplusplus
}
#endif

#define WIFI_LINK_OPTION_SETS_CHANNELS 0x00008000

#define WIFI_LINK_OPTION_CHANNEL_1 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00000002)

#define WIFI_LINK_OPTION_CHANNEL_7 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00000080)

#define WIFI_LINK_OPTION_CHANNEL_13 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00002000)

#define WIFI_LINK_OPTION_CHANNELS_1_7_13                                                                               \
    (WIFI_LINK_OPTION_CHANNEL_1 | WIFI_LINK_OPTION_CHANNEL_7 | WIFI_LINK_OPTION_CHANNEL_13)

#define WIFI_LINK_OPTION_SETS_POWER 0x00020000

#define WIFI_LINK_OPTION_POWER_SAVE_ON (WIFI_LINK_OPTION_SETS_POWER | 0x00000000)

#define WIFI_LINK_OPTION_SETS_AUTH 0x00080000

#define WIFI_LINK_OPTION_AUTH_NOT_SHARED_KEY (WIFI_LINK_OPTION_SETS_AUTH | 0x00000000)

#define WIFI_LINK_OPTION_SETS_SCAN_TYPE 0x00200000

#define WIFI_LINK_OPTION_SCAN_TYPE_1 (WIFI_LINK_OPTION_SETS_SCAN_TYPE | 0x00000000)

// The other value of the scan type setting
#define WIFI_LINK_OPTION_SCAN_TYPE_0 0x300000
#define WIFI_LINK_OPTION_SETS_SCAN_ROUND 0x00800000

#define WIFI_LINK_OPTION_SCAN_ROUND_NO_NOTICE (WIFI_LINK_OPTION_SETS_SCAN_ROUND | 0x00000000)

#ifdef __cplusplus
extern "C" {
#endif

void WcmInitOption(void);
u16 WcmGetNextScanChannel(u16 channel);
void WcmNotify(u32 result, const void *para0, u32 para1, u32 para2);
void WcmNotifyEx(s16 notify, u32 result, void *para0, u32 para1, u32 para2);
void WcmSetPhase(u32 phase);
void WCMi_ResetKeepAliveAlarm(void);

s32 SOCL_GetHostID(void);

#ifdef __cplusplus
}
#endif

enum {
    SOCKET_STATE_CLOSED = 0,
    SOCKET_STATE_LISTENING = 1,
    SOCKET_STATE_SYN_SENT = 2,
    SOCKET_STATE_SYN_RECEIVED = 3,
    SOCKET_STATE_ESTABLISHED = 4,
    SOCKET_STATE_LAST_ACK = 6,
    SOCKET_STATE_FIN_SENT = 7,
    SOCKET_STATE_FIN_ACKED = 8,
    SOCKET_STATE_CLOSING = 9,
    SOCKET_STATE_DATAGRAM = 10,
    SOCKET_STATE_PING = 11,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_InetAtoH(const char *hostname);
s32 SOCL_SetResolver(u32 firstDns, u32 secondDns);
u32 SOCL_GetStatus(SOCLSocket *socket);

u32 SOCLi_RoundUp4(int size);

#ifdef __cplusplus
}
#endif

extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];

#ifdef __cplusplus
extern "C" {
#endif

extern WCMWork *gWcmWork;

void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option);

s32 RoundSendSizeToMss(s32 capacity);

s32 CountChannelBits(s32 channelMask, s32 option);

struct WCMWork *WCMi_GetSystemWork(void);

#ifdef __cplusplus
}
#endif

static inline s32 SOCL_SocketIsCreated(SOCLSocket *socket) {
    s32 isCreated = 0;

    if (socket != 0) {
        isCreated = (socket->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    return isCreated;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadUdpBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking);
s32 SOCLi_UdpRecvCallback(void *data, u32 length, SOCLSocket *socket);

s32 SendDcfDataParts(s32 destMac, s32 header, s32 headerLength, s32 body, s32 bodyLength);

void WCMi_CpsifSendNullPacket(void);
u8 *WCM_GetApMacAddress(void);
u8 *WCM_GetApEssid(u16 *length);
u32 WCM_SetRecvDCFCallback(WCMRecvInd callback);

#ifdef __cplusplus
}
#endif
