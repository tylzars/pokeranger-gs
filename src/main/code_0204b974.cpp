#include "main/code_0204b960.h"
#include "main/code_0202271c.h"
#include "main/code_0205f000.h"

inline CCsv2BinData::~CCsv2BinData() {}

void UnkStruct_020bcf5c::func_0204b974(s32 a1) {
    data_020aa2d4->func_v0(&mUnk_00, a1, 0, 0);
}

struct Unk0204b9a8 *UnkStruct_020bcf5c::func_0204b9a8(s32 a1) {
    return (struct Unk0204b9a8 *) mUnk_00.func_02022754(a1);
}

static inline u32 data_020c20bc_inline_swapped(u16 m) {
    u32 v = gRandContext.mValue * gRandContext.mMultiplier + gRandContext.mIncrement;

    gRandContext.mValue = v;
    v >>= 0x10;
    if (m != 0) {
        v = (u32) (v * m) >> 0x10;
    }
    return v;
}
s32 UnkStruct_020bcf5c::func_0204b9b4(s32 a1) {
    struct Unk0204b9a8 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v8;
    u16 v9;
    s32 v10;

    v1 = func_0204b9a8(a1);
    s32 sum = 0;
    for (s32 i = 0; i < 3; i++) {
        sum += v1->mUnk_04[i];
    }
    u16 r = MATH_Rand16_i(&gRandContext, sum);
    v8 = 0;
    for (v10 = 0; v10 < 2; v10++) {
        v8 += v1->mUnk_04[v10];
        if (r < v8) {
            break;
        }
    }
    return v1->mUnk_0a[v10];
}

UnkStruct_020bcf5c::~UnkStruct_020bcf5c() {}

UnkStruct_020bcf5c data_020bcf5c;
