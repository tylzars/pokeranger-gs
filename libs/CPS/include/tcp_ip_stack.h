#pragma once

#include "System/types.h"

struct ArpPacket;
#include "math_rand.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gMacBroadcast[];

extern OSThread gTcpipThread;

extern OSThread gScavengerThread;

extern u32 gHelperThreadsPriority;
extern u16 gMyMss;
extern u16 gIpId;

void CPS_SetThreadPriority(s32 priority);

#ifdef __cplusplus
}
#endif

typedef struct IpHeader {
    /* 00 */ u8 mVersionIhl;
    /* 01 */ u8 mTos;
    /* 02 */ u16 mTotalLength;
    union {
        /* 04 */ u16 mIdentifier;
        struct {
            /* 04 */ u8 mIdentifierFirstByte;
            /* 05 */ u8 mIdentifierSecondByte;
        };
    };
    /* 06 */ u16 mFragOffset;
    /* 08 */ u8 mTtl;
    /* 09 */ u8 mProtocol;
    /* 0a */ u16 mChecksum;
    /* 0c */ u16 mSourceAddressHigh;
    /* 0e */ u16 mSourceAddressLow;
    /* 10 */ u16 mDestAddressHigh;
    /* 12 */ u16 mDestAddressLow;
} IpHeader;

#ifdef __cplusplus
extern "C" {
#endif

u32 calc_checksum_do(const void *buffer, u32 length, u32 sum);
u16 invert_checksum(u16 sum);
u16 calc_checksum(const void *buffer, u32 length);
BOOL check_tcpudpsum(const void *buffer, u32 length, const IpHeader *header, u32 sum);

#ifdef __cplusplus
}
#endif

#include "mounted_archive_unmount.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 get_targetip(u32 address);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL is_multicast(u32 address);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL maccmp(const u16 *first, const u16 *second);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 CPSMyMac[];

void send_packet(s32 header, s32 headerLength, s32 body, s32 bodyLength);
void CPSi_RecvCallbackFunc(void *sourceAddress, void *destAddress, void *buffer, u16 size);
s32 receive_packet(s32 *length);

#ifdef __cplusplus
}
#endif

struct CPSArpCache {
    /* 0 */ u32 mIp;
    /* 4 */ u8 mMac[6];
    /* a */ u16 mWhen;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct CPSArpCache gArpCache[];
#ifdef __cplusplus
}
#endif

struct CPSFragTable {
    /* 00 */ u32 mIpFrom;
    /* 04 */ u16 mFrags;
    /* 06 */ u16 mId;
    /* 08 */ u16 mLast;
    /* 0a */ u16 mSize;
    /* 0c */ u16 mFrom[8];
    /* 1c */ u16 mTo[8];
    /* 2c */ u32 mWhen;
    /* 30 */ u8 *mOfs0;
    /* 34 */ u8 *mBuf;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct CPSFragTable gFragTable[];
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void send_ether(u8 *header, u32 headerLength, void *body, u32 bodyLength, u32 addressTo, u16 type);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void send_ping(void *pattern, u32 length, CPSSoc *socket);
void send_udp(void *data, s32 length, CPSSoc *socket);
void send_tcp(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent);
void dispatch_arp(struct ArpPacket *packet, u32 length);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gIpv4LlcSnapHeader[12];
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL valid_IP(int sourceAddress, int destAddress);

#ifdef __cplusplus
}
#endif

typedef struct IcmpHeader {
    /* 00 */ u8 mType;
    /* 01 */ u8 mCode;
    /* 02 */ u16 mChecksum;
    /* 04 */ u16 mIdentifier;
    /* 06 */ u16 mSequence;
} IcmpHeader;

#ifdef __cplusplus
extern "C" {
#endif

void dispatch_icmp(IpHeader *ipHeader, IcmpHeader *icmp, s32 length);

#ifdef __cplusplus
}
#endif

#define TCP_DEFAULT_MSS 0x218

#define DATA_OFFSET_FIELD_MASK 0xf0

enum {
    SEGMENT_FLAG_FIN = 1,
    SEGMENT_FLAG_SYN = 2,
    SEGMENT_FLAG_RST = 4,
    SEGMENT_FLAG_ACK = 0x10,
};
// The two other bits of TcpHeader.mFlags and of the flag argument of send_tcp
#define SEGMENT_FLAG_PSH 8
#define SEGMENT_FLAG_URG 0x20

typedef struct TcpHeader {
    /* 00 */ u16 mSourcePort;
    /* 02 */ u16 mDestPort;
    /* 04 */ u16 mSeqNoHigh;
    /* 06 */ u16 mSeqNoLow;
    /* 08 */ u16 mAckNoHigh;
    /* 0a */ u16 mAckNoLow;
    /* 0c */ u8 mDataOffset;
    /* 0d */ u8 mFlags;
    /* 0e */ u16 mWindow;
    /* 10 */ u16 mChecksum;
    /* 12 */ u16 mUrgent;
    /* 14 */ u16 mMssOptionHigh;
    /* 16 */ u16 mMssOptionLow;
} TcpHeader;

#ifdef __cplusplus
extern "C" {
#endif

CPSSoc *check_listener(const IpHeader *ipHeader, const TcpHeader *tcpHeader);
BOOL check_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader, const CPSSoc *socket);
CPSSoc *find_socket(const IpHeader *ipHeader, const TcpHeader *tcpHeader);
void parse_mss(const TcpHeader *tcpHeader, CPSSoc *socket);
u32 no_need_inq(u32 address);
void tcp_send_handshake(CPSSoc *socket, u32 flag, u16 urgent);
void tcp_send_ack(void *socket, u16 urgent);
void tcp_send_finack(void *socket, u16 urgent);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void tcp_send_rst(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length, u16 urgent);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void dt_syn_listen(IpHeader *ipHeader, TcpHeader *tcpHeader, CPSSoc *socket);
BOOL find_specific_socket(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void dt_syn(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

#ifdef __cplusplus
}
#endif

// Values of CPSSoc.mBlockType: what the thread of the socket sleeps for (0 when it is not sleeping): the connection to
// be made, received TCP data, or a received datagram.
enum {
    SOCKET_BLOCK_NONE = 0,
    SOCKET_BLOCK_CONNECT = 1,
    SOCKET_BLOCK_TCP_DATA = 2,
    SOCKET_BLOCK_DATAGRAM = 3,
};

#ifdef __cplusplus
extern "C" {
#endif

void dt_rst(const IpHeader *ipHeader, const TcpHeader *tcpHeader);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void reply_icmp(IpHeader *ipHeader, IcmpHeader *icmp, u32 length);
void process_icmp_reply(IpHeader *ipHeader, IcmpHeader *icmp, u32 length);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void dt_synack(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);
void dt_ack(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);
void dt_fin(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

#ifdef __cplusplus
}
#endif

typedef struct UdpHeader {
    /* 00 */ u16 mSourcePort;
    /* 02 */ u16 mDestPort;
    /* 04 */ u16 mLength;
    /* 06 */ u16 mChecksum;
} UdpHeader;

#ifdef __cplusplus
extern "C" {
#endif

void dispatch_tcp(IpHeader *ipHeader, TcpHeader *tcpHeader, s32 length);
void dispatch_udp(IpHeader *ipHeader, UdpHeader *udpHeader, u32 length);

#ifdef __cplusplus
}
#endif

// Constants of the network stack: frame types, the ARP field values, the TCP flag bits, ICMP types, the DHCP and DNS
// values. The values with SWAPPED (and the ARP address lengths) are the ones as the members hold them when the bytes
// are read as a halfword.
#define FRAME_TYPE_IPV4 0x800

#define FRAME_TYPE_ARP 0x806
// The ARP frame type, the ARP field values and the operations
#define FRAME_TYPE_ARP_SWAPPED 0x608
#define ARP_HARDWARE_ETHERNET 1
#define ARP_HARDWARE_ETHERNET_SWAPPED 0x100
#define ARP_PROTOCOL_IPV4_SWAPPED 8
#define ARP_ADDRESS_LENGTHS 0x406
#define ARP_OPERATION_REQUEST 1
#define ARP_OPERATION_REPLY 2
#define ARP_OPERATION_REPLY_SWAPPED 0x200
// IpHeader.mVersionIhl: version 4 with no options, and the bits of the header length in words
#define IP_VERSION_IHL_PLAIN 0x45
#define IP_IHL_MASK 0xf
// IpHeader.mProtocol, and the protocol halfword of the pseudo header
#define IP_PROTOCOL_ICMP 1
#define IP_PROTOCOL_TCP 6
#define IP_PROTOCOL_UDP 0x11
#define IP_PROTOCOL_TCP_SWAPPED 0x600
#define IP_PROTOCOL_UDP_SWAPPED 0x1100
// IcmpHeader.mType, and the low byte of a ping's type and code halfword
#define ICMP_TYPE_ECHO_REPLY 0
#define ICMP_TYPE_ECHO_REQUEST 8
// scavenger's dhcpState
#define DHCP_STATE_DISCOVER 0
#define DHCP_STATE_BOUND 1
#define DHCP_STATE_REBINDING 2
#define DHCP_STATE_FIXED_IP 3
// The mode of dhcp_request_server and dhcp_send_request: what the address request follows
#define DHCP_REQUEST_SELECTING 0
#define DHCP_REQUEST_RENEWING 1
#define DHCP_REQUEST_REBINDING 2
// What dhcp_analyze_response found
#define DHCP_REPLY_NONE 0
#define DHCP_REPLY_OFFER 1
#define DHCP_REPLY_ACK 2
#define DHCP_REPLY_OTHER 3
// DhcpRequestMessage.mOpAndHardwareType, DhcpMessage.mOp and the two halves of the magic number
#define DHCP_OP_REQUEST_ETHERNET_SWAPPED 0x101
#define DHCP_OP_REPLY 2
#define DHCP_MAGIC_HIGH_SWAPPED 0x8263
#define DHCP_MAGIC_LOW_SWAPPED 0x6353
// DhcpRequestMessage.mMessageTypeCodeAndLength: DHCP_OPTION_MESSAGE_TYPE with length 1, byte swapped
#define DHCP_MESSAGE_TYPE_HEADER_SWAPPED 0x135
// The DHCP message types
#define DHCP_MESSAGE_DISCOVER 1
#define DHCP_MESSAGE_OFFER 2
#define DHCP_MESSAGE_REQUEST 3
#define DHCP_MESSAGE_ACK 5
#define DHCP_MESSAGE_RELEASE 7
// The DHCP option codes
#define DHCP_OPTION_PAD 0
#define DHCP_OPTION_SUBNET_MASK 1
#define DHCP_OPTION_ROUTER 3
#define DHCP_OPTION_DNS_SERVER 6
#define DHCP_OPTION_HOST_NAME 0xc
#define DHCP_OPTION_REQUESTED_ADDRESS 0x32
#define DHCP_OPTION_LEASE_TIME 0x33
#define DHCP_OPTION_MESSAGE_TYPE 0x35
#define DHCP_OPTION_SERVER_ID 0x36
#define DHCP_OPTION_PARAMETER_LIST 0x37
#define DHCP_OPTION_CLIENT_ID 0x3d
#define DHCP_OPTION_END 0xff

// CPSNoIpReason and the argument of reset_network_vars: why there is no address
#define CPS_NO_IP_NONE 0
#define CPS_NO_IP_LINK_DOWN 1
#define CPS_NO_IP_DHCP_SEARCHING 2
#define CPS_NO_IP_LEASE_LOST 3
#define CPS_NO_IP_ADDRESS_CONFLICT 4
typedef struct ArpPacket {
    /* 00 */ u16 mHardwareType;
    /* 02 */ u16 mProtocolType;
    /* 04 */ u16 mAddressLengths;
    /* 06 */ u16 mOperation;
    /* 08 */ u16 mSenderMac[3];
    /* 0e */ u16 mSenderAddressHigh;
    /* 10 */ u16 mSenderAddressLow;
    /* 12 */ u16 mTargetMac[3];
    /* 18 */ u16 mTargetAddressHigh;
    /* 1a */ u16 mTargetAddressLow;
} ArpPacket;

// Frame start: two addresses and a type word, then an IP packet or an ARP packet.
typedef struct EthernetHeader {
    /* 00 */ u8 mMacAddresses[0xc];
    /* 0c */ u16 mEtherType;
    union {
        /* 0e */ IpHeader mIp;
        /* 0e */ ArpPacket mArp;
    };
} EthernetHeader;

#ifdef __cplusplus
extern "C" {
#endif

void tcpip(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPS_SocRegister(void *socket);
void CPS_SocUnRegister(void);
void CPS_SocDatagramMode(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPS_SocBind(int ownPort, u16 remotePort, int remoteAddress);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPS_SocUse(void);
void CPS_SocRelease(void);
void CPS_SocDup(OSThread *thread);
void CPS_SetUdpCallback(ConnectionReceiveFn callback);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 CPSi_TcpConnectRaw(CPSSoc *socket);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 CPS_TcpConnect(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_TcpShutdownRaw(CPSSoc *socket);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void CPS_TcpShutdown(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *udp_read_raw(u32 *length, CPSSoc *socket);
u8 *CPSi_TcpReadRaw(u32 *length, CPSSoc *socket);
const u8 *CPS_SocRead(s32 *length);
void CPSi_SocConsumeRaw(u32 length, CPSSoc *socket);
void CPS_SocConsume(u32 length);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 CPSi_SocWrite2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength);
s32 CPS_SocWrite(const void *buffer, s32 length);
s32 CPS_SocGetLength(void);
void CPS_SocFlush(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void scavenger(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *pad_mem(u8 pattern, u32 minimum, u8 *position, u32 currentLength);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 dhcp_send_discover(void);

#ifdef __cplusplus
}
#endif

#define IP_BROADCAST_ADDRESS 0xffffffff

#ifdef __cplusplus
extern "C" {
#endif

BOOL dhcp_discover_server(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void dhcp_release_server(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *dns_skipname(u8 *name);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 resolve_common(const u8 *name, u32 recordType, u16 queryId, void *nameOut, u32 nameOutSize);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 strtol10(u8 *text, u8 **end);
s32 rawip(u8 *name, u32 *address);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 resolve_sub(const u8 *name, s32 dnsServer, u16 queryId);

#ifdef __cplusplus
}
#endif

#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u32 CPSDnsIp[2];

extern u32 CPSMyIp;

u32 CPS_Resolve(const char *name);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern void *(*CPSiAlloc)(u32 size);
extern s32 CPSNetMask;
extern s32 CPSGatewayIp;
extern void (*CPSiFree)(void *block);
extern MATHRandContext32 CPSiRand32ctx;
s32 CPS_CalmDown(void);
void CPS_Cleanup(void);
s32 CPS_SocGetEport(void);
void CPS_TcpClose(void);
s32 CPSi_TcpWrite2Raw(const u8 *buffer, u32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket);
u8 *arprequest(u32 address);
s32 dhcp_analyze_response(u32 queryId, s32 retry);
s32 dhcp_request_server(u32 *sleep, s32 mode);
void dispatch_ip(IpHeader *packet, u32 length);
u8 *inq_arpcache(u32 address);
s32 ip_islocal(s32 address);
s32 ip_isme(s32 address);
void reg_arpcache(u8 *mac, u32 address, u32 allowNewEntry);
void reset_network_vars(u32 reason);
void send_arprequest(u32 address);
void send_ip(void *header, s32 headerLength, void *body, u32 bodyLength, u32 addressTo, u8 protocol);
s32 tcp_write_do(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag);
void throw_packet(void);
void yield_thread(void);

#ifdef __cplusplus
}
#endif
