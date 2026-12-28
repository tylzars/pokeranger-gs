#include "code_0207d6e4.h"
#include "main/code_020023ac.h"
#include "main/code_0200191c.h"
#include "code_0207a20c.h"

struct UncompReadBuffer gUncompReadBuffer __attribute__((aligned(32)));

void UncompStream::Start(FSFile *file, s32 compression, void *dest, s32 chunkSize) {
    s32 type;

    mFile = file;
    mDest = dest;
    mChunkSize = chunkSize;
    FS_ReadFile(mFile, &mHeader, 4);
    type = mHeaderWord & 0xf0;
    mCompressionType = type;
    switch (type) {
        case COMPRESSION_TYPE_LZ:
            MI_InitUncompContextLZ(&mContext.mLz, (u8 *) mDest, &mHeader);
            break;
        case COMPRESSION_TYPE_HUFFMAN:
            InitHuffmanUncompContext(&mContext.mHuffman, (u8 *) mDest, &mHeader);
            break;
        case COMPRESSION_TYPE_RUN_LENGTH:
            InitRunLengthUncompContext(&mContext.mRl, (u8 *) mDest, &mHeader);
            break;
    }
    mStatus = UNCOMP_STATUS_READING;
}

void UncompStream::ReadLz() {
    s32 readSize;

    readSize = FS_ReadFile(mFile, &gUncompReadBuffer, mChunkSize);
    if (readSize <= 0) {
        mStatus = UNCOMP_STATUS_ERROR;
    }
    if (MI_ReadUncompLZ8(&mContext.mLz, (u8 *) (&gUncompReadBuffer), readSize) == 0) {
        mStatus = UNCOMP_STATUS_DONE;
    }
}

void ReadLzThread(struct UncompStream *stream) {
    stream->ReadLz();
}

void UncompStream::ReadHuffman() {
    s32 readSize;

    readSize = FS_ReadFile(mFile, &gUncompReadBuffer, mChunkSize);
    if (readSize <= 0) {
        mStatus = UNCOMP_STATUS_ERROR;
        return;
    }
    if (ReadUncompHuffman(&mContext.mHuffman, &gUncompReadBuffer, readSize) == 0) {
        mStatus = UNCOMP_STATUS_DONE;
    } else {
        mStatus = UNCOMP_STATUS_READING;
    }
}

void ReadHuffmanThread(struct UncompStream *stream) {
    stream->ReadHuffman();
}

void UncompStream::ReadRunLength() {
    s32 readSize;

    readSize = FS_ReadFile(mFile, &gUncompReadBuffer, mChunkSize);
    if (readSize <= 0) {
        mStatus = UNCOMP_STATUS_ERROR;
    }
    if (ReadUncompRunLength8(&mContext.mRl, &gUncompReadBuffer, readSize) == 0) {
        mStatus = UNCOMP_STATUS_DONE;
    }
}

void ReadRunLengthThread(struct UncompStream *stream) {
    stream->ReadRunLength();
}

s32 GetAcfEntrySize(struct AcfHeader **acf) {
    return ((*acf)->mFlags & ACF_COMPRESSION_FLAG) != 0 ? 0xc : 8;
}

void SetAcfHeader(struct AcfHeader **acf, struct AcfHeader *header) {
    *acf = header;
}
