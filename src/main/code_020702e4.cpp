#include "code_0206f624.h"
#include "main/code_020702e4.h"
#include "main/code_0206ffcc.h"
#include "types.h"
#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "code_02077e40.h"
#include "sound_archive_stream.h"

const s8 sStepIndexDeltas[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};
const s16 sStepSizes[90] = {
    7,      8,      9,      0xa,    0xb,    0xc,    0xd,    0xe,    0x10,   0x11,   0x13,   0x15,   0x17,
    0x19,   0x1c,   0x1f,   0x22,   0x25,   0x29,   0x2d,   0x32,   0x37,   0x3c,   0x42,   0x49,   0x50,
    0x58,   0x61,   0x6b,   0x76,   0x82,   0x8f,   0x9d,   0xad,   0xbe,   0xd1,   0xe6,   0xfd,   0x117,
    0x133,  0x151,  0x173,  0x198,  0x1c1,  0x1ee,  0x220,  0x256,  0x292,  0x2d4,  0x31c,  0x36c,  0x3c3,
    0x424,  0x48e,  0x502,  0x583,  0x610,  0x6ab,  0x756,  0x812,  0x8e0,  0x9c3,  0xabd,  0xbd0,  0xcff,
    0xe4c,  0xfba,  0x114c, 0x1307, 0x14ee, 0x1706, 0x1954, 0x1bdc, 0x1ea5, 0x21b6, 0x2515, 0x28ca, 0x2cdf,
    0x315b, 0x364b, 0x3bb9, 0x41b2, 0x4844, 0x4f7e, 0x5771, 0x602f, 0x69ce, 0x7462, 0x7fff, 0};

static inline s16 ExecLoadCommand_inline(struct DecoderState *v1, u32 v2) {
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v4 = v1->mSample;
    v5 = v1->mStepIndex;
    v3 = sStepSizes[v5];
    v6 = v3 >> 3;
    if (v2 & 4) {
        v6 += v3;
    }
    if (v2 & 2) {
        v6 += v3 >> 1;
    }
    if (v2 & 1) {
        v6 += v3 >> 2;
    }
    if (v2 & 8) {
        v4 -= v6;
        if (v4 < -0x8000) {
            v4 = -0x8000;
        }
    } else {
        v4 += v6;
        if (v4 > 0x7fff) {
            v4 = 0x7fff;
        }
    }
    v5 += sStepIndexDeltas[v2];
    if (v5 < 0) {
        v5 = 0;
    } else if (v5 > 88) {
        v5 = 88;
    }
    v1->mSample = v4;
    v1->mStepIndex = v5;
    return v4;
}

void ExecLoadCommand(struct Unk020702e4 *v1) {
    struct Unk020702e4B *v2;
    u32 v3;
    unsigned long v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    s32 i;
    u32 v12;
    u32 v13;
    u32 v14;

    v2 = v1->mPlayer;
    if (v2->mUnk_110_5) {
        if (v2->mFinishCounter > 0) {
            (*(u32 *) &v2->mFinishCounter)--;
        }
    }
    v5 = v1->mLength;
    v4 = 0;
    while (v5 != 0) {
        if (v2->mUnk_110_5) {
            for (i = 0; i < v1->mChannelCount; i++) {
                MI_CpuFill8((u8 *) v1->mBuffers[i] + v4, 0, v5);
            }
            break;
        }
        v12 = v2->mPlayPosition / v2->mBlockSamples;
        if (v12 < v2->mBlockCount - 1) {
            v6 = v2->mBlockSize;
            v13 = v2->mBlockSamples;
        } else {
            v6 = v2->mLastBlockSize;
            v13 = v2->mLastBlockSamples;
        }
        v7 = v2->mPlayPosition - v12 * v2->mBlockSamples;
        v9 = v5;
        if (v2->mSampleFormat != 0) {
            v9 = v5 >> 1;
        }
        if (v2->mUnk_110_4) {
            if (v7 == 0) {
                v2->mUnk_110_4 = 0;
            } else {
                v9 = v7;
                v7 = 0;
            }
        }
        v3 = 0;
        if (v7 + v9 >= v13) {
            v9 = v13 - v7;
            if (v12 >= v2->mBlockCount - 1) {
                if (v2->mLoopFlag != 0) {
                    v3 = 1;
                } else {
                    v2->mUnk_110_5 = 1;
                }
            }
        }
        v14 = v7;
        v10 = v9;
        switch (v2->mSampleFormat) {
            case 0:
                v11 = v9;
                break;
            case 1:
                v14 = v7 << 1;
                v10 = v9 << 1;
                v11 = v10;
                break;
            case 2:
                v11 = ((v7 + v9 + 1) >> 1) - (v7 >> 1);
                v14 = v7 >> 1;
                if (v7 == 0) {
                    v11 += 4;
                } else {
                    v14 += 4;
                }
                v10 = v10 << 1;
                break;
        }
        v8 = v2->mChannelCount * (v12 * v2->mBlockSize) + v14;
        v8 += v2->mDataOffset;
        for (i = 0; i < v1->mChannelCount; i++) {
            struct DecoderState *v15 = &v2->mDecoderState[i];
            u8 *v16 = (u8 *) v1->mBuffers[i] + v4;
            s16 *v17 = (s16 *) v16;

            if (i < v2->mChannelCount) {
                u32 v18;
                u32 v19 = v7 + v9;
                if (v2->mSampleFormat == 2) {
                    OS_LockMutex(&sDecodeMutex);
                    v16 = data_020c5630.mDecodeBuffer;
                }
                v18 = v2->mReadFunc(v2, v16, v11, v8 + i * v6);
                if (v18 != v11) {
                    v10 = 0;
                    v9 = 0;
                    v3 = 0;
                    v2->mUnk_110_5 = 1;
                    if (v2->mSampleFormat == 2) {
                        OS_UnlockMutex(&sDecodeMutex);
                    }
                    break;
                }
                if (v2->mSampleFormat == 2) {
                    u8 *v20 = data_020c5630.mDecodeBuffer;
                    u8 *v21 = v20;
                    u32 v22;
                    if (v7 == 0) {
                        v21 = v20 + 4;
                        *(union Unk020702e4D *) v15 = *(union Unk020702e4D *) v20;
                    }
                    v22 = v7;
                    if (v7 & 1) {
                        *v17++ = ExecLoadCommand_inline(v15, (*v21 >> 4) & 15);
                        v22++;
                        v21++;
                    }
                    while (v22 < (v19 & ~1)) {
                        *v17++ = ExecLoadCommand_inline(v15, *v21 & 15);
                        v22++;
                        *v17++ = ExecLoadCommand_inline(v15, (*v21 >> 4) & 15);
                        v22++;
                        v21++;
                    }
                    if (v22 < v19) {
                        *v17 = ExecLoadCommand_inline(v15, *v21 & 15);
                    }
                    OS_UnlockMutex(&sDecodeMutex);
                }
            } else if (v2->mUnk_110_6) {
                MI_CpuFill8(v16, 0, v10);
            } else {
                MI_CpuCopy8((u8 *) v1->mBuffers[0] + v4, v16, v10);
            }
        }
        if (v2->mUnk_110_4) {
            v2->mUnk_110_4 = 0;
        } else {
            if (v3 != 0) {
                v2->mPlayPosition = v2->mLoopStart;
            } else {
                v2->mPlayPosition = v2->mPlayPosition + v9;
            }
            v4 = v4 + v10;
            v5 = v5 - v10;
            if (v2->mUnk_110_5) {
                if (v2->mNextStrmCallback != 0) {
                    SwitchToNextStrm((NNSSndStrmPlayer *) v2);
                }
            }
        }
    }
    if (v2->mDataCallback != 0) {
        v2->mDataCallback(v1->mStatus, v1->mChannelCount, v1->mBuffers, v1->mLength,
                          v2->mSampleFormat == 0 ? UNK_0205F2FC_E_0 : UNK_0205F2FC_E_1, v2->mDataCallbackArg);
    }
    for (i = 0; i < v1->mChannelCount; i++) {
        DC_FlushRange(v1->mBuffers[i], v1->mLength);
    }
    if (v1->mStatus == 0) {
        v2->mPrepareFlag = 1;
    }
}

OSMutex sDecodeMutex;
