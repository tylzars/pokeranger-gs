#pragma once

#include "types.h"
#include "code_02069f44.h"
#include "code_02070e08.h"

// One OAM entry; the cell code writes the three attribute halfwords.
typedef struct GXOamAttr {
    union {
        u16 mAttrs[4];
        struct {
            union {
                u32 mUnk_00;
                struct {
                    u32 mUnk_00_0 : 14;
                    u32 mUnk_00_14 : 2;
                    u32 mUnk_00_16 : 14;
                    u32 mUnk_00_30 : 2;
                };
            };
            union {
                s32 mUnk_04;
                struct {
                    u32 mUnk_04_0 : 10;
                    u32 mUnk_04_10 : 22;
                };
            };
        };
    };
} GXOamAttr;

#ifdef __cplusplus
extern "C" {
#endif

u16 NNS_G2dMakeCellToOams(GXOamAttr *pDstOams, u16 numDstOam, const NNSG2dCellDataWithBR *pCell, const MtxFx22 *pMtxSR,
                  const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine);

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
