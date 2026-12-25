#include "code_020771f8.h"
#include "ov004/code_02297bc0.h"
#include "code_020783a8.h"
#include "code_02077a68.h"
#include "code_02077350.h"
#include "code_02077a90.h"

extern u8 OSi_ThreadInfo[];
extern u8 data_020c6560[];
extern u8 data_020c6588[];
extern u8 data_020c6594[];
extern u8 data_020c6654[];

u8 data_020c656c[24];
u8 data_020c6588[12];
u8 data_020c6654[392];

// non-matching: size: 56 bytes smaller (0x110 vs 0x148); 53 words differ (first +0x8)
void func_020771f8(void) {
    s32 v1;

    if (*(s32 *) ((u8 *) data_020c6560 + 0xc) != 0) {
        return;
    }
    *(s32 *) ((u8 *) data_020c6560 + 0xc) = 1;
    *(s32 *) ((u8 *) data_020c6560 + 8) = (s32) data_020c6588;
    *(s32 *) ((u8 *) data_020c6560 + 0x164) = 0x10;
    *(s32 *) ((u8 *) data_020c6560 + 0x160) = 0;
    *(s32 *) ((u8 *) data_020c6560 + 0x158) = 1;
    *(s32 *) ((u8 *) data_020c6560 + 0x15c) = 0;
    *(s32 *) ((u8 *) data_020c6560 + 0x168) = 0;
    *(s32 *) ((u8 *) data_020c6560 + 0x2c) = (s32) data_020c6654;
    *(s32 *) ((u8 *) data_020c6560 + 0x28) = (s32) data_020c6654;
    v1 = 0xfffff000 <= 0 ? 0x27e0080 : (s32) ((u8 *) &SDK_AUTOLOAD_DTCM_START) + 0x3780;
    *(s32 *) ((u8 *) data_020c6560 + 0x188) = (s32) ((u8 *) &SDK_AUTOLOAD_DTCM_START) + 0x3780;
    *(s32 *) ((u8 *) data_020c6560 + 0x184) = v1 - 0xfffff000;
    *(s32 *) ((u8 *) data_020c6560 + 0x18c) = 0;
    *(s32 *) ((u8 *) ((u8 *) &SDK_AUTOLOAD_DTCM_START) + 0x377c) = 0xfddb597d;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) data_020c6560 + 0x184)) = 0x7bf9dd5b;
    *(s32 *) ((u8 *) data_020c6560 + 0x194) = 0;
    *(s32 *) ((u8 *) data_020c6560 + 0x190) = 0;
    *(u16 *) ((u8 *) data_020c6560 + 0x24) = 0;
    *(u16 *) ((u8 *) data_020c6560 + 0x26) = 0;
    *(volatile s32 *) 0x27fffa0 = (s32) OSi_ThreadInfo;
    ((s32(*)()) OS_SetSwitchThreadCallback)(0);
    ((s32(*)()) OS_CreateThread)((s32) data_020c6594, (s32) func_02077a90, 0, (s32) ((u8 *) &sArenaState), 0xc8, 0x1f);
    *(s32 *) ((u8 *) data_020c6560 + 0xa4) = 0x20;
    *(s32 *) ((u8 *) data_020c6560 + 0x98) = 1;
}

s32 func_02077340(void) {
    return *(s32 *) ((u8 *) data_020c656c);
}
