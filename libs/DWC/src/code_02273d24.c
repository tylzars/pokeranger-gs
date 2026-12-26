#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02271c74.h"
#include "code_02275a28.h"
#include "code_022736a4.h"
#include "code_02090ba8.h"
#include "code_02079d64.h"
#include "code_02273d24.h"
#include "code_022705fc.h"

struct Unkov004_02273d24Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x41];
    /* 45 */ u8 mUnk_45[0x4];
};

s32 ParseSvcLocResponse(void) {
    struct Unkov004_022736a4D *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 sp0;

    v1 = gSvcLocWork;
    if (DWC_Http_ParseResult(&v1->mHttp, 0) == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v2 = (s32) DWC_Http_GetResult(&v1->mHttp, (const char *) "Date");
    if (v2 != 0) {
        ParseServerDate(v2);
    }
    v3 = (s32) DWC_Http_GetResult(&v1->mHttp, (const char *) "httpresult");
    if (v3 == 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v4 = StrtolBase10(v3);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v4 != 0xc8) {
        DWCi_SetError(0x10, 0xffff9e58 - v4);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "returncd", (char *) &sp0, 4) <= 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    v5 = StrtolBase10(&sp0);
    if ((*(s32 *) &gLibErrorCode) == 0x22) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    if (v5 >= 0x64) {
        DWCi_SetError(0x10, 0xffffa240 - v5);
        return 0;
    }
    if (DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "svchost",
                                        (char *) ((u8 *) gSvcLocWork->mResult + 4), 0x40) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "servicetoken",
                                        (char *) gSvcLocWork->mResult->mServiceToken, 0x12c) < 0 ||
        DWC_Http_GetBase64DecodedResult(&v1->mHttp, (const char *) "statusdata", (char *) &sp0, 1) < 0) {
        DWCi_SetError(0x10, 0xffff9df3);
        return 0;
    }
    gSvcLocWork->mResult->mStatusData = sp0 == 0x59;
    return 1;
}

struct Unkov004_022f2d06_8 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_8 *mUnk_08;
};

struct Unkov004_02273f6c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_02273f6cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
};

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

struct Unkov004_022740f4 {
    /* 00 */ s8 mUnk_00[4];
};

struct Unkov004_02272354 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

s32 DWC_Auth_Base64Decode(const s8 *a0, u32 a1, char *a2, u32 a3) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    char *v5;
    s8 v6[4];
    s8 v7;

    if ((a1 & 3) != 0) {
        return -1;
    }
    v2 = 0;
    for (v3 = 0; v3 < a1; v3++) {
        if (a0[v3] != '*') {
            v2 += 6;
        }
    }
    v1 = v2 / 8;
    if (a2 == NULL) {
        return v1;
    }
    if (a3 < v1) {
        return -1;
    }
    if (a1 == 0) {
        return 0;
    }
    v5 = a2;
    do {
        for (v2 = 0; v2 < 4; v2++) {
            v7 = a0[v2];
            if (v7 >= 'A' && v7 <= 'Z') {
                v6[v2] = v7 - 'A';
            } else if (v7 >= 'a' && v7 <= 'z') {
                v6[v2] = v7 - 'a' + 26;
            } else if (v7 >= '0' && v7 <= '9') {
                v6[v2] = v7 - '0' + 52;
            } else if (v7 == '.') {
                v6[v2] = 62;
            } else if (v7 == '-') {
                v6[v2] = 63;
            } else {
                v6[v2] = 0;
            }
        }
        a0 += 4;
        *v5++ = v6[0] << 2 | v6[1] >> 4;
        v4 = v5 - a2;
        if (v4 >= v1) {
            break;
        }
        *v5++ = v6[1] << 4 | v6[2] >> 2;
        v4 = v5 - a2;
        if (v4 >= v1) {
            break;
        }
        *v5 = v6[2] << 6 | v6[3];
        v5++;
        v4 = v5 - a2;
    } while (v4 < v1);
    return v4;
}
