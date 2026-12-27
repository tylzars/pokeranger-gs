#pragma once

#include "types.h"
#include "code_0206abb0.h"
#include "code_0206c0ec.h"
#include "code_0206c660.h"
#include "screen_data_unpack.h"

static inline BOOL IsBinFileSignatureValid(NNSG2dBinaryFileHeader *file, u32 signature) {
    if (file != 0 && file->mSignature == signature) {
        return 1;
    }
    return 0;
}

static inline BOOL IsBinFileVersionAtLeast(NNSG2dBinaryFileHeader *file, u32 version) {
    if (file != 0 && file->mVersion >= version) {
        return 1;
    }
    return 0;
}

static inline BOOL IsBinFileValid(NNSG2dBinaryFileHeader *file, u32 signature, u32 version) {
    BOOL r;

    if (file != 0) {
        r = IsBinFileSignatureValid(file, signature) ? 1 : 0;
        if (r) {
            r = IsBinFileVersionAtLeast(file, version) ? 1 : 0;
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
