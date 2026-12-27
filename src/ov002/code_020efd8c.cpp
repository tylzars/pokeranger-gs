#include "ov002/code_020ef888.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020ea39c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "main/code_0204e55c.h"
#include "main/code_02003060.h"
#include "main/code_02062d28.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020d6408.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "fx_vec.h"
#include "ov002/code_020f09e0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CFieldTargetObjectBossZone::CFieldTargetObjectBossZone() {}

void CFieldTargetObjectBossZone::func_v2(s32 frames) {
    CActor::func_v2(frames);
    gFieldTouchManage.Add(&mTouchable, TRUE);
}

s32 CFieldTargetObjectBossZone::UpdateTargetObject(s32 frames) {
    return 0;
}

s32 CFieldTargetObjectBossZone::TurnOn(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectBossZone::TurnOff(s32 seqArcIndex) {
    return 0;
}

s32 CFieldTargetObjectBossZone::ResetState(s32 seqArcIndex) {
    return 0;
}

void CFieldTargetObjectBossZone::UpdateFromCommuState(CFieldContext *context, s32 commuState,
                                                      CCommuDataManager *commuData) {}

void CFieldTargetObjectBossZone::UpdateLocally(CFieldContext *context, CCommuDataManager *commuData) {}

CFieldTargetObjectBossZone::~CFieldTargetObjectBossZone() {}
