#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

extern OSThread gTcpipThread;

extern OSThread data_ov004_022f2e24;

extern u32 data_ov004_022b3040;

void func_ov004_022a0814(s32 a0);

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

#include "code_02068e10.h"
#include "code_02274d3c_types.h"

#define HEAP_FLAG_ALLOC_HOOK 0x400
#define HEAP_FLAG_FREE_HOOK 0x800
#define HEAP_FLAG_LOCK_ANY_PROC_MODE 0x2000
#define HEAP_FLAG_HALT_ON_ZERO_RESULT 0x4000
#define RES (mgr->mRenderStateEmitter->mResource->mEmitterSettings)

struct Unk022a09c8 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_0a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u32 mUnk_10;
    /* 014 */ void *(*mUnk_14)(u32 size);
    /* 018 */ void (*mUnk_18)(void);
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ u32 mUnk_24;
    /* 028 */ volatile u32 mUnk_28;
    /* 02c */ u32 mUnk_2c;
    /* 030 */ volatile u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ void (*mUnk_3c)(void);
    /* 040 */ void (*mUnk_40)(void *block);
    /* 044 */ s32 mUnk_44;
    /* 048 */ u32 (*mUnk_48)(void);
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ OSThread *volatile mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ volatile u32 mUnk_5c;
    /* 060 */ u32 mUnk_60;
    /* 064 */ u32 mUnk_64;
    /* 068 */ u64 mUnk_68[3];
    /* 080 */ u8 pad_80[0x60];
    /* 0e0 */ CPSSoc mUnk_e0;
    /* 144 */ CPSSoc mUnk_144;
};

#ifdef __cplusplus
extern "C" {
#endif

u32 get_targetip(u32 a0);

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

void func_ov004_022a0ae8(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_022a0d38(void *a0, void *a1, void *a2, u16 a3);
s32 func_ov004_022a0d90(s32 *a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f2cfc {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u8 mUnk_04[6];
    /* a */ u16 mUnk_0a;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2cfc data_ov004_022f2cfc[];
#ifdef __cplusplus
}
#endif

struct Unkov004_022f2fa4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[8];
    /* 1c */ u16 mUnk_1c[8];
    /* 2c */ u32 mUnk_2c;
    /* 30 */ u8 *mUnk_30;
    /* 34 */ u8 *mUnk_34;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2fa4 data_ov004_022f2fa4[];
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

struct Unkov004_022a1a5c;
struct Unkov004_022a16acX;
struct Unkov004_022a15fc;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a15fc(s32 a0, s32 a1, struct Unkov004_022a15fc *a2);
void func_ov004_022a16ac(void *a0, s32 a1, struct Unkov004_022a16acX *a2);
void func_ov004_022a17e8(const u8 *data, u32 length, CPSSoc *socket, u32 flag, u16 urgent);
void func_ov004_022a1b04(struct Unkov004_022a1a5c *a0, u32 a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern u8 data_ov004_022b304c[12];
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

typedef struct Unk022a1c48 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk022a1c48;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a1e4c(IpHeader *a0, Unk022a1c48 *a1, s32 a2);

#ifdef __cplusplus
}
#endif

#include "code_02076f40.h"
#include "code_0229f9f4.h"

#define TCP_DEFAULT_MSS 0x218

#define DATA_OFFSET_FIELD_MASK 0xf0

enum {
    SEGMENT_FLAG_FIN = 1,
    SEGMENT_FLAG_SYN = 2,
    SEGMENT_FLAG_RST = 4,
    SEGMENT_FLAG_ACK = 0x10,
};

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

struct Unkov004_022a24f4B;
struct Unkov004_022a24f4_3;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a2244(struct Unkov004_022a24f4_3 *a0, struct Unkov004_022a24f4B *a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif

#include "code_020788a0.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2);
BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length);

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

#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a1c48(IpHeader *v1, Unk022a1c48 *v2, u32 v3);
void func_ov004_022a1d2c(IpHeader *v1, Unk022a1c48 *v2, u32 v3);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a25cc(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a26c4(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a29dc(IpHeader *v1, TcpHeader *v2, u32 v3);

#ifdef __cplusplus
}
#endif

typedef struct Unk022a2ae4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
} Unk022a2ae4;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a2ae4(IpHeader *a0, TcpHeader *a1, s32 a2);
void func_ov004_022a2c04(IpHeader *a0, Unk022a2ae4 *a1, u32 a2);

#ifdef __cplusplus
}
#endif

// Constants of the network stack: frame types, the ARP field values, the TCP flag bits, ICMP types, the DHCP and DNS
// values. The values with SWAPPED (and the ARP address lengths) are the ones as the members hold them when the bytes
// are read as a halfword.
#define FRAME_TYPE_IPV4 0x800

#define FRAME_TYPE_ARP 0x806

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
    /* 00 */ u8 mUnk_00[0xc];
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

void func_ov004_022a3454(s32 a0, s32 a1, s32 a2);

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

struct Unkov004_022a353cZ;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022a353c(struct Unkov004_022a353cZ *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022a35f0(void);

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

void func_ov004_022a3680(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *func_ov004_022a3744(u32 *a0, CPSSoc *a1);
u8 *func_ov004_022a3798(u32 *a0, CPSSoc *a1);
const u8 *func_ov004_022a3814(s32 *a0);
void func_ov004_022a3878(u32 a0, CPSSoc *a1);
void CPS_SocConsume(u32 a0);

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

s32 func_ov004_022a3c48(const u8 *v2, s32 v3, const u8 *v4, s32 v5);
s32 func_ov004_022a3d1c(const void *a0, s32 a1);
s32 func_ov004_022a3db4(void);
void func_ov004_022a3e24(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022a3f04(void);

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

s32 func_ov004_022a4434(void);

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

s32 func_ov004_022a4aa4(void);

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

s32 func_ov004_022a4b40(const u8 *a0, u32 a1, u16 a2, void *a3, u32 a4);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022a4de8(u8 *a0, u8 **a1);
s32 func_ov004_022a4e1c(u8 *a0, u32 *a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_022a4eb8(const u8 *a0, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

#include "code_022a0358.h"
#include "code_02274d3c_types.h"

struct Unkov004_022a50e8_2;
struct Unkov004_022a6e84_2;

#ifdef __cplusplus
extern "C" {
#endif

extern u32 CPSDnsIp[2];

extern u32 CPSMyIp;

u32 func_ov004_022a4f1c(const char *name);
void func_ov004_022a5054(struct Unkov004_022a6e84_2 *a0);
void func_ov004_022a50e8(struct Unkov004_022a50e8_2 *a0, s32 a1, s32 a2);
void func_ov004_022a5188(s32 a0, s32 a1, s32 a2);
s32 func_ov004_022a5274(s32 a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f2c7c_8 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_00a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ void *(*mUnk_14)(u32 size);
    /* 018 */ void (*mUnk_18)(void);
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ volatile u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ volatile u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ void (*mUnk_3c)(void);
    /* 040 */ void (*mUnk_40)(void *block);
    /* 044 */ s32 mUnk_44;
    /* 048 */ u32 (*mUnk_48)(void);
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ OSThread *volatile mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ volatile u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u64 mUnk_68[3];
    /* 080 */ u8 pad_080[0x60];
    /* 0e0 */ u8 mUnk_e0[0x3c]; // the start of a CPSSoc that the members up to 0x144 are part of
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x14];
    /* 144 */ u8 mUnk_144[0x1c];
    /* 160 */ s32 mUnk_160;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2c7c_8 gSendFailed;
#ifdef __cplusplus
}
#endif
