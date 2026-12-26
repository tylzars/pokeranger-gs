#pragma once

#include "types.h"

typedef struct Unk020952a0D {
    /* 00 */ u32 mFunction;
    /* 04 */ u32 mSizeFlags;
    /* 08 */ u32 mData;
} Unk020952a0D;

#ifdef __cplusplus
extern "C" {
#endif

u8 *ReadSignedVariableLengthValue(u8 *a, s32 *b);
u8 *ReadUnsignedVariableLengthValue(u8 *a, u32 *b);
Unk020952a0D *FindRecordCoveringAddress(Unk020952a0D *a, s32 b, u32 c);

#ifdef __cplusplus
}
#endif
