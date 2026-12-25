#include "types.h"

struct Unkov004_022b306c_2 {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u32 mUnk_04;
};

extern struct Unkov004_022b306c_2 data_ov004_022b306c;

s32 func_ov004_022a5314(void) {
    return data_ov004_022b306c.mUnk_04;
}
