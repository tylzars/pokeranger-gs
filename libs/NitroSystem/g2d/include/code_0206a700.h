#pragma once

#include "types.h"
#include "code_02069f44.h"
#include "code_02070e08.h"

// One OAM entry as four halfwords; the cell code writes the three attribute halfwords.
typedef struct GXOamAttr {
    /* 00 */ u16 mAttrs[4];
} GXOamAttr;

#ifdef __cplusplus
extern "C" {
#endif

u16 func_0206a700(GXOamAttr *pDstOams, u16 numDstOam, const NNSG2dCellDataWithBR *pCell,
                  const MtxFx22 *pMtxSR, const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern const u16 data_0209c9c0[3][4];
extern const u16 data_0209c9d8[3][4];
#ifdef __cplusplus
}
#endif
