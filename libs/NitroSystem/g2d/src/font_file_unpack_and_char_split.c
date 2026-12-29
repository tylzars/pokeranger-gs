#include "font_file_unpack_and_char_split.h"
#include "linked_list_add_remove_and_walk.h"

void NNSi_G2dUnpackNFT(NNSG2dBinaryFileHeader *file) {
    NNSG2dBinaryBlockHeader *block;
    s32 blockIndex;
    FontBlockData *blockData;

    block = OFFSET_PTR(NNSG2dBinaryBlockHeader, file, file->mHeaderSize);
    for (blockIndex = 0; blockIndex < file->mDataBlocks; blockIndex++) {
        switch (block->mKind) {
            case FONT_BLOCK_INFO:
                blockData = (FontBlockData *) (block + 1);
                blockData->mFileOffsets[1] += (u32) file;
                if (blockData->mFileOffsets[2] != 0) {
                    blockData->mFileOffsets[2] += (u32) file;
                }
                if (blockData->mFileOffsets[3] != 0) {
                    blockData->mFileOffsets[3] += (u32) file;
                }
                break;
            case FONT_BLOCK_WIDTHS:
                blockData = (FontBlockData *) (block + 1);
                if (blockData->mFileOffsets[0] != 0) {
                    blockData->mFileOffsets[0] += (u32) file;
                }
                break;
            case FONT_BLOCK_CHAR_MAP:
                blockData = (FontBlockData *) (block + 1);
                if (blockData->mFileOffsets[1] != 0) {
                    blockData->mFileOffsets[1] += (u32) file;
                }
                break;
            case FONT_BLOCK_GLYPHS:
                break;
        }
        block = OFFSET_PTR(NNSG2dBinaryBlockHeader, block, block->mSize);
    }
}

u32 NNSi_G2dBitReaderRead(NNSiG2dBitReader *reader, s32 bitCount) {
    s32 availableBits;
    u32 bits;
    u32 result;
    u8 *src;

    availableBits = reader->mAvailableBits;
    bits = reader->mBits;
    if (availableBits < bitCount) {
        src = reader->mSrc;
        reader->mSrc = src + 1;
        result = bits << (bitCount - availableBits);
        reader->mBits = *src;
        reader->mAvailableBits = 8;
        result = NNSi_G2dBitReaderRead(reader, bitCount - availableBits) | result;
    } else {
        reader->mAvailableBits = availableBits - bitCount;
        result = bits >> (availableBits - bitCount);
    }
    return result & (0xff >> (8 - bitCount));
}

u16 NNSi_G2dSplitCharUTF16(u16 **stringPtr) {
    u16 *cursor;
    u16 character;

    cursor = *stringPtr;
    character = *cursor++;
    *stringPtr = cursor;
    return character;
}

u16 NNSi_G2dSplitCharUTF8(u8 **stringPtr) {
    u8 *cursor;
    u16 character;

    cursor = *stringPtr;
    character = *cursor;
    if ((character & 0x80) == 0) {
        *stringPtr = cursor + 1;
    } else if ((character & 0xe0) == 0xc0) {
        character = ((character & 0x1f) << 6) | (cursor[1] & 0x3f);
        *stringPtr = cursor + 2;
    } else {
        character = ((character & 0x1f) << 12) | ((cursor[1] & 0x3f) << 6) | (cursor[2] & 0x3f);
        *stringPtr = cursor + 3;
    }
    return character;
}
