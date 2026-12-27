#pragma once

#include "types.h"

#include "ov002/code_020d6408_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_02068e10.h"

struct UncompStream;
struct AcfHeader;
struct Unk0200bb78;
struct Unk0201406c;
struct Unk0207a2f0;
struct Unk0207a2f0B;
struct Unk0207d590;
struct UncompReadBuffer;
class CBinaryFileLoadManage;

// Compression types, bits 4-7 of the header word.
#define COMPRESSION_TYPE_LZ 0x10
#define COMPRESSION_TYPE_HUFFMAN 0x20
#define COMPRESSION_TYPE_RUN_LENGTH 0x30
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
    /* 0c */ u32 mUnk_0c;
    /* 10 */ s32 mFlags;
};

struct Unk0201406c {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207a2f0B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk0207a2f0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207a2f0B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unk0207a2f0B mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct UncompReadBuffer {
    /* 000 */ u32 mHeaderWord;
    /* 004 */ struct Unk0207a2f0 mUnk_04;
    /* 024 */ u8 pad_24[0x1dc];
    /* 200 */ struct Unk0201406c mSecondHalf;
    /* 201 */ u8 pad_201[0x1ff];
};

extern struct UncompReadBuffer gUncompReadBuffer;

void ReadLzThread(struct UncompStream *stream);
void ReadHuffmanThread(struct UncompStream *stream);
void ReadRunLengthThread(struct UncompStream *stream);
s32 GetAcfEntrySize(struct AcfHeader **acf);
void SetAcfHeader(struct AcfHeader **acf, struct AcfHeader *header);
