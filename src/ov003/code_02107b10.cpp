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
#include "ov003/code_020d25ac.h"
#include "ov003/code_020ff7fc.h"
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

typedef s32 (*FN)(...);

u8 data_ov003_0211d00c[9] = "gameover";

static inline Unkov003_02107494 *CSkyCaptureAfterState_func_v0_entry(Unkov003_02126550 *a0, s32 a1, s32 a2) {
    Unkov003_02107494 *v1 = a0->mUnk_14[a1].mUnk_08;
    return &v1[a2];
}

void CSkyCaptureAfterState::func_v0(CStaffrollContext *param_1) {
    func_ov003_02114a94((struct Unkov003_02114a88 *) &param_1->mUnk_128c);
    data_020bd31c->func_0205a6a4(1, 0);
    data_020bd31c->func_0205a6a4(2, 0);
    func_ov003_020f3e28((struct Unkov003_0211e22c_17 *) *(s32 *) &data_ov003_0211e22c);
    ((CSkyCaptureContext *) param_1->mUnk_23b0)->func_ov003_02117324();
    ((CSkyCaptureContext *) param_1->mUnk_23b0)->func_ov003_021173fc();
    UnkStruct_02113da0 *sub = &param_1->mUnk_e60;
    param_1->mUnk_18.mUnk_20c = 0;
    CActor *actor = &sub->mUnk_1d4;
    sub->mUnk_1d4.func_v9(actor->func_v11()->mUnk_00, -0x12000);
    sub->mUnk_424 = -1;
    param_1->mUnk_e48 |= 0x400;
    param_1->mUnk_e48 &= ~0x2000;
    u8 *save = (u8 *) &data_020b7ad8;
    Unk020bd32c *player = (Unk020bd32c *) &data_020bd32c;
    Unkov003_02126550 *table = &data_ov003_02126550;
    if (*(s32 *) save == 1) {
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mUnk_14[i].mUnk_00; j++) {
                Unk0205f25c *pokemon =
                    data_020bd37c.func_0205f25c(CSkyCaptureAfterState_func_v0_entry(table, i, j)->mUnk_04);
                ((Unk020bd32c *) player)->func_0205da58(pokemon->mUnk_2e, 1);
                if (save[0x31] == 6 && ((Unk020bd32c *) player)->func_0205dac4(pokemon->mUnk_2e) != 6) {
                    ((Unk020bd32c *) player)->func_0205d4d0(1);
                }
                func_0205daf4(player, pokemon->mUnk_2e, save[0x31], 0);
            }
        }
        ((Unk020bd32c *) player)->func_0205eaf0(save[0x2c]);
        ((Unk020bd32c *) player)->func_0205eaa0(*(s32 *) (save + 0x28));
        ((Unk020bd32c *) player)->func_0205db34(save[0x32]);
        if (param_1->mUnk_2250 == 0) {
            CActor *partner = (CActor *) param_1->mUnk_18.mUnk_2bc;
            partner->func_v7();
            ((Unk020bd32c *) player)->func_0205db50(((struct Unkov003_0210a90c *) partner)->mUnk_9c4 & 0xff);
        }
    } else {
        ((Unk020bd32c *) player)->func_0205db34(0);
        for (s32 i = 0; i < 10; i++) {
            for (s32 j = 0; j < table->mUnk_14[i].mUnk_00; j++) {
                func_0205daf4(
                    player,
                    data_020bd37c.func_0205f25c(CSkyCaptureAfterState_func_v0_entry(table, i, j)->mUnk_04)->mUnk_2e, 2,
                    0);
            }
        }
    }
    param_1->mUnk_18.mUnk_2b0 = save[0x2e];
    param_1->mUnk_18.mUnk_2ac = save[0x2d];
    func_ov003_0210d978((struct Unkov003_0210d198 *) &param_1->mUnk_18, 0);
    func_ov003_020f84e0((struct Unkov003_0211e228 *) (s32) func_ov003_02107e10());
    mUnk_04 = 0;
    mUnk_08 = 0;
}

struct Unkov003_0211e228 *func_ov003_02107e10(void) {
    return data_ov003_0211e228;
}

void CSkyCaptureAfterState::Proc(struct Unkov003_021062b0X *param_1, s32 a2) {
    CSkyContext *ctx = (CSkyContext *) param_1;
    s32 v1;
    CPlayerGauge *v2;
    s32 v3;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            data_020b6468.func_020266bc(5, -1);
            v2 = data_020bd31c;
            v2->mUnk_1618 = 0;
            v2->func_0205a3a4(1);
            ((CPlayerGauge *) v2)->func_0205a828(1);
            data_020bd31c->func_0205a3a4(2);
            ctx->mUnk_222c = 0xf3;
        case 1: {
            Unk020031ac pos = *(Unk020031ac *) &ctx->mUnk_18.mUnk_698;
            Unk020031ac vel = *(Unk020031ac *) &ctx->mUnk_18.mUnk_6a0;
            CSkyUpper *upper = &ctx->mUnk_df4;
            if (ctx->mUnk_2250 == 0) {
                pos.mUnk_00 = 0x80000;
                pos.mUnk_04 = 0x78000;
                ((CSkyUpper *) upper)->func_ov003_02112b74(1);
            } else {
                pos = *(Unk020031ac *) &ctx->mUnk_18.mUnk_698;
                if (ctx->mUnk_2330 != 0) {
                    ((CSkyUpper *) upper)->func_ov003_02112b74(3);
                } else {
                    ((CSkyUpper *) upper)->func_ov003_02112b74(2);
                }
            }
            ((CSkyPlayer *) &ctx->mUnk_18)->func_ov003_0210cff4(*(Unk020031ac *) &pos, *(Unk020031ac *) &vel, -0x3c);
            func_ov003_021009ec((struct Unkov003_02122cd8 *) (s32) ((u8 *) &data_ov003_02122cd8), 0x38e, 0x3c);
            mUnk_04 = 2;
            break;
        }
        case 2:
            v3 = ((struct Unkov003_02122cd8 *) &data_ov003_02122cd8)->mUnk_20 != 0;
            if (v3 != 0) {
                return;
            }
            ((CSkyContext *) ctx)->func_ov003_02101c00();
            if (ctx->mUnk_2250 == 0) {
                ctx->mUnk_e44 = 1;
            } else {
                ctx->mUnk_e44 = 5;
            }
            break;
    }
}

void CSkyCaptureAfterState::func_v5() {}

void CSkyCaptureAfterState::func_v3() {}

CSkyCaptureAfterState::~CSkyCaptureAfterState() {}

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];
extern u8 data_ov003_0211dcbc[];

CSkyEventFlightState::CSkyEventFlightState() : mUnk_14((s32(**)(...)) data_ov003_0211dcbc), mUnk_18(0) {}

void CSkyEventFlightState::func_v0(CStaffrollContext *a1) {
    CSkyContext *v2 = (CSkyContext *) a1;
    UnkStruct_020b617c *v1;

    ((CSkyEventFlightState *) &mUnk_14)
        ->func_ov003_02118014((struct Unkov003_0210a16c *) &v2->mUnk_18,
                              (struct Unkov003_02122cd8 *) &data_ov003_02122cd8);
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

extern u8 data_ov003_0211d00c[];

void CSkyEventFlightState::Proc(struct Unkov003_021062b0X *a1, s32 a2) {
    struct Unkov003_021080e0Y *p1 = (struct Unkov003_021080e0Y *) a1;
    CSkyEventFlightState *state = (CSkyEventFlightState *) this;
    CSkyContext *ctx = (CSkyContext *) p1;
    s32 v1;
    s32 (***v2)(...);

    v1 = state->mUnk_10;
    switch (v1) {
        case 0:
            ctx->mUnk_222c = 0xfff;
            state->mUnk_10 = 1;
        case 1:
            if (ctx->mUnk_18.mUnk_2ac <= 0) {
                func_ov003_0210576c((u8 *) &ctx->mUnk_1fd0, (s8 *) data_ov003_0211d00c);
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
    ((UnkVirtuals *) v2)->func_v0(p1);
}

void CSkyEventFlightState::func_v5() {}

void CSkyEventFlightState::func_v3() {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (CDrawable *) this);
}

s32 CSkyEventFlightState::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    return 0;
}

void CSkyEventFlightState::func_v3(IDrawableListener *a1) {}

CSkyEventFlightState::~CSkyEventFlightState() {}

CSkyExitState::CSkyExitState() {}

void CSkyExitState::func_v0(CStaffrollContext *a1) {
    a1->mUnk_e48 = a1->mUnk_e48 & ~1;
}

void CSkyExitState::Proc(struct Unkov003_021062b0X *a1, s32 a2) {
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

CSkyMenuState::CSkyMenuState() {}

void CSkyMenuState::func_v0(CStaffrollContext *a1) {
    ((CStaffrollContext *) a1)->func_ov003_02101ce0();
    MIi_CpuClear16(0, mUnk_364, 0x600);
    mUnk_360 = 0;
    mUnk_968 = 0;
    mUnk_964 = 0;
    mUnk_96c = 0;
    mUnk_970 = 0;
    func_ov003_02108424();
    a1->mUnk_e48 &= ~1;
    func_ov003_02108ee0();
    a1->mUnk_23b4 = mUnk_10[0].mUnk_00;
    ((CStaffrollContext *) a1)->func_ov003_021019e8(0x100010e);
    mUnk_fc = 0;
    mUnk_974 = (mUnk_0c << 4) + 0x20 >> 1;
    mUnk_358.mUnk_00 = 0x38000;
    mUnk_358.mUnk_04 = 0xf000;
    func_ov003_02101e2c((struct Unkov003_02101e2c *) &a1->mUnk_cfc, 0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    mUnk_04 = 0;
}

void CSkyMenuState::func_ov003_02108424() {
    CSkyMenuState *menu = (CSkyMenuState *) this;
    CBGText *v1;

    ((CBGText *) &menu->mUnk_b0)->func_02006544(3, 5, 1);
    v1 = &menu->mUnk_b0;
    v1->func_v2(1);
    ((CBGText *) &menu->mUnk_b0)->func_02006818(0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, 0x1000115, 0);
    menu->mUnk_300.mUnk_00 = 3;
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_04, 0x2519, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_3c, 0x251a, 0);
    menu->mUnk_300.func_0200a8b8(&menu->mUnk_300.mUnk_20, 0x251b, 0);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_54, 0xa02);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_38, 0xa01);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_00, 0xa03);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[0].mUnk_1c, 0xa04);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_54, 0x252d);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_38, 0x252e);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_00, 0x252f);
    ((void (*)(void *, u16)) func_0200b0dc)(&menu->mUnk_100[1].mUnk_1c, 0x2530);
}
