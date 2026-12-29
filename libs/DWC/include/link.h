#pragma once

#include "System/types.h"
#include "wvr.h"
#include "wm_wireless.h"
#include "multiboot.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetLinkMacAddress(void *macAddress, s32 aid);
s32 IsLinkWorkEndRequested(void);
void RequestLinkWorkEnd(void);
void UpdateLinkGameInfo(void);
void SetLinkBeaconData(void *beaconData);

void UpdateLinkConnectedCount(void);

#ifdef __cplusplus
}
#endif

struct WirelessMessage;

// The C++ functions the wireless link's C file calls, under their linker names.
ParentParameter *_Z22GetLinkParentParameterv(void);
ScanParam *_Z16GetScanParameterv(void);
s32 _Z11GetDataPortv(void);
void _Z15EndLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z16LinkPortCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z17ResetLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z18EnableLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19ConnectLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19DisableLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19EndLinkScanCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19LinkSetDataCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19PowerOnLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z19StartLinkMPCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z20PowerOffLinkCallbackP15WirelessMessage(struct WirelessMessage *message);
struct LinkPacket;
void _Z12NopLinkErrori(void);
void _Z13NopLinkPacketP10LinkPacket(struct LinkPacket *packet);
void _Z21StartLinkScanCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z23StartLinkParentCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z26MeasureLinkChannelCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z27LinkParentParameterCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z30DisconnectLinkChildrenCallbackP15WirelessMessage(struct WirelessMessage *message);

#ifdef __cplusplus
extern "C" {
#endif

s32 UpdateLinkShutDown(void);
s32 EndLink(void);

#ifdef __cplusplus
}
#endif

struct LinkPacket;

#ifdef __cplusplus
extern "C" {
#endif

s32 IsPacketCrcOk(struct LinkPacket *packet);
s32 RequestLinkSetParentParameter(void);
s32 RequestLinkStartParent(void);
s32 RequestLinkEndScan(void);
s32 RequestLinkConnect(void);
s32 RequestLinkStartMP(void);
s32 RequestLinkPowerOn(void);
s32 _Z16RequestLinkResetv(void);

void UpdateLinkIfCreated(u16 connectedBitmap);
s32 IsLinkAidConnected(s32 aid);
s32 CountLinkConnectedAids(void);
s32 IsLinkWorkCreated(void);
s32 GetLinkChildAidBits(void);
u16 GetBeaconPeriodForMode(u16 mode);

void LinkWmIndicationCallback(WirelessMessage *message);
void InitLinkWireless(void);
void SetLinkIncrementsTgid(s32 isTgidCounted);
void ResetLinkFlags(void);
s32 StartLinkConnection(s32 allocate, s32 isTgidCounted, s32 entryFlag);

void UpdateLinkState(u32 connectedBitmap);

#ifdef __cplusplus
}
#endif

struct SessionOpenData;
#include "wvr.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateLinkWork(struct SessionOpenData *openData);
void StartWvrCallback(s32 arg, s32 result);

void ReleaseLinkWork(void);

#ifdef __cplusplus
}
#endif
