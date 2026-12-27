#pragma once

#include "types.h"
#include "main/code_02041f14.h"

struct CaptureTouchData;

class CCommuWireless : public CCommuDataManager {
public:
    CCommuWireless();
    virtual ~CCommuWireless();
    virtual void UpdateState();
    virtual void Update();
    virtual void StartHosting();
    virtual s32 ConnectToHost(s32 a1);
    virtual s32 ConnectToBssid(u8 *a1);
    virtual void StartScan(s32 a1);
    virtual void Disconnect();
    virtual s32 IsIdle();
    virtual s32 IsEnding();
    virtual s32 func_v14();
    virtual s32 IsSyncStalled();
    virtual s32 GetConnectedMask();
    virtual void Reset();
    virtual void UpdateDataSharing();
    virtual void UpdateGameInfo(s32 a1);
    virtual s32 GetAid();
    virtual void SetReceived(s32 a1, s32 a2);
    virtual s32 HasReceived(s32 a1);
    virtual struct CommuPacket *GetReceivedPacket(s32 a1);
    virtual struct CommuPacket *GetSendPacket();
    virtual struct CommuPacket *GetOtherSendPacket();
    void func_020487c8(s32 a1);
    void func_0204872c();
    void func_020487d8();
    void func_020488ec();
    void func_02048988();
    void func_020489f4();

    /* 1d8 */ u8 pad_1d8[0x6c];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

struct Unk02048ce0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u64 mUnk_1c;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x3f];
};

extern u8 data_ov003_0212282c[];

struct CaptureTouchData *func_02048510(void);
