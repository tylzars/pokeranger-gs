#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206d068.h"
#include "code_0206e820.h"

struct Unk0206e3f4;

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
struct Unk0206e3f4 *LoadWaveArcTable(s32 fileId, s32 heap, s32 bSetAddr);

#ifdef __cplusplus
}
#endif
