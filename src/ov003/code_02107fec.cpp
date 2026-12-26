#include "unk_plain_types.h"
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

CSkyEventFlightState data_ov003_02125870;

typedef s32 (*FN)(...);

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];

CSkyEventFlightState::CSkyEventFlightState() {}

void CSkyEventFlightState::func_v0(CStaffrollContext *a1) {
    CSkyContext *v2 = (CSkyContext *) a1;
    UnkStruct_020b617c *v1;

    mUnk_14.func_ov003_02118014(&v2->mUnk_18, (struct Unkov003_02122cd8 *) &data_ov003_02122cd8);
    v1 = &data_020b617c;
    if (v2->mUnk_18.mUnk_2ac > 0) {
        if (v2->mUnk_222c == 0xf3) {
            v1->func_020219e4(0x1d);
            v1->func_02021b1c(0x1c, 0);
        }
        func_ov003_0211671c(&data_ov003_02126550);
    }
    mUnk_04 = 0x1ff0;
    v1->func_02021c8c();
    v1->func_02021d6c(0x1a9);
    v1->func_02021e8c();
    mUnk_10 = 0;
}

void CSkyEventFlightState::Proc(class CSkyContext *a1, s32 a2) {
    struct Unkov003_021080e0Y *p1 = (struct Unkov003_021080e0Y *) a1;
    CSkyEventFlightState *state = (CSkyEventFlightState *) this;
    CSkyContext *ctx = (CSkyContext *) p1;
    s32 v1;
    CSkyGamePlayerControl *v2;

    v1 = state->mUnk_10;
    switch (v1) {
        case 0:
            ctx->mUnk_222c = 0xfff;
            state->mUnk_10 = 1;
        case 1:
            if (ctx->mUnk_18.mUnk_2ac <= 0) {
                func_ov003_0210576c((u8 *) &ctx->mUnk_1fd0, (s8 *) "gameover");
                state->mUnk_10 = 2;
            }
            break;
        case 2:
            break;
    }
    if (func_ov003_02105838((struct Unkov003_02105838 *) &ctx->mUnk_1fd0) == 2) {
        ctx->mUnk_e44 = 6;
    }
    v2 = &state->mUnk_14;
    v2->func_v0((Unkov003_0211806cB *) p1);
}

void CSkyEventFlightState::func_v5() {}

void CSkyEventFlightState::func_v3() {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (CDrawable *) this);
}

s32 CSkyEventFlightState::func_v2(s32 a1, struct UnkS32x2 *a2) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    return 0;
}

void CSkyEventFlightState::func_v3(IDrawableListener *a1) {}

CSkyEventFlightState::~CSkyEventFlightState() {}
