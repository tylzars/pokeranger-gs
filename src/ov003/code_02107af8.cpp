#include "ov003/code_021018e4.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02107494.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "unk_plain_types.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021030cc.h"
#include "main/code_0200ab40.h"
#include "code_02074f54.h"
#include "g3_util.h"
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
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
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

struct Unkov003_02107494V;

struct Unkov003_02107494U {
    /* 0000 */ struct Unkov003_02107494V *mUnk_00;
    /* 0004 */ s32 pad_04[4093];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W mUnk_4000;
};

struct Unkov003_02107494T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnk_08 = 0;
}

CSkyCaptureAfterState data_ov003_02125858;

typedef s32 (*FN)(...);

static inline Unk0200da64C *CSkyCaptureAfterState_func_v0_entry(Unkov003_02126550 *a0, s32 a1, s32 a2) {
    Unk0200da64C *v1 = a0->mUnk_14[a1].mUnk_08;
    return &v1[a2];
}

void CSkyCaptureAfterState::func_v0(CStaffrollContext *param_1) {
    func_ov003_02114a94((struct Unkov003_02114a88 *) &param_1->mUnk_128c);
    data_020bd31c->func_0205a6a4(1, 0);
    data_020bd31c->func_0205a6a4(2, 0);
    data_ov003_0211e22c->func_ov003_020f3e28();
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
                player->func_0205daf4(pokemon->mUnk_2e, save[0x31], 0);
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
                player->func_0205daf4(
                    data_020bd37c.func_0205f25c(CSkyCaptureAfterState_func_v0_entry(table, i, j)->mUnk_04)->mUnk_2e, 2,
                    0);
            }
        }
    }
    param_1->mUnk_18.mUnk_2b0 = save[0x2e];
    param_1->mUnk_18.mUnk_2ac = save[0x2d];
    func_ov003_0210d978((struct Unkov003_0210d198 *) &param_1->mUnk_18, 0);
    func_ov003_02107e10()->func_ov003_020f84e0();
    mUnk_04 = 0;
    mUnk_08 = 0;
}

struct Unkov003_0211e228 *func_ov003_02107e10(void) {
    return data_ov003_0211e228;
}

void CSkyCaptureAfterState::Proc(class CSkyContext *param_1, s32 a2) {
    CSkyContext *ctx = param_1;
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
            v2->func_0205a828(1);
            data_020bd31c->func_0205a3a4(2);
            ctx->mUnk_222c = 0xf3;
        case 1: {
            Unk020031acB pos(*(Unk020031ac *) &ctx->mUnk_18.mUnk_698);
            Unk020031acB vel(*(Unk020031ac *) &ctx->mUnk_18.mUnk_6a0);
            CSkyUpper *upper = &ctx->mUnk_df4;
            if (ctx->mUnk_2250 == 0) {
                pos.mUnk_00 = 0x80000;
                pos.mUnk_04 = 0x78000;
                upper->func_ov003_02112b74(1);
            } else {
                *(Unk020031ac *) &pos = *(Unk020031ac *) &ctx->mUnk_18.mUnk_698;
                if (ctx->mUnk_2330 != 0) {
                    upper->func_ov003_02112b74(3);
                } else {
                    upper->func_ov003_02112b74(2);
                }
            }
            ctx->mUnk_18.func_ov003_0210cff4(pos, vel, -0x3c);
            data_ov003_02122cd8->func_ov003_021009ec(0x38e, 0x3c);
            mUnk_04 = 2;
            break;
        }
        case 2:
            v3 = ((struct Unkov003_02122cd8 *) &data_ov003_02122cd8)->mUnk_20 != 0;
            if (v3 != 0) {
                return;
            }
            ctx->func_ov003_02101c00();
            if (ctx->mUnk_2250 == 0) {
                ctx->mUnk_e44 = 1;
            } else {
                ctx->mUnk_e44 = 5;
            }
            break;
    }
}

void CSkyCaptureAfterState::func_v5(CSkyContext *a1) {}

void CSkyCaptureAfterState::func_v3() {}

CSkyCaptureAfterState::~CSkyCaptureAfterState() {}

extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];
