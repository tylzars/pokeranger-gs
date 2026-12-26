#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_0206ef2c.h"
#include "code_02085794.h"

// Indication block (0x44 bytes) handed to the indication callbacks.
typedef struct {
    /* 00 */ u16 id;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u16 *mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mac[6];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ void *mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 mUnk_24[0x18];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
} WMInd;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_SetIndCallback(WirelessMessageCallback callback);
int WM_SetPortCallback(u32 port, WirelessMessageCallback callback, void *arg);
int WM_ReadStatus(void *statusBuf);
int WM_GetMPSendBufferSize(void);
int WM_GetMPReceiveBufferSize(void);

#ifdef __cplusplus
}
#endif
