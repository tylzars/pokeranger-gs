#pragma once

#include "types.h"

struct Unk02081844;
struct Unk02082c54W;
struct Unk02082c54Z;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02082c54W {
    /* 0 */ u16 mUnk_00[1];
};

struct Unk02082c54Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02[1];
};

s32 func_02082c54(struct Unk02082c54Z *a0, s32 *a1, s32 a2, s32 a3, struct Unk02081844 *a4, s32 a5,
                  struct Unk02082c54W *a6);

#ifdef __cplusplus
}
#endif
