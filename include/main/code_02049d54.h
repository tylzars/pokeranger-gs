#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_02085794.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "code_020865dc.h"

extern ScanParam data_020ba6a0;
extern WMBssDesc data_020ba760 __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;

s32 func_02049d54(void);
s32 func_02049db8(void);
void func_02049de8(WirelessMessage *a0);
s32 func_02049e38(void);
void func_02049e60(WirelessMessage *a0);
s32 func_02049e84(void (*a0)(WMBssDesc *), struct UnkU16x3 *a1, s32 a2);
s32 func_02049f08(void);
