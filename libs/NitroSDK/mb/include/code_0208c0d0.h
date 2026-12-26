#pragma once

#include "types.h"
#include "multiboot_cache_and_task_info.h"

struct ChildMessage {
    /* 00 */ u8 mKind;
    union {
        struct {
            /* 02 */ u16 mPieceRequest;
            /* 04 */ u8 mData[0x10];
        };
        struct {
            /* 02 */ u8 mUnk_02_b;
            /* 03 */ u8 mPieceData[0x11];
        };
    };
};

struct ChildMessage;

#ifdef __cplusplus
extern "C" {
#endif

u8 *MBi_SetRecvBufferFromChild(u8 *a0, struct ChildMessage *a1, u32 a2);
u8 *MBi_ReceiveRequestDataPiece(struct ChildMessage *a0, s32 a1);
s32 IsGetAllRequestData(s32 child);

#ifdef __cplusplus
}
#endif
