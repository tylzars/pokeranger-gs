#pragma once

#include "types.h"
#include "code_0206abb0.h"
#include "code_0206c0ec.h"
#include "code_0206c660.h"
#include "screen_data_unpack.h"

static inline BOOL func_0206c50c_inline(NNSG2dBinaryFileHeader *a0, u32 a1) {
    if (a0 != 0 && a0->mSignature == a1) {
        return 1;
    }
    return 0;
}

static inline BOOL func_0206c50c_inline2(NNSG2dBinaryFileHeader *a0, u32 a1) {
    if (a0 != 0 && a0->mVersion >= a1) {
        return 1;
    }
    return 0;
}

static inline BOOL func_0206c50c_inline3(NNSG2dBinaryFileHeader *a0, u32 a1, u32 a2) {
    BOOL r;

    if (a0 != 0) {
        r = func_0206c50c_inline(a0, a1) ? 1 : 0;
        if (r) {
            r = func_0206c50c_inline2(a0, a2) ? 1 : 0;
        }
    } else {
        r = 0;
    }
    return r;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_0206c42c(Unk0206c42c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, u32 a6, u8 *a7, Unk0206c42cB a8);
s32 func_0206c50c(NNSG2dBinaryFileHeader *v2, NNSG2dFontInformation **v3);

#ifdef __cplusplus
}
#endif
