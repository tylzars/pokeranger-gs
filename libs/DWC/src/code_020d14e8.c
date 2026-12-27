#include "types.h"

u32 func_ov027_020d14e8(u16 a0);

u32 func_ov027_020d14e8(u16 a0) {
    u8 v1[26] = {1, 1, 1, 1, 3, 3, 3, 4, 3, 4, 7, 3, 7, 4, 1, 1, 1, 1, 4, 1, 1, 1, 1, 1, 0, 0};

    return v1[a0];
}

// A second table of the kind above; nothing reads it.
const u8 data_ov027_020e9fb0[26] = {1, 1, 3, 3, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 1, 0};
