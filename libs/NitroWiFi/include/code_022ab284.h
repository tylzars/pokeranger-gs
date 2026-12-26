#pragma once

#include "types.h"
#include "code_02085554.h"
#include "code_02085794.h"
#include "code_022a9fb4.h"
#include "code_022ab20c.h"

struct Unk022ab284;

struct Unk022ab284 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ u8 mUnk_18[0x6];
    /* 1e */ u8 mUnk_1e[0xe];
    /* 2c */ u8 mUnk_2c[0x4];
};

#ifdef __cplusplus
extern "C" {
#endif

void WcmWmcbCommon(WirelessMessage *callback);
void WcmWmcbScanEx(WMStartScanExCallback *callback);
void WcmWmcbEndScan(WirelessMessage *callback);
void WcmWmcbConnect(WirelessMessage *callback);
void WcmWmcbDisconnect(WirelessMessage *callback);
void WcmWmcbStartDCF(WirelessMessage *a0);
void WcmWmcbEndDCF(WirelessMessage *callback);
void WcmWmcbReset(WirelessMessage *callback);

#ifdef __cplusplus
}
#endif
