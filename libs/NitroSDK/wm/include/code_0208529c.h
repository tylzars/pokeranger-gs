#pragma once

#include "types.h"
#include "multiboot_parent_state_machine_2.h"

struct Unk0208529c;
struct Unk0208529cB;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0208529cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 mUnk_04;
};

struct Unk0208529c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ volatile u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 pad_08[0x2];
    /* a */ struct Unk0208529cB mUnk_0a;
};

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *a0, u32 a1);

#ifdef __cplusplus
}
#endif
