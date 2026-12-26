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

void CCommuFieldGameOverState::func_v0(CFieldContext *a1) {
    mUnk_10 = 0;
    mUnk_14 = 0;
    data_020b874c.mUnk_f90 = 0;
    mUnk_14 = 0;
    data_020b617c.func_02021c30(0);
    data_020b617c.func_02021968(0x35);
    data_020b617c.func_02021b1c(0x34, 0);
    a1->func_v11(-1)->func_ov002_02100c18();
}

void CCommuFieldGameOverState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020b61b0 *v0 = &data_020b61b0;
    UnkStruct_020422a4 *v1;
    s32 v3;
    s32 i;

    a1->func_v11(-1);
    v1 = data_020b99f8_inline();
    switch (mUnk_10) {
        case 0:
            v3 = v1->vfunc_74() == 0;
            for (i = 0; i < 4; i++) {
                if (v1->vfunc_48(i) != 0 && (data_020b874c_inline3(i)->mUnk_00 & 0x7f) != 5) {
                    break;
                }
            }
            if (i < 4) {
                break;
            }
            if (v3 != 0) {
                (v1)->func_020440b4(1);
            }
            mUnk_10 = 1;
            data_020b874c.mUnk_1178 = 3;
            break;
        case 1:
            mUnk_14++;
            v3 = v1->vfunc_74() == 0;
            if (v3 != 0) {
                for (i = 1; i < 4; i++) {
                    if (v1->vfunc_48(i) != 0 && v1->func_02043d20((u8) i) != 5) {
                        break;
                    }
                }
                if (i < 4) {
                    (v1)->func_020440b4(1);
                    break;
                }
            }
            if (mUnk_14 < 0xf0) {
                break;
            }
            data_020b874c.mUnk_1048[v1->vfunc_74()] = 1;
            func_02043c74(5, 0);
            mUnk_10 = 5;
            v0->func_02022538(1, 0x3c, 1);
            v0->func_02022538(0, 0x3c, 1);
            break;
        case 5:
            if (v0->func_02022664(0) != 0) {
                break;
            }
            if (v0->func_02022664(1) != 0) {
                break;
            }
            UnkStruct_020422a4 *v2 = data_020b99f8_inline();
            if ((v2)->func_020449d8() != 0) {
                mUnk_10 = 7;
                break;
            }
            s32 j;
            for (j = 0; j < 4; j++) {
                if (v2->vfunc_48(j) != 0 && data_020b874c.mUnk_34[j].mUnk_00 != 0x13) {
                    break;
                }
            }
            if (j >= 4) {
                data_020b874c.mUnk_1048[v2->vfunc_74()] = 0;
                if (a1->mUnk_1f2c < 0) {
                    a1->mUnk_1f2c = 0x2f;
                }
                mUnk_10 = 6;
            } else {
                func_02043c74(5, 0);
            }
            break;
        case 7:
            v1->vfunc_2c();
            mUnk_10 = 8;
            break;
        case 8:
            if (v1->vfunc_30() == 0) {
                break;
            }
            data_020b874c.mUnk_1048[v1->vfunc_74()] = 0;
            data_020b874c.mUnk_116f = 0xa;
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 0x2f;
            }
            mUnk_10 = 6;
            break;
        case 2:
        case 3:
        case 4:
        case 6:
            break;
    }
}

void CCommuFieldGameOverState::func_v4(CFieldContext *a1) {
    a1->mUnk_1f68 = 0xffff;
    a1->mUnk_1f6a = 0;
    a1->mUnk_1f6c = 0;
    a1->mUnk_1f6e = 0;
}

void CCommuFieldGameOverState::func_v3() {}

CCommuFieldGameOverState::~CCommuFieldGameOverState() {}

CCommuFieldGameOverState data_ov002_0212c89c;
