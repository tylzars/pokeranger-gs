#include "types.h"

struct Unk020e9f94 {
    u8 mUnk_00[26];
};

extern const struct Unk020e9f94 data_ov027_020e9f94[];
u32 func_ov027_020d14e8(u16 a0);

u32 func_ov027_020d14e8(u16 a0) {
    struct Unk020e9f94 v1;

    v1 = data_ov027_020e9f94[0];
    return v1.mUnk_00[a0];
}
