#include "unk_plain_types.h"
#include "main/code_02041f08.h"
#include "main/code_02001de8.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"

inline CCsv2BinData::~CCsv2BinData() {}

void UnkStruct_020b7c78::func_02041f08() {
    mUnk_00 = 0;
}

void UnkStruct_020b7c78::func_02041f14(s32 a1) {
    data_020aa2d4->func_v0(&mUnk_04, 0x1abe, 0, 0);
}

void UnkStruct_020b7c78::func_02041f4c() {
    mUnk_04.func_02002150();
}

void *UnkStruct_020b7c78::func_02041f5c(s32 a1) {
    return mUnk_04.func_02022754(a1);
}

UnkStruct_020b7c78::~UnkStruct_020b7c78() {}

s32 func_02041f84(s32 a0, s32 a1) {
    struct Unk0205f25c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02042074 *v6;
    s32 v7;
    s32 v8;

    v1 = data_020bd37c.func_0205f25c(a0);
    v2 = v1->mUnk_33;
    v3 = v1->mUnk_32;
    if (a1 != 0) {
        v2 = a1;
    }
    v4 = v2 + ((struct Unk02041f84Z *) data_020b7c78.func_02041f5c(a0))->mUnk_4e * 0xa;
    v5 = 0;
    if (data_020b7ca4.mUnk_00.func_0202272c() > 0) {
        do {
            v6 = (struct Unk02042074 *) data_020b7ca4.func_02042074(v5);
            v7 = v6->mUnk_06;
            if (v3 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (data_020b7ca4.mUnk_00.func_0202272c() > v5);
    }
    return 0;
}

UnkStruct_020b7c78 data_020b7c78;
