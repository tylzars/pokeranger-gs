#pragma once

#include "types.h"
#include "tcp_ip_stack.h"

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
