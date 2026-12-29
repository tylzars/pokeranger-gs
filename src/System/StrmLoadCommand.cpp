#include "sound_archive_stream_player.h"
#include "System/StrmLoadCommand.h"
#include "System/StrmLoadQueue.h"
#include "cache_flush_and_invalidate.h"
#include "cpu_byte_fill_copy.h"
#include "mutex_lock_and_unlock.h"

const s8 sStepIndexDeltas[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};
const s16 sStepSizes[90] = {
    7,      8,      9,      0xa,    0xb,    0xc,    0xd,    0xe,    0x10,   0x11,   0x13,   0x15,   0x17,
    0x19,   0x1c,   0x1f,   0x22,   0x25,   0x29,   0x2d,   0x32,   0x37,   0x3c,   0x42,   0x49,   0x50,
    0x58,   0x61,   0x6b,   0x76,   0x82,   0x8f,   0x9d,   0xad,   0xbe,   0xd1,   0xe6,   0xfd,   0x117,
    0x133,  0x151,  0x173,  0x198,  0x1c1,  0x1ee,  0x220,  0x256,  0x292,  0x2d4,  0x31c,  0x36c,  0x3c3,
    0x424,  0x48e,  0x502,  0x583,  0x610,  0x6ab,  0x756,  0x812,  0x8e0,  0x9c3,  0xabd,  0xbd0,  0xcff,
    0xe4c,  0xfba,  0x114c, 0x1307, 0x14ee, 0x1706, 0x1954, 0x1bdc, 0x1ea5, 0x21b6, 0x2515, 0x28ca, 0x2cdf,
    0x315b, 0x364b, 0x3bb9, 0x41b2, 0x4844, 0x4f7e, 0x5771, 0x602f, 0x69ce, 0x7462, 0x7fff, 0};

static inline s16 DecodeSample(struct DecoderState *decoder, u32 code) {
    s32 stepSize;
    s32 sample;
    s32 stepIndex;
    s32 difference;

    sample = decoder->mSample;
    stepIndex = decoder->mStepIndex;
    stepSize = sStepSizes[stepIndex];
    difference = stepSize >> 3;
    if (code & 4) {
        difference += stepSize;
    }
    if (code & 2) {
        difference += stepSize >> 1;
    }
    if (code & 1) {
        difference += stepSize >> 2;
    }
    if (code & 8) {
        sample -= difference;
        if (sample < -0x8000) {
            sample = -0x8000;
        }
    } else {
        sample += difference;
        if (sample > 0x7fff) {
            sample = 0x7fff;
        }
    }
    stepIndex += sStepIndexDeltas[code];
    if (stepIndex < 0) {
        stepIndex = 0;
    } else if (stepIndex > 88) {
        stepIndex = 88;
    }
    decoder->mSample = sample;
    decoder->mStepIndex = stepIndex;
    return sample;
}

void ExecLoadCommand(LoadCommand *command) {
    NNSSndStrmPlayer *player;
    u32 wrapped;
    unsigned long done;
    u32 remaining;
    u32 blockSize;
    u32 offset;
    u32 filePos;
    u32 samples;
    u32 bytes;
    u32 readSize;
    s32 i;
    u32 block;
    u32 blockLen;
    u32 readOffset;

    player = command->mPlayer;
    if (player->mEndFlag) {
        if (player->mFinishCounter > 0) {
            (*(u32 *) &player->mFinishCounter)--;
        }
    }
    remaining = command->mLength;
    done = 0;
    while (remaining != 0) {
        if (player->mEndFlag) {
            for (i = 0; i < command->mChannelCount; i++) {
                MI_CpuFill8(command->mBuffers[i] + done, 0, remaining);
            }
            break;
        }
        block = player->mPlayPosition / player->mHeader.mBlockSamples;
        if (block < player->mHeader.mBlockCount - 1) {
            blockSize = player->mHeader.mBlockSize;
            blockLen = player->mHeader.mBlockSamples;
        } else {
            blockSize = player->mHeader.mLastBlockSize;
            blockLen = player->mHeader.mLastBlockSamples;
        }
        offset = player->mPlayPosition - block * player->mHeader.mBlockSamples;
        samples = remaining;
        if (player->mHeader.mSampleFormat != STRM_SAMPLE_8BIT) {
            samples = remaining >> 1;
        }
        if (player->mSkipPending) {
            if (offset == 0) {
                player->mSkipPending = FALSE;
            } else {
                samples = offset;
                offset = 0;
            }
        }
        wrapped = 0;
        if (offset + samples >= blockLen) {
            samples = blockLen - offset;
            if (block >= player->mHeader.mBlockCount - 1) {
                if (player->mHeader.mLoopFlag != 0) {
                    wrapped = 1;
                } else {
                    player->mEndFlag = TRUE;
                }
            }
        }
        readOffset = offset;
        bytes = samples;
        switch (player->mHeader.mSampleFormat) {
            case STRM_SAMPLE_8BIT:
                readSize = samples;
                break;
            case STRM_SAMPLE_16BIT:
                readOffset = offset << 1;
                bytes = samples << 1;
                readSize = bytes;
                break;
            case STRM_SAMPLE_4BIT:
                readSize = ((offset + samples + 1) >> 1) - (offset >> 1);
                readOffset = offset >> 1;
                if (offset == 0) {
                    readSize += 4;
                } else {
                    readOffset += 4;
                }
                bytes = bytes << 1;
                break;
        }
        filePos = player->mHeader.mChannelCount * (block * player->mHeader.mBlockSize) + readOffset;
        filePos += player->mHeader.mDataOffset;
        for (i = 0; i < command->mChannelCount; i++) {
            struct DecoderState *decoder = &player->mDecoderState[i];
            u8 *output = command->mBuffers[i] + done;
            s16 *outSamples = (s16 *) output;

            if (i < player->mHeader.mChannelCount) {
                u32 readCount;
                u32 end = offset + samples;
                if (player->mHeader.mSampleFormat == STRM_SAMPLE_4BIT) {
                    OS_LockMutex(&sDecodeMutex);
                    output = gStreamWork.mDecodeBuffer;
                }
                readCount = player->mReadFunc(player, output, readSize, filePos + i * blockSize);
                if (readCount != readSize) {
                    bytes = 0;
                    samples = 0;
                    wrapped = 0;
                    player->mEndFlag = TRUE;
                    if (player->mHeader.mSampleFormat == STRM_SAMPLE_4BIT) {
                        OS_UnlockMutex(&sDecodeMutex);
                    }
                    break;
                }
                if (player->mHeader.mSampleFormat == STRM_SAMPLE_4BIT) {
                    u8 *decodeBuffer = gStreamWork.mDecodeBuffer;
                    u8 *input = decodeBuffer;
                    u32 sample;
                    if (offset == 0) {
                        input = decodeBuffer + 4;
                        *(union DecoderStateView *) decoder = *(union DecoderStateView *) decodeBuffer;
                    }
                    sample = offset;
                    if (offset & 1) {
                        *outSamples++ = DecodeSample(decoder, (*input >> 4) & 15);
                        sample++;
                        input++;
                    }
                    while (sample < (end & ~1)) {
                        *outSamples++ = DecodeSample(decoder, *input & 15);
                        sample++;
                        *outSamples++ = DecodeSample(decoder, (*input >> 4) & 15);
                        sample++;
                        input++;
                    }
                    if (sample < end) {
                        *outSamples = DecodeSample(decoder, *input & 15);
                    }
                    OS_UnlockMutex(&sDecodeMutex);
                }
            } else if (player->mMonoFlag) {
                MI_CpuFill8(output, 0, bytes);
            } else {
                MI_CpuCopy8(command->mBuffers[0] + done, output, bytes);
            }
        }
        if (player->mSkipPending) {
            player->mSkipPending = FALSE;
        } else {
            if (wrapped != 0) {
                player->mPlayPosition = player->mHeader.mLoopStart;
            } else {
                player->mPlayPosition = player->mPlayPosition + samples;
            }
            done = done + bytes;
            remaining = remaining - bytes;
            if (player->mEndFlag) {
                if (player->mNextStrmCallback != NULL) {
                    SwitchToNextStrm(player);
                }
            }
        }
    }
    if (player->mDataCallback != NULL) {
        player->mDataCallback(command->mStatus, command->mChannelCount, command->mBuffers, command->mLength,
                              player->mHeader.mSampleFormat == STRM_SAMPLE_8BIT ? STREAM_FORMAT_8BIT
                                                                                : STREAM_FORMAT_16BIT,
                              player->mDataCallbackArg);
    }
    for (i = 0; i < command->mChannelCount; i++) {
        DC_FlushRange(command->mBuffers[i], command->mLength);
    }
    if (command->mStatus == STRM_STATUS_SETUP) {
        player->mPrepareFlag = TRUE;
    }
}
