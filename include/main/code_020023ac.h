#pragma once

#include "types.h"

#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"

struct UncompStream;
struct AcfHeader;
struct UncompReadHalf;
struct UncompReadBuffer;
class CBinaryFileLoadManage;

// Compression types, bits 4-7 of the header word.
#define COMPRESSION_TYPE_LZ 0x10
#define COMPRESSION_TYPE_HUFFMAN 0x20
#define COMPRESSION_TYPE_RUN_LENGTH 0x30
// The bits of the header word that hold the compression type.
#define COMPRESSION_TYPE_MASK 0xf0
// UncompStream.mStatus
#define UNCOMP_STATUS_ERROR 0
#define UNCOMP_STATUS_READING 1
#define UNCOMP_STATUS_DONE 2
// Flag bit of an .acf header: the table entries carry a compression word.
#define ACF_COMPRESSION_FLAG 1
struct AcfHeader {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mTableOffset;
    /* 08 */ s32 mDataOffset;
    /* 0c */ u32 mFileCount;
    /* 10 */ s32 mFlags;
};

struct UncompReadHalf {
    /* 0 */ u8 pad_00[0x1];
};

struct UncompReadBuffer {
    /* 000 */ u32 mHeaderWord;
    /* 004 */ u8 pad_04[0x1fc];
    /* 200 */ struct UncompReadHalf mSecondHalf;
    /* 201 */ u8 pad_201[0x1ff];
};

extern struct UncompReadBuffer gUncompReadBuffer;

void ReadLzThread(struct UncompStream *stream);
void ReadHuffmanThread(struct UncompStream *stream);
void ReadRunLengthThread(struct UncompStream *stream);
s32 GetAcfEntrySize(struct AcfHeader **acf);
void SetAcfHeader(struct AcfHeader **acf, struct AcfHeader *header);
