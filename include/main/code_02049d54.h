#pragma once

#include "types.h"
#include "code_02085794.h"
#include "multiboot_communication.h"
#include "code_02085554.h"
#include "code_02086c98.h"

struct Unk02049e84;
struct Unk02086830;

struct Unk02049e84 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk02086830 {
    /* 000 */ u8 pad_00[0x1f];
    /* 01f */ u8 mUnk_1f[0x7ef];
    /* 80e */ u16 mUnk_80e;
    /* 810 */ u8 pad_810[0x6];
    /* 816 */ u16 mUnk_816;
    /* 818 */ u8 pad_818[0x4];
    /* 81c */ u16 mUnk_81c;
};

extern u8 data_020a57e8[];
extern u8 data_020a5808[];
extern ScanParam data_020ba6a0;
extern WMBssDesc data_020ba760 __attribute__((aligned(32)));
extern WMDataSharing gWhKeySharing;

s32 func_02049d54(void);
s32 func_02049db8(void);
void func_02049de8(WirelessMessage *a0);
s32 func_02049e38(void);
void func_02049e60(WirelessMessage *a0);
s32 func_02049e84(s32 (*a0)(...), struct Unk02049e84 *a1, s32 a2);
s32 func_02049f08(void);
