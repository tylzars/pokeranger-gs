#pragma once

#include "System/types.h"
#include "cell_data_unpack.h"
#include "matrix_2x2_scale_apply.h"

// One OAM entry; the cell code writes the three attribute halfwords.
typedef struct GXOamAttr {
    union {
        u16 mAttrs[4];
        struct {
            union {
                u32 mAttr01;
                struct {
                    u32 mPositionYAndModes : 14;
                    u32 mShape : 2;
                    u32 mPositionXAndFlip : 14;
                    u32 mSize : 2;
                };
            };
            union {
                s32 mAttr2;
                struct {
                    u32 mCharName : 10;
                    u32 mPriorityAndPalette : 22;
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
extern const u16 gObjShapeHeight[3][4];
extern const u16 gObjShapeWidth[3][4];
#ifdef __cplusplus
}
#endif
