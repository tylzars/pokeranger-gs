#include "unk_plain_types.h"
#include "ov003/code_02105720.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "ov003/code_021062ac.h"
#include "main/code_0200910c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0205787c.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_02059f14.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "unk_virtuals.h"
#include "main/code_02058300.h"
#include "ov002/code_0210b420.h"
#include "ov003/code_020e3874.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012214.h"
#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "main/code_0202b3ec.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"
#include "ov003/code_021198c8.h"

u8 data_ov003_0211cd98[5] = "init";
char data_ov003_0211cda0[5] = "main";

void Unkov003_0210566c::func_ov003_02105720() {
    mUnk_30.func_02065940(mUnk_54, 0x80);
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), data_ov003_0211cd98, 0);
    func_ov003_0210576c(data_ov003_0211cda0);
}

void Unkov003_0210566c::func_ov003_0210576c(const char *a1) {
    mUnk_30.Reset();
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), a1);
}

void Unkov003_0210566c::func_ov003_0210579c(const char *a1) {
    if (mUnk_30.RunNamedFunction(mUnk_18.GetScriptBlock(), a1, 0) != -1) {
        return;
    }
    mUnk_30.RunNamedFunction(mUnk_00.GetScriptBlock(), a1, 0);
}

void Unkov003_0210566c::func_ov003_021057f0(const char *a1) {
    if (mUnk_30.StartNamedFunction(mUnk_18.GetScriptBlock(), a1) != 0) {
        return;
    }
    mUnk_30.StartNamedFunction(mUnk_00.GetScriptBlock(), a1);
}

s32 Unkov003_0210566c::func_ov003_02105838() {
    s32 v1;
    s32 v2;

    v1 = mUnk_00.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_30.ExecInstructions(0xfffff);
    mUnk_254 = v2;
    return v2;
}
