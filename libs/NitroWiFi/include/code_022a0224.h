#pragma once

#include "code_02274d3c_types.h"
#include "code_022a02d8.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct Unk022a0224Z;
struct Unkov004_0229a0acB;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk022a0224Z {
    /* 0 */ SOCLSocket *mSocket;
    /* 4 */ s16 mEvents;
    /* 6 */ s16 mReturnedEvents;
};

s32 func_022a0224(struct Unk022a0224Z *a0, u32 a1, s64 a2);

#ifdef __cplusplus
}
#endif
