#pragma once

#include "System/types.h"
#include "font_glyph_lookup.h"
#include "text_canvas_string_and_align.h"
#include "font_file_unpack_and_char_split.h"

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
    BOOL result;

    if (file != 0) {
        result = IsBinFileSignatureValid(file, signature) ? 1 : 0;
        if (result) {
            result = IsBinFileVersionAtLeast(file, version) ? 1 : 0;
        }
    } else {
        result = 0;
    }
    return result;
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
