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

inline CFieldTargetLine::~CFieldTargetLine() {}

s32 func_ov002_02111fec(...);

void CCommuFieldPartnerPokemonState::func_v3(struct Unkov002_020db5b4Y *param_1, struct Unkov002_020f7764Z *param_2) {
    CFieldContext *a1 = (CFieldContext *) param_1;
    CActor *a2 = (CActor *) param_2;
    CFieldPlayer *v1;

    if (mUnk_148 == 0) {
        return;
    }
    v1 = a1->func_v11(-1);
    if (v1 && v1->mUnk_7f4 == 3) {
        return;
    }
    if (a1->mUnk_1f14 != 1) {
        return;
    }
    a1->mUnk_1f20 = a2;
    a1->mUnk_1f18 = 0x18;
    a1->mUnk_1f1c = 0;
}

void CCommuFieldPartnerPokemonState::func_v4(s32 a1, s32 a2) {}

void CCommuFieldPartnerPokemonState::func_v5(s32 a1, s32 a2) {}
