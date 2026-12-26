#include "code_02070e08.h"

void func_02070e08(struct Unk0200b4c0Y *a0, struct Unk0200b4c0Y *a1, s32 a2, s32 a3) {
    s32 v1;
    s64 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s64 v8;

    v1 = a0->mUnk_00[0];
    v2 = (s64) a2 * v1;
    a1->mUnk_00[0] = (s32) (v2 >> 12);
    v3 = a0->mUnk_00[1];
    v4 = (s64) a2 * v3;
    a1->mUnk_00[1] = (s32) (v4 >> 12);
    v5 = a0->mUnk_00[2];
    v6 = (s64) a3 * v5;
    a1->mUnk_00[2] = (s32) (v6 >> 12);
    v7 = a0->mUnk_00[3];
    v8 = (s64) a3 * v7;
    a1->mUnk_00[3] = (s32) (v8 >> 12);
}
