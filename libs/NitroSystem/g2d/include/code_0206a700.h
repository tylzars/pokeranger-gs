#pragma once

#include "types.h"

struct Unk0206a700V;
struct Unk0206a700W;
struct Unk0206a700Y;

#ifdef __cplusplus
extern "C" {
#endif

u16 func_0206a700(struct Unk0206a700Y *pDstOams, u16 numDstOam, const struct Unk0206a700W *pCell,
                  const struct Unk0206a700V *pMtxSR, const s32 *pBaseTrans, u16 affineIndex, BOOL bDoubleAffine);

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
