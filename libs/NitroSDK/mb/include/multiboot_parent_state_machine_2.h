#pragma once

#include "types.h"
#include "multiboot_parent_callback_and_block_info.h"

typedef struct WMMpRecvData {
    /* 00 */ u8 mLength[4];
    /* 04 */ u16 mAid;
} WMMpRecvData;

typedef struct WMMpRecvHeader {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ volatile u16 mCount;
    /* 06 */ u16 mLength;
    /* 08 */ u8 mUnk_08[2];
    /* 0a */ WMMpRecvData mData;
} WMMpRecvHeader;

#ifdef __cplusplus
extern "C" {
#endif

void MBi_CommParentRecvData(void *header);

#ifdef __cplusplus
}
#endif
