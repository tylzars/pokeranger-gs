#pragma once

#include "code_0229fcb8.h"
#include "ov004/exchange_status_record.h"
#include "types.h"

typedef struct Unkov004_0227a894 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0227a894;

typedef struct Unkov004_0227aca0 {
    /* 0 */ u8 mUnk_00[4];
} Unkov004_0227aca0;

typedef struct Unkov004_0227aca0B {
    /* 0 */ u8 mUnk_00[6];
} Unkov004_0227aca0B;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_0227aca0C {
    /* 0 */ struct Unkov004_0227aca0B mUnk_00;
    /* 6 */ struct Unkov004_0227aca0B mUnk_06;
    /* c */ struct Unkov004_0227aca0 mUnk_0c;
} Unkov004_0227aca0C;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_0227b024 {
    /* 0 */ u8 mUnk_00[5];
} Unkov004_0227b024;

typedef struct Unkov004_0227b024B {
    /* 0 */ u8 mUnk_00[13];
} Unkov004_0227b024B;

typedef struct Unkov004_0227b024C {
    /* 0 */ u8 mUnk_00[16];
} Unkov004_0227b024C;

typedef struct Unkov004_0227b024D {
    /* 00 */ u32 mUnk_00[16];
    /* 40 */ u32 mUnk_40[2];
    /* 48 */ u8 pad_48[0x10];
} Unkov004_0227b024D;

typedef struct Unkov004_0227ad9c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ char mUnk_08[0x20];
} Unkov004_0227ad9c;

typedef struct Unkov004_0227ad9cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x28];
    /* 30 */ struct Unkov004_0227ad9c mUnk_30[4];
} Unkov004_0227ad9cB;

typedef struct Unkov004_022f0590 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
} Unkov004_022f0590;

typedef struct Unkov004_022f0664 {
    /* 000 */ u8 pad_000[0x100];
    /* 100 */ u32 mUnk_100[11];
    /* 12c */ struct Unkov004_0227ad9cB mUnk_12c;
    /* 1fc */ struct Unkov004_0227b024D mUnk_1fc;
} Unkov004_022f0664;

#ifdef __cplusplus
extern "C" {
#endif

extern char data_ov004_022b1920[5];
extern ExchangeResult gExchangeResult;
extern struct Unkov004_022f0590 data_ov004_022f0590;
extern struct Unkov004_0227ad9cB data_ov004_022f0790;
extern struct Unkov004_022f0664 gExchangeResultItems;
extern struct Unkov004_0227aca0B gMacAddress;
extern struct Unkov004_0227aca0B gSelectedEntryAddress;
extern char gSelectedEntryName[];
extern u8 gBodyBuffer[];

s32 SearchEntriesAndStoreEntryWithBit4NewlyCleared(void);
s32 SendBytesToAddress(s32 a0, SOCSockAddrIn *a1, u8 *a2, void *a3, s32 a4);
s32 SendBytesToAllOnesAddress(s32 a0, void *a1, s32 a2);
s32 SendBytesToAllOnesAddressWrapper(s32 a0, void *a1, void *a2, s32 a3);
u8 *ReadExchangePacketAndCheckSum(u8 *a0, s32 *a1, s32 *a2);
u8 *ReadNextItem(u8 **a0, u8 *a1, s32 *a2, s32 *a3);
u8 *ReadFirstItem(u8 *a0, s32 *a1, s32 *a2);
s32 BuildExchangePacket(u8 *a0, s32 a1, u8 *a2, s32 a3, void *a4);
u8 *AppendItem(u8 *a0, s32 a1, void *a2, s32 a3);
s32 BuildSingleItemBody(u8 *a0, s32 a1, void *a2, s32 a3);
s32 ParseAndCheckFirstExchangePacket(u8 *a0, s32 *a1);
s32 ReadExchangePacketPayloadOfKind(u8 *a0, s32 a1, u8 *a2, void *a3);
s32 BuildFirstReplyPacket(u8 *a0);
s32 GetMacAddress(void *a0);
s32 ParseExchangeResultPacketItems(u8 *a0);
s32 ParseHexText(u8 *a0, char *a1, s32 a2);
s32 FillExchangeResultFromItems(void);

s32 StoreMacAddressAndBuildKey(Unkov004_0227aca0C *a0, SOCSockAddrIn *a1);

#ifdef __cplusplus
}
#endif
