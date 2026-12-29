#pragma once

#include "System/types.h"
#include "multiboot_cache_and_task_info.h"

// ChildMessage.mKind
#define MULTIBOOT_CHILD_MESSAGE_FILE_REQUEST 7
#define MULTIBOOT_CHILD_MESSAGE_READY 8
#define MULTIBOOT_CHILD_MESSAGE_CONTINUE 9
#define MULTIBOOT_CHILD_MESSAGE_FINISHED 10
struct ChildMessage {
    /* 00 */ u8 mKind;
    union {
        struct {
            /* 02 */ u16 mPieceRequest;
            /* 04 */ u8 mData[0x10];
        };
        struct {
            /* 02 */ u8 mPieceIndex;
            /* 03 */ u8 mPieceData[0x11];
        };
    };
};

#ifdef __cplusplus
extern "C" {
#endif

u8 *MBi_SetRecvBufferFromChild(u8 *bytes, struct ChildMessage *message, u32 child);
u8 *MBi_ReceiveRequestDataPiece(struct ChildMessage *message, s32 child);
s32 IsGetAllRequestData(s32 child);

#ifdef __cplusplus
}
#endif
