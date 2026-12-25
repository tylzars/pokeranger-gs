#pragma once

#include "types.h"
#include "multiboot_communication.h"
#include "code_02085794.h"

struct Unk020d0c84 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 004 */ u8 mUnk_04[0x100];
};

struct Unk020d0848B {
    /* 0000 */ u8 pad_0000[0xf00];
    /* 0f00 */ u8 mUnk_f00[0xc0];
    /* 0fc0 */ ScanParam mUnk_fc0;
    /* 0fe0 */ char mUnk_fe0[0x68];
    /* 1048 */ s32 mUnk_1048;
    /* 104c */ struct Unk020d0c84 mUnk_104c;
    /* 1150 */ s32 mUnk_1150;
    /* 1154 */ s32 mUnk_1154;
    /* 1158 */ u16 mUnk_1158;
    /* 115a */ u16 mUnk_115a;
    /* 115c */ u16 mUnk_115c;
    /* 115e */ u16 mUnk_115e;
    /* 1160 */ u32 mUnk_1160;
    /* 1164 */ u32 mUnk_1164;
    /* 1168 */ s32 mUnk_1168;
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ u8 mUnk_1170[6];
    /* 1176 */ u16 mUnk_1176;
    /* 1178 */ u8 *mUnk_1178;
    /* 117c */ void (*mUnk_117c)(s32 a0);
    /* 1180 */ u8 mUnk_1180[1];
};

struct Unk020d0164 {
    /* 0 */ void (*mUnk_00)(const char *a0, ...);
    /* 4 */ struct Unk020d0848B *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d05fc(WirelessMessage *a0);
s32 func_ov027_020d0648(void);
void func_ov027_020d067c(WirelessMessage *a0);

#ifdef __cplusplus
}
#endif
