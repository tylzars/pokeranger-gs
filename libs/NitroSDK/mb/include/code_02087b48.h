#pragma once

#include "types.h"
#include "code_0208c0d0.h"
#include "multiboot_parent_callback_and_block_info.h"

struct Unk02087b48 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ MBUserInfo mUnk_04;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentRecvDataPerChild(u8 *childData, u32 child);

#ifdef __cplusplus
}
#endif
