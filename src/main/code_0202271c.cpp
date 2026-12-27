#include "ov002/code_020d6408_types.h"

s32 CCsv2BinData::func_v2() {
    mUnk_18 = (struct Unk02022754B *) mUnk_0c;
    return 1;
}

s32 CCsv2BinData::func_0202272c() {
    struct Unk02022754B *v1;

    v1 = mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

s32 CCsv2BinData::func_02022740() {
    s32 v1;

    v1 = (s32) mUnk_18;
    return v1 != 0 ? v1 + 0x10 : 0;
}

void *CCsv2BinData::func_02022754(s32 a1) {
    struct Unk02022754B *v1;

    v1 = mUnk_18;
    if (v1 && a1 >= 0 && a1 < v1->mUnk_08) {
        return ((u8 *) v1 + 0x10) + v1->mUnk_04 * a1;
    }
    return 0;
}
