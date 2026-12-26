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

CSkyNormalState data_ov003_02125534;

u8 data_ov003_0211cd98[5] = "init";
u8 data_ov003_0211cda0[5] = "main";

class ScriptRunner;

void func_ov003_02105720(u8 *a0) {
    ((ScriptRunner *) (a0 + 0x30))->func_02065940((u8 *) (a0 + 0x54), 0x80);
    ((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(((CScriptData *) a0)->func_02021700(), data_ov003_0211cd98, 0);
    func_ov003_0210576c(a0, (s8 *) data_ov003_0211cda0);
}

void func_ov003_0210576c(u8 *a0, s8 *a1) {
    ((ScriptRunner *) ((a0 + 0x30)))->Reset();
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(((CScriptData *) a0)->func_02021700(), a1);
}

void func_ov003_0210579c(s32 a0, s8 *a1) {
    if (((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(((CScriptData *) (a0 + 0x18))->func_02021700(), a1, 0) != -1) {
        return;
    }
    ((ScriptRunner *) (a0 + 0x30))->RunNamedFunction(((CScriptData *) a0)->func_02021700(), a1, 0);
}

void func_ov003_021057f0(s32 a0, s8 *a1) {
    if (((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(((CScriptData *) (a0 + 0x18))->func_02021700(), a1) != 0) {
        return;
    }
    ((ScriptRunner *) (a0 + 0x30))->StartNamedFunction(((CScriptData *) a0)->func_02021700(), a1);
}

s32 func_ov003_02105838(Unkov003_02105838 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = a0->mUnk_30.ExecInstructions(0xfffff);
    a0->mUnk_254 = v2;
    return v2;
}

CSkyNormalState::CSkyNormalState() {}

void CSkyNormalState::func_v0(CStaffrollContext *param_1) {
    CSkyNormalState *a0 = this;
    CStaffrollContext *a1 = param_1;
    class UnkStruct_020b617c *v1;

    ::func_ov003_0210e2d0((Unkov003_0210e2d0Y *) &a0->mUnk_08, (Unkov003_0210e2d0X *) a1);
    func_ov003_02114a94((Unkov003_02114a88 *) &a1->mUnk_128c);
    data_ov003_02126550.func_ov003_0211671c();
    v1 = &data_020b617c;
    if (a1->mUnk_18.mUnk_2ac > 0 && v1->func_02021c7c(0x1b) == 0) {
        v1->func_020219e4(0x1c);
        v1->func_02021b1c(0x1b, 0);
    }
    if ((a1->mUnk_e48 & 0x200) == 0) {
        v1->func_02021c8c();
        v1->func_02021d6c(0x1a9);
        v1->func_02021e8c();
    }
    a1->mUnk_e48 = a1->mUnk_e48 & ~0x200;
    a0->mUnk_04 = 0;
}

void CSkyNormalState::Proc(class CSkyContext *param_1, s32 a2) {
    CSkyContext *a1 = param_1;
    switch (mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x8000ffff;
            mUnk_04 = 1;
        case 1:
            if (func_ov003_02105838((Unkov003_02105838 *) &a1->mUnk_1fd0) == 2) {
                a1->mUnk_e44 = 6;
            }
            break;
    }
    ((CSkyEnvEffectManage *) a1->mUnk_e54)->mUnk_18 = *(s32 *) ((u8 *) a1 + 0x274) * 5 + 0x199;
    ((UnkVirtuals *) &mUnk_08)->func_v0(a1);

    struct Vec3 b0 = *(Vec3 *) &data_ov003_02122cd8[0].mUnk_58.x;
    data_020b6468.func_02026408(5, (u16) b0.x, -1);
    data_020b6468.func_02026428(5, (u16) b0.y, -1);
    func_02026448(&data_020b6468, 5, (u16) b0.z, -1);
}

void CSkyNormalState::func_v5(CSkyContext *a1) {}

void CSkyNormalState::func_v3() {}

CSkyNormalState::~CSkyNormalState() {}

