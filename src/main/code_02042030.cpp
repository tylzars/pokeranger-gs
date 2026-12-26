#include "unk_plain_types.h"
#include "main/code_02041f14.h"
#include "main/code_02001de8.h"
#include "main/code_0202271c.h"
#include "main/code_0205f000.h"

inline CCsv2BinData::~CCsv2BinData() {}

void UnkStruct_020b7ca4::func_02042030() {}

void UnkStruct_020b7ca4::func_02042034() {
    mUnk_00.func_02002150();
}

void UnkStruct_020b7ca4::func_02042040() {
    data_020aa2d4->func_v0(&mUnk_00, 0x1abf, 0, 0);
}

void *UnkStruct_020b7ca4::func_02042074(s32 a1) {
    return mUnk_00.func_02022754(a1);
}

struct Unk02042074 *UnkStruct_020b7ca4::func_02042080(s32 a1, s32 a2) {
    u16 v1;
    struct Unk02042074 *v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    if (mUnk_00.func_0202272c() > 0) {
        do {
            v2 = (struct Unk02042074 *) func_02042074(v1);
            v3 = v2->mUnk_06;
            if (a1 == v3) {
                v4 = v2->mUnk_07;
                if (a2 == v4) {
                    return v2;
                }
            }
            v1++;
        } while (mUnk_00.func_0202272c() > v1);
    }
    return 0;
}

UnkStruct_020b7ca4::~UnkStruct_020b7ca4() {}

UnkStruct_020b7ca4 data_020b7ca4;
