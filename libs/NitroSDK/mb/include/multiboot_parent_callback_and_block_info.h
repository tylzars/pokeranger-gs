#pragma once

#include "types.h"
#include "code_02087454.h"

typedef struct Unk02087554 {
    /* 00 */ u8 mUnk_0_0 : 4;
    /* 00 */ u8 mUnk_0_4 : 4;
    /* 01 */ u8 mUnk_01[21];
} Unk02087554;

typedef struct Unk02087554B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[12];
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19[23];
    /* 30 */ MBiCacheInfo mUnk_30[4];
} Unk02087554B;

typedef struct Unk02087554C {
    /* 00 */ u8 mUnk_00[16];
    /* 10 */ MBiCacheInfo *mUnk_10;
    /* 14 */ Unk02087554B *mUnk_14;
    /* 18 */ u8 mUnk_18[8];
} Unk02087554C;

typedef struct Unk02087554D {
    /* 00 */ u32 mUnk_00[3];
    /* 0c */ u16 mUnk_0c[3];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ struct SegmentBuffer *mUnk_18;
} Unk02087554D;

typedef struct Unk02089030 {
    /* 000 */ u32 mArm9EntryAddr;
    /* 004 */ u32 mArm7EntryAddr;
    /* 008 */ u8 mUnk_008[4];
    /* 00c */ MbSegmentInfo mSeg[3];
    /* 03c */ u8 mAuthCode[136];
    /* 0c4 */ u8 mReserved[32];
    /* 0e4 */ u8 mUnk_0e4[1203];
    /* 597 */ u8 mUnk_597;
    /* 598 */ u8 mUnk_598;
    /* 599 */ u8 mUnk_599;
    /* 59a */ u8 mUnk_59a[10];
    /* 5a4 */ Unk02087554D mUnk_5a4;
    /* 5c0 */ u16 mUnk_5c0;
    /* 5c2 */ u16 mUnk_5c2;
    /* 5c4 */ u16 mUnk_5c4;
    /* 5c6 */ u16 mUnk_5c6;
    /* 5c8 */ u16 mUnk_5c8;
    /* 5ca */ u8 mUnk_5ca;
    /* 5cb */ u8 mUnk_5cb;
    /* 5cc */ Unk02087554B *mUnk_5cc;
    /* 5d0 */ u32 *mUnk_5d0;
} Unk02089030;

typedef struct Unk020885f0 {
    /* 0000 */ u8 mUnk_0000[0x400];
    /* 0400 */ u8 mUnk_0400[0xf00];
    /* 1300 */ MBUserInfo mUnk_1300;
    /* 1316 */ u16 mUnk_1316;
    /* 1318 */ u32 mChunkSize;
    /* 131c */ u32 mUnk_131c;
    /* 1320 */ u32 mUnk_1320;
    /* 1324 */ u8 mUnk_1324[28];
    /* 1340 */ Unk02087554 mUnk_1340[15];
    /* 148a */ u16 mUnk_148a[15];
    /* 14a8 */ u32 mUnk_14a8[15];
    /* 14e4 */ void (*mStateCallback)(s32 a, s32 b, s32 c);
    /* 14e8 */ s32 mChildState[15];
    /* 1524 */ u8 mEntryCount;
    /* 1525 */ u8 mSendEntryIndex;
    /* 1526 */ s8 mEntryOfChild[15];
    /* 1535 */ u8 mAssignedChildCount;
    /* 1536 */ u16 mAssignedChildMask;
    /* 1538 */ MbRequestPieceBuf mParentPieceBuffer;
    /* 1754 */ u16 mUnk_1754[15];
    /* 1772 */ u8 mUnk_1772[22];
    /* 1788 */ Unk02089030 mEntries[16];
    /* 74c8 */ u32 mUnk_74c8;
    /* 74cc */ u8 mUnk_74cc[20];
    /* 74e0 */ u8 mTaskThreadBuffer[2048];
    /* 7ce0 */ Unk02087554C mTaskInfo;
} Unk020885f0;

#ifdef __cplusplus
extern "C" {
#endif

s32 MB_CommResponseRequest(s32 child, s32 pairIndex);

#ifdef __cplusplus
}
#endif
