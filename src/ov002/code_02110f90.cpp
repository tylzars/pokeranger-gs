#include "unk_plain_types.h"
#include "ov002/code_0210ff64.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0210132c.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_02043bdc.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020422a4.h"
#include "ov002/code_0210e584.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "main/code_0201071c.h"
#include "main/code_02012fe8.h"
#include "ov002/code_02110c48.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020df450.h"
#include "main/code_020218b4.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0204b960.h"
#include "main/code_02044308.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov002/code_020ffa8c.h"

void CCommuFieldClearState::func_v0(CFieldContext *a1) {
    if (data_020b874c.mUnk_1194 == 2) {
        mUnk_10 = 6;
    } else {
        mUnk_10 = 0;
    }
    data_020b99f8->func_020440b4(4);
    mUnk_14 = 0;
}

static inline s32 func_ov002_02110fd4_inline(UnkStruct_020422a4 *a, s32 b) {
    if (b < 0) {
        b = a->vfunc_74();
    }
    return data_020b874c.mUnk_1048[b];
}

void CCommuFieldClearState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 i;

    a1->func_v11(-1);
    v1 = data_020b99f8_inline();
    switch (mUnk_10) {
        case 0:
            data_020b874c.mUnk_1048[v1->vfunc_74()] = 1;
            mUnk_10 = 5;
            break;
        case 5:
            v2 = 0;
            if ((v1)->func_020449d8() != 0) {
                mUnk_10 = 6;
                break;
            }
            if (v1->vfunc_74() == 0) {
                if (v1->func_02043d20(0) != 5) {
                    for (i = 1; i < 4; i++) {
                        if (v1->vfunc_48(i) != 0) {
                            if (data_020b874c.mUnk_34[i].mUnk_00 != 0x13 || func_ov002_02110fd4_inline(v1, i) != 1) {
                                break;
                            }
                        }
                    }
                    if (i >= 4) {
                        func_02043c74(5, 0);
                    }
                } else {
                    v2 = 1;
                }
            } else if (v1->func_02043d20(0) == 5) {
                v2 = 1;
            } else {
                func_02043c74(5, 0);
            }
            if (v2 == 0) {
                break;
            }
            if (v0->func_02022664(0) != 0) {
                break;
            }
            data_020b874c.mUnk_1048[v1->vfunc_74()] = 0;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x27;
            }
            mUnk_10 = 8;
            break;
        case 6:
            v1->vfunc_2c();
            mUnk_10 = 7;
        case 7:
            if (v1->vfunc_30() == 0) {
                break;
            }
            if (v0->func_02022664(0) != 0) {
                break;
            }
            data_020b874c.mUnk_1048[v1->vfunc_74()] = 0;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x27;
            }
            mUnk_10 = 8;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
            break;
    }
}

void CCommuFieldClearState::func_v4(CFieldContext *a1) {
    a1->mUnk_1f68 = 0xffff;
    a1->mUnk_1f6a = 0;
    a1->mUnk_1f6c = 0;
    a1->mUnk_1f6e = 0;
}

void CCommuFieldClearState::func_v3() {}

CCommuFieldClearState::~CCommuFieldClearState() {}

CCommuFieldClearState data_ov002_0212c878;
