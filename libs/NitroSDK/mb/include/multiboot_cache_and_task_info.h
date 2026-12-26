#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02087454.h"

typedef struct Unk0208bf70B {
    /* 00 */ OSThread mUnk_00;
    /* c0 */ WorkerTask *mUnk_c0;
    /* c4 */ WorkerTask mUnk_c4;
    /* d4 */ u8 mUnk_d4[0x14];
} Unk0208bf70B;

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
