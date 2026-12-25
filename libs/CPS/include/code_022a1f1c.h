#pragma once

#include "types.h"
#include "tcp_ip_stack.h"
#include "code_02076f40.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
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
