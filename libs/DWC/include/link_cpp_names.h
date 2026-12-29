#pragma once

#include "System/types.h"
#include "wireless_state_connection_and_data_requests.h"
#include "multiboot_communication.h"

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
void _Z21StartLinkScanCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z23StartLinkParentCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z26MeasureLinkChannelCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z27LinkParentParameterCallbackP15WirelessMessage(struct WirelessMessage *message);
void _Z30DisconnectLinkChildrenCallbackP15WirelessMessage(struct WirelessMessage *message);
