#include "ov002/code_0211192c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_020528fc.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020e8a64.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_0210f3c8.h"
#include "ov002/code_02110c48.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "main/code_0204e55c.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020ffa8c.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "ov002/code_0210b420.h"
#include "main/code_02024b24.h"
#include "main/code_02029ac4.h"
#include "unk_virtuals.h"
#include "ov002/code_020db61c.h"
#include "main/code_02012fcc.h"
#include "main/code_02062d28.h"

CCommuFieldAreaChangeState data_ov002_0212c8e0;

inline CFieldTargetLine::~CFieldTargetLine() {}


CCommuFieldAreaChangeState::CCommuFieldAreaChangeState() {
    mUnk_04 = 0;
}

CCommuFieldAreaChangeState::~CCommuFieldAreaChangeState() {}

void CCommuFieldAreaChangeState::func_v0(CFieldContext *a1) {
    mUnk_04 = 0;
    a1->mUnk_1f64 = 0xcbaff;
}

void CCommuFieldAreaChangeState::func_v4(CFieldContext *a1) {}

void CCommuFieldAreaChangeState::Proc(CFieldContext *a1, s32 a2) {
    UnkStruct_020422a4 *v1 = data_020b99f8;
    UnkStruct_020b61b0 *p = &data_020b61b0;
    s32 v3 = v1->vfunc_74();

    switch (mUnk_04) {
        case 0:
            ((p))->func_02022538(0, 0xf, 1);
            ((p))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (p->func_02022664(0) == 0) {
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b99f8->func_02043d20(v3) != 7) {
                func_02043c74(7, 0);
                func_02047798(1);
                break;
            }
            mUnk_04 = 8;
        case 8:
            if (a1->mUnk_1f2c < 0) {
                a1->mUnk_1f2c = 6;
            }
            break;
    }
}

void CCommuFieldAreaChangeState::func_v3() {}

s32 func_ov002_02111fec(...);
