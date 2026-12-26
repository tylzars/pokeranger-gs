#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0211a6a8.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f37b8.h"

CSkyExitState data_ov003_021258bc;

typedef s32 (*FN)(...);

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];

CSkyExitState::CSkyExitState() {}

void CSkyExitState::func_v0(CStaffrollContext *a1) {
    a1->mUnk_e48 = a1->mUnk_e48 & ~1;
}

void CSkyExitState::Proc(class CSkyContext *a1, s32 a2) {
    CSkyContext *ctx = (CSkyContext *) a1;
    s32 v1;

    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    v1 = ctx->mUnk_e50;
    if (v1 < 0) {
        v1 = 0x39;
    }
    func_ov003_02101ba4(((struct Unkov003_02101ba4 *) a1));
    if (ctx->mUnk_e4c < 0) {
        ctx->mUnk_e4c = v1;
    }
}

void CSkyExitState::func_v5() {}

void CSkyExitState::func_v3() {}

CSkyExitState::~CSkyExitState() {}
