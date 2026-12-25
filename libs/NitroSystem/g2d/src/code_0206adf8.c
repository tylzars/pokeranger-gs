#include "types.h"

struct Unk0206aef0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unk0209ca40 {
    /* 00 */ s32 mUnk_00[4];
};

extern struct Unk0209ca40 data_0209ca40[];

s32 func_0206aef0(struct Unk0206aef0 *a0) {
    return data_0209ca40[a0->mUnk_01].mUnk_00[a0->mUnk_00];
}
