#include "ov002/code_020dbab8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_02028e3c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"

CFieldTargetClearState::CFieldTargetClearState()
    : mUnk_54(0), mUnk_58(0), mUnk_5c(0), mUnk_60(0), mUnk_74(0), mUnk_298(0), mUnk_2c0(0), mUnk_2c4(0), mUnk_2dc(1),
      mUnk_7a8(0), mUnk_7ac(0) {}

void CFieldTargetClearState::func_v0(CFieldContext *a1) {
    CFieldTargetClearState *v1;

    func_ov002_020dd878();
    data_020bd2c4.func_02056818();
    mUnk_7a8 = a1->mUnk_1f20;
    mUnk_574 = 0;
    v1 = this;
    if (this != 0) {
        v1 = (CFieldTargetClearState *) ((s32) this + 4);
    }
    a1->mUnk_1df8 = v1;
    func_ov002_020de528();
    a1->mUnk_1f64 = 0x1cbeff;
}
