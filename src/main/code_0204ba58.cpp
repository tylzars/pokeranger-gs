#include "main/code_0204b960.h"
#include "main/code_0201071c.h"
#include "main/code_0200e724.h"
#include "main/code_0204e55c.h"

CCommuIcon::CCommuIcon() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i] = 0;
    }
    mUnk_04 = 0;
}

CCommuIcon::~CCommuIcon() {
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_08[i]) {
            delete mUnk_08[i];
            mUnk_08[i] = 0;
        }
        mUnk_18[i] = 0;
    }
}

void CCommuIcon::func_0204baec(struct UnkStruct_020dad98 *a1) {
    mUnk_04 = (struct Unk0200e724Z *) a1;
    mUnk_28 = 0;
    mUnk_2c = 0;
}

void CCommuIcon::func_0204bb00(s32 a1, s32 a2) {
    mUnk_28 = a1;
    mUnk_2c = a2;
    func_0204bb14();
}

void CCommuIcon::func_0204bb14() {
    for (s32 i = 0; i < 4; i++) {
        mUnk_08[i]->func_v9(mUnk_28 + ((i * 0x10 + 0x10) << 0xc), mUnk_2c + 0x10000);
    }
}

void CCommuIcon::func_0204bb5c() {
    data_020b99f8->vfunc_74();
    u8 *v1 = &data_020b874c.mUnk_1058;
    for (s32 i = 0; i < 4; i++) {
        mUnk_18[i] = (*v1 & (1 << i)) != 0;
        if (mUnk_18[i] != 0) {
            mUnk_08[i]->func_v5(2, 0);
            mUnk_08[i]->func_02010968(0);
        }
    }
}

void CCommuIcon::func_0204bbf4() {
    static s32 data_020a7c74[4] = {6409, 6410, 6411, 6412};

    if (mUnk_04 == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        struct Unk02010668 *v1 = func_0200e724(mUnk_04, data_020a7c74[i], -1, 5, 0, 0, 0, 0, 0, 0);
        if (mUnk_08[i] != 0) {
            delete mUnk_08[i];
            mUnk_08[i] = 0;
        }
        mUnk_08[i] = new CActor;
        mUnk_08[i]->func_02010668(v1, 0);
        mUnk_08[i]->mUnk_128 = 1;
        mUnk_08[i]->mUnk_130 = 0x1400;
    }
}

void CCommuIcon::func_v0(s32 a1) {
    data_020b99f8->vfunc_74();
    u8 *mask = &data_020b874c.mUnk_1058;
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_18[i] == 0 && (*mask & (1 << i) ? 1 : 0)) {
            s32 v4 = 0xb;
            switch (i) {
                case 0:
                    v4 = 0xb;
                    break;
                case 1:
                    v4 = 0xd;
                    break;
                case 2:
                    v4 = 0xc;
                    break;
                case 3:
                    v4 = 0xe;
                    break;
            }
            CCommuFieldUpper *v5 = data_020b99f4;
            if (v5) {
                func_0204ef0c((struct Unk0204ef0c *) v5->mUnk_04->mUnk_16c, v4);
            }
            mUnk_08[i]->func_v5(1, 1);
            mUnk_08[i]->func_02010968(0);
            mUnk_18[i] = 1;
        }
        mUnk_08[i]->func_v2(1);
    }
}

void func_0204bf30(struct Unk0204bf30 *a0) {
    s32 v1;
    struct Unk01ff8050B **v2;

    for (v1 = 0; v1 < 4; v1++) {
        if (a0->mUnk_18[v1] != 0) {
            v2 = a0->mUnk_08[v1];
            (*v2)->mUnk_0c(v2);
        }
    }
}
