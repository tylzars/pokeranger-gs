#include "main/code_02066778.h"
#include "main/code_020646d4.h"

void func_02066778(struct Unk02066778 *a0, s32 a1, s32 a2) {
    UnkStruct_02065970 *v1;

    v1 = (UnkStruct_02065970 *) a0;
    v1->func_02065a80_inline((s32) v1->mUnk_00);
    v1->func_02065a80_inline((s32) v1->mUnk_0c);
    v1->func_02065a80_inline((s32) v1->mUnk_14);
    v1->mUnk_20 = 0;
    v1->mUnk_0c = v1->mUnk_04;
    v1->mUnk_14 = (struct Unk02065a80B *) a1;
    v1->mUnk_00 = (s32 *) a2;
}

void func_020667d4(struct Unk02066778 *a0, s32 a1, s32 a2) {
    func_02066778(a0, a1, a2);
}
