#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02271c74.h"
#include "code_02275a28.h"
#include "code_022736a4.h"
#include "code_02090ba8.h"
#include "code_02079d64.h"
#include "code_02273d24.h"
#include "code_022705fc.h"
#include "code_0227425c.h"
#include "code_0227470c.h"
#include "code_02273c50.h"
#include "code_02273f6c.h"

const char *gBase64Alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789.-";

s32 DWC_Auth_Base64Encode(const char *src, u32 srcLength, char *dst, u32 dstLength) {
    s32 remainingBits;
    u32 requiredSize;
    s32 outputChars;
    const char *srcEnd;
    char *dstCursor;
    u8 readBuffer[3];

    requiredSize = srcLength / 3 * 4 + (srcLength % 3 != 0 ? 4 : 0);
    if (dst == NULL) {
        return requiredSize;
    }
    if (dstLength < requiredSize) {
        return -1;
    }
    srcEnd = src + srcLength;
    dstCursor = dst;
    while (src != srcEnd) {
        s32 inputBytes = srcEnd - src;

        remainingBits = inputBytes * 8;
        outputChars = remainingBits / 6 + (remainingBits % 6 != 0 ? 1 : 0);
        if (inputBytes >= 3) {
            inputBytes = 3;
        }
        MI_CpuFill8(readBuffer, 0, 3);
        MI_CpuCopy8(src, readBuffer, inputBytes);
        dstCursor[0] = gBase64Alphabet[readBuffer[0] >> 2];
        if (outputChars >= 2) {
            dstCursor[1] = gBase64Alphabet[(readBuffer[0] << 4 & 0x3f) | readBuffer[1] >> 4];
        } else {
            dstCursor[1] = '*';
        }
        if (outputChars >= 3) {
            dstCursor[2] = gBase64Alphabet[(readBuffer[1] << 2 & 0x3f) | readBuffer[2] >> 6];
        } else {
            dstCursor[2] = '*';
        }
        if (outputChars >= 4) {
            dstCursor[3] = gBase64Alphabet[readBuffer[2] & 0x3f];
        } else {
            dstCursor[3] = '*';
        }
        dstCursor += 4;
        src += inputBytes;
    }
    return dstCursor - dst;
}

s32 DWC_Auth_Base64Decode(const s8 *src, u32 srcLength, char *dst, u32 dstLength) {
    s32 decodedLength;
    s32 bitsOrIndex;
    u32 index;
    s32 outputLength;
    char *dstCursor;
    s8 sextets[4];
    s8 character;

    if ((srcLength & 3) != 0) {
        return -1;
    }
    bitsOrIndex = 0;
    for (index = 0; index < srcLength; index++) {
        if (src[index] != '*') {
            bitsOrIndex += 6;
        }
    }
    decodedLength = bitsOrIndex / 8;
    if (dst == NULL) {
        return decodedLength;
    }
    if (dstLength < decodedLength) {
        return -1;
    }
    if (srcLength == 0) {
        return 0;
    }
    dstCursor = dst;
    do {
        for (bitsOrIndex = 0; bitsOrIndex < 4; bitsOrIndex++) {
            character = src[bitsOrIndex];
            if (character >= 'A' && character <= 'Z') {
                sextets[bitsOrIndex] = character - 'A';
            } else if (character >= 'a' && character <= 'z') {
                sextets[bitsOrIndex] = character - 'a' + 26;
            } else if (character >= '0' && character <= '9') {
                sextets[bitsOrIndex] = character - '0' + 52;
            } else if (character == '.') {
                sextets[bitsOrIndex] = 62;
            } else if (character == '-') {
                sextets[bitsOrIndex] = 63;
            } else {
                sextets[bitsOrIndex] = 0;
            }
        }
        src += 4;
        *dstCursor++ = sextets[0] << 2 | sextets[1] >> 4;
        outputLength = dstCursor - dst;
        if (outputLength >= decodedLength) {
            break;
        }
        *dstCursor++ = sextets[1] << 4 | sextets[2] >> 2;
        outputLength = dstCursor - dst;
        if (outputLength >= decodedLength) {
            break;
        }
        *dstCursor = sextets[2] << 6 | sextets[3];
        dstCursor++;
        outputLength = dstCursor - dst;
    } while (outputLength < decodedLength);
    return outputLength;
}

s32 ReadNvramFirstThreeEntries(DWCMemPage *buffer) {
    return readNvram(gNvramState.mAddress, 0x300, buffer) != FALSE;
}
