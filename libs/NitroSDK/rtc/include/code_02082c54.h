#pragma once

#include "types.h"

struct Unk020812e8B;

#ifdef __cplusplus
extern "C" {
#endif

// The index list of the outline.
struct Unk02082c54Z {
    /* 0 */ u16 mUnk_00[1];
};

// Work space: the start indices, then the end indices.
struct Unk02082c54W {
    /* 0 */ u16 mUnk_00[1];
};

s32 func_02082c54(struct Unk02082c54Z *a0, s32 *a1, s32 a2, s32 a3, struct Unk020812e8B *a4, s32 a5,
                  struct Unk02082c54W *a6);

#ifdef __cplusplus
}
#endif
