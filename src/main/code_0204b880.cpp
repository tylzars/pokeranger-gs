#include "main/code_0204ac88.h"
#include "main/code_0202271c.h"

inline CCsv2BinData::~CCsv2BinData() {}

void UnkStruct_020bcf34::func_0204b880() {}

void UnkStruct_020bcf34::func_0204b884(s32 a1) {
    data_020aa2d4->func_v0(&mUnk_00, a1, 0, 0);
}

struct Unk0204b8b8 *UnkStruct_020bcf34::func_0204b8b8(s32 a1) {
    return (struct Unk0204b8b8 *) mUnk_00.func_02022754(a1);
}

s32 UnkStruct_020bcf34::func_0204b8c4(s32 a1, s32 a2) {
    struct Unk0204b8b8 *v1;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;

    v1 = func_0204b8b8(a1);
    s32 v2 = 0;
    v3 = 0;
    for (; v3 < 8; v3++) {
        v4 = v1->mUnk_28[a2].mUnk_00[v3];
        v2 += v4;
    }
    v9 = MATH_Rand16_i(&gRandContext, v2);
    v8 = 0;
    for (v10 = 0; v10 < 7; v10++) {
        v8 += v1->mUnk_28[a2].mUnk_00[v10];
        if (v9 < v8) {
            break;
        }
    }
    return v1->mUnk_18[v10];
}

UnkStruct_020bcf34::~UnkStruct_020bcf34() {}

UnkStruct_020bcf34 data_020bcf34;
