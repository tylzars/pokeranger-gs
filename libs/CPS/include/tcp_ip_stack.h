#pragma once

#include "types.h"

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
