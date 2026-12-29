#pragma once

#include "System/types.h"
#include "multiboot_child_user_queries.h"

#ifdef __cplusplus
extern "C" {
#endif

void MBi_EndTaskThread(void (*done)(void));

#ifdef __cplusplus
}
#endif

struct PieceState;

struct PieceState {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ MbRequestPieceBuf *mPieceBuffer;
    /* 08 */ s32 mPieceSize;
    /* 0c */ s32 mPieceCount;
    /* 10 */ s32 mBufSize;
};

#ifdef __cplusplus
extern "C" {
#endif

void MBi_SetChildMPMaxSize(s32 packetSize);
void MBi_SetParentPieceBuffer(MbRequestPieceBuf *buffer);
void MBi_ClearParentPieceBuffer(s32 child);

#ifdef __cplusplus
}
#endif
