#pragma once

#include "types.h"
#include "code_0206abb0.h"
#include "code_0206c0ec.h"
#include "code_0206c660.h"
#include "screen_data_unpack.h"

static inline BOOL NNSi_G2dGetUnpackedFont_inline(NNSG2dBinaryFileHeader *a0, u32 a1) {
    if (a0 != 0 && a0->mSignature == a1) {
        return 1;
    }
    return 0;
}

static inline BOOL NNSi_G2dGetUnpackedFont_inline2(NNSG2dBinaryFileHeader *a0, u32 a1) {
    if (a0 != 0 && a0->mVersion >= a1) {
        return 1;
    }
    return 0;
}

static inline BOOL NNSi_G2dGetUnpackedFont_inline3(NNSG2dBinaryFileHeader *a0, u32 a1, u32 a2) {
    BOOL r;

    if (a0 != 0) {
        r = NNSi_G2dGetUnpackedFont_inline(a0, a1) ? 1 : 0;
        if (r) {
            r = NNSi_G2dGetUnpackedFont_inline2(a0, a2) ? 1 : 0;
        }
    } else {
        r = 0;
    }
    return r;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_G2dTextCanvasDrawTextRect(TextCanvas *txn, s32 drawX, s32 drawY, s32 areaWidth, s32 areaHeight, s32 color,
                                    u32 flags, u8 *txt, TextDirection direction);
s32 NNSi_G2dGetUnpackedFont(NNSG2dBinaryFileHeader *file, NNSG2dFontInformation **fontOut);

#ifdef __cplusplus
}
#endif
