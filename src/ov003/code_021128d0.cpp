#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02027504.h"
#include "main/code_0205b768.h"
#include "code_02094ec4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "gx_inlines.h"

CSkyUpper::CSkyUpper() : mUnk_0c(0) {
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CSkyUpper::~CSkyUpper() {}

void CSkyUpper::func_v2() {}

void CSkyUpper::func_v9() {
    func_v4();
    mUnk_10 = 0;
}

s32 CSkyUpper::func_v3() {
    return 1;
}

void CSkyUpper::func_v4() {
    func_ov003_02112940();
}

void CSkyUpper::func_ov003_02112940() {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CSkyUpper::func_ov003_02112994(s32 a1) {
    CSkyUpperFreeFlight *v1;
    CSkyUpperEventFlight *v2;
    CSkyUpperFreeMap *v3;
    CCaptureUpperNormalScreen *v4;
    CCaptureUpperResultScreen *v5;
    CCaptureUpperPokemonScreen *v6;

    func_ov003_02112940();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CSkyUpperFreeFlight();
            mUnk_0c = v1;
            break;
        case 2:
            v2 = new CSkyUpperEventFlight();
            mUnk_0c = v2;
            break;
        case 3:
            v3 = new CSkyUpperFreeMap();
            mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperNormalScreen();
            mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperResultScreen();
            mUnk_0c = v5;
            break;
        case 6:
            v6 = new CCaptureUpperPokemonScreen();
            mUnk_0c = v6;
            break;
    }
}

s32 CSkyUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    func_ov003_02112c34();
    return 1;
}

void CSkyUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CSkyUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CSkyUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
    if (reg_G2_BLDCNT != 0) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}

void CSkyUpper::func_ov003_02112b74(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_08;
    if (a1 == v1 || a1 == (v2 = mUnk_04)) {
        return;
    }
    func_ov003_02112b94(a1);
}

void CSkyUpper::func_ov003_02112b94(s32 a1) {
    s32 v1;
    void *v2;

    mUnk_08 = a1;
    v1 = mUnk_10;
    if (v1 == 2 || v1 == 5) {
        return;
    }
    v2 = &data_020b61b0;
    mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v2))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v2))->func_02022538(1, 0xf, 1);
}

void CSkyUpper::func_ov003_02112be4(s32 a1) {
    func_ov003_02112994(a1);
    mUnk_0c->func_v3();
    mUnk_0c->func_v4();
    mUnk_0c->func_v5();
    mUnk_08 = 0;
    mUnk_10 = 0x5;
}

void CSkyUpper::func_ov003_02112c34() {
    s32 v1;

    v1 = mUnk_10;
    UnkStruct_020b61b0 *v2 = &data_020b61b0;
    switch (v1) {
        case 1:
            if (v2->func_02022664(1) != 0) {
                return;
            }
            func_ov003_02112994(mUnk_08);
            mUnk_0c->func_v3();
            mUnk_0c->func_v4();
            mUnk_08 = 0;
            mUnk_10 = 2;
            break;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    if (mUnk_0c->func_v5() == 0) {
                        return;
                    }
                case 3:
                    if (mUnk_0c->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (mUnk_08 != 0) {
                mUnk_10 = 1;
                return;
            }
            mUnk_0c->func_v2();
            mUnk_10 = 4;
            v2->func_020224f0(1, 0xf, 1);
            break;
        case 4:
            if (v2->func_02022664(1) == 0) {
                mUnk_10 = 0;
            }
            break;
        case 5:
            if (mUnk_0c->func_v5() == 0) {
                return;
            }
            mUnk_0c->func_v2();
            mUnk_10 = 0;
            break;
    }
}

CSkyUpperFreeFlight::CSkyUpperFreeFlight() {
    mUnk_08 = data_ov003_02122cd8;
}

UnkStruct_ov003_02112f08::UnkStruct_ov003_02112f08() {}

UnkStruct_ov003_02112f08::~UnkStruct_ov003_02112f08() {}

CSkyUpperFreeFlight::~CSkyUpperFreeFlight() {}

void CSkyUpperFreeFlight::func_v3() {
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xf00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0x13);
}

void CSkyUpperFreeFlight::func_v4() {
    s32 a0 = (s32) this;
    s32 v1;

    v1 = 0;
    ((CSkyUpperFreeFlight *) a0)->mUnk_630 = v1;
    do {
        v1++;
        ((CSkyUpperFreeFlight *) a0)->mUnk_174[0].mUnk_00 = 0;
        a0 += 0x94;
    } while (v1 < 7);
}

s32 CSkyUpperFreeFlight::func_v5() {
    s32 a0 = (s32) this;
    switch (mUnk_630) {
        case 0:
            func_ov003_02113450(0x251c);
            mUnk_630 = 1;
        case 1:
            if (func_ov003_02113568() == 0) {
                break;
            }
            {
                func_ov003_02113688(a0);
                func_ov003_02113810(a0);
                mUnk_174[0].mUnk_00 = 1;
                s32 v2 = (s32) &mUnk_0c[0];
                mUnk_174[0].mUnk_04.mUnk_00 = (struct UnkStruct_0200ab40 *) v2;
                func_0200b888(&mUnk_174[0].mUnk_04, 1, 0x1000, 0);
                mUnk_174[1].mUnk_00 = 1;
                mUnk_174[1].mUnk_04.mUnk_00 = &mUnk_0c[0];
                func_0200b888(&mUnk_174[1].mUnk_04, 0, 0x1000, 0);
                mUnk_174[2].mUnk_04.mUnk_00 = &mUnk_0c[1];
                func_0200b888(&mUnk_174[2].mUnk_04, 0, 0x1000, 0);
                CSkyContext *d = data_ov003_02123148;
                for (s32 i = 0; i < 4; i++) {
                    mUnk_174[3 + i].mUnk_04.mUnk_00 = &mUnk_0c[2];
                    func_0200b888(&mUnk_174[3 + i].mUnk_04, 0, 0x1000, 0);
                    Unk020031ac p = d->mUnk_2310[i];
                    mUnk_174[3 + i].mUnk_8c = p;
                    if (mUnk_174[3 + i].mUnk_8c.mUnk_00 > 0) {
                        mUnk_174[3 + i].mUnk_00 = 1;
                    }
                }
                mUnk_630 = 2;
            }
        case 2:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeFlight::func_v2() {}

void CSkyUpperFreeFlight::func_v6() {
    u32 v2;
    s32 v1;

    v1 = (s32) &mUnk_0c[0];
    v2 = 0;
    do {
        func_0200abfc(v1);
        func_0200ac0c(v1);
        v2++;
        v1 += 0x78;
    } while (v2 < 3);
}

s32 CSkyUpperFreeFlight::func_v7() {
    class CSkyContext *v1;
    struct Unkov003_0210beb8 *v3;
    s32 v4;
    struct Unk0207178c *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;

    v1 = (data_ov003_02123148);
    if (v1->mUnk_23b4 >= 0) {
        if (mUnk_174[1].mUnk_04.mUnk_04 == 2) {
            func_0200b874(&mUnk_174[1].mUnk_04, 0);
            mUnk_174[2].mUnk_00 = 1;
        }
        v3 = (struct Unkov003_0210beb8 *) func_ov003_0210beb8((s32) &data_ov003_02126308, (s32) (u16) v1->mUnk_23b4);
        v4 = v3->mUnk_04;
        mUnk_174[2].mUnk_8c.mUnk_00 = v3->mUnk_02 << 0xc;
        mUnk_174[2].mUnk_8c.mUnk_04 = v4 << 0xc;
    } else if (mUnk_174[1].mUnk_04.mUnk_04 == 1) {
        func_0200b888(&mUnk_174[1].mUnk_04, 0, 0x1000, 0);
        mUnk_174[2].mUnk_00 = 0;
    }
    v5 = mUnk_08->mUnk_104;
    v6 = v5->mUnk_00.z;
    v7 = v5->mUnk_00.x;
    v8 = (v7 / 0x2200 << 8) + 0x80000;
    v9 = v6 / 0x1980 * 0xc0 + 0x60000;
    mUnk_174[0].mUnk_8c.mUnk_00 = v8;
    mUnk_174[0].mUnk_8c.mUnk_04 = v9;
    mUnk_174[1].mUnk_8c.mUnk_00 = v8;
    mUnk_174[1].mUnk_8c.mUnk_04 = v9;
    for (v11 = 0; v11 < 7; v11++) {
        func_0200b2c0(&mUnk_174[v11].mUnk_04);
    }
    func_0200b888(&mUnk_174[0].mUnk_04, (((mUnk_08->mUnk_58.y + 0x800) & 0xf000) >> 0xc) + 1, 0x1000, 0);
    return 0;
}

void CSkyUpperFreeFlight::func_v8() {
    struct Unk0200b91c *anim = &data_020aa7d4[1];
    for (s32 i = 0; i < 7; i++) {
        if (mUnk_174[i].mUnk_00 == 1) {
            func_0200b91c(&mUnk_174[i].mUnk_04, reg_GX_DISPCNT & 0x300010, anim, &mUnk_174[i].mUnk_8c);
        }
    }
}

void CSkyUpperFreeFlight::func_v9() {}

void CSkyUpperFreeFlight::func_v10() {}

void CSkyUpperFreeFlight::func_ov003_02113450(s32 a1) {
    mUnk_580[1].mUnk_00 = 5;
    mUnk_580[1].func_0200a8b8(&mUnk_580[1].mUnk_04, 0x2515, 0);
    mUnk_580[1].func_0200a8b8(&mUnk_580[1].mUnk_3c, 0x2516, 0);
    mUnk_580[1].func_0200a8b8(&mUnk_580[1].mUnk_20, 0x2517, 0);
    mUnk_580[0].mUnk_00 = 4;
    mUnk_580[0].func_0200a8b8(&mUnk_580[0].mUnk_20, 0x2518, 0);
    func_ov003_02113520((s32) this, 0, a1);
    func_ov003_02113520((s32) this, 1, 0x2520);
    func_ov003_02113520((s32) this, 2, 0x2528);
}

void func_ov003_02113520(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a1 * 0x78 + (a0 + 0xc);
    func_0200b0dc((void *) (v1 + 0x54), a2);
    func_0200b0dc((void *) (v1 + 0x38), a2 + 1);
    func_0200b0dc((void *) v1, a2 + 2);
    func_0200b0dc((void *) (v1 + 0x1c), a2 + 3);
}

struct Unkov003_02113568B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_02113568C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov003_02113568B mUnk_08[4];
};

static inline s32 func_ov003_02113568_inline(struct Unkov003_02113568B *a0) {
    return a0->mUnk_18 == 5;
}

s32 CSkyUpperFreeFlight::func_ov003_02113568() {
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x5d8))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x5f4))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x610))) {
        return 0;
    }
    if (!func_ov003_02113568_inline((struct Unkov003_02113568B *) ((u8 *) this + 0x59c))) {
        return 0;
    }
    struct Unkov003_02113568C *v1 = (struct Unkov003_02113568C *) this;

    for (u32 i = 0; i < 3; i++) {
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[0])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[1])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[2])) {
            return 0;
        }
        if (!func_ov003_02113568_inline(&v1[i].mUnk_08[3])) {
            return 0;
        }
    }
    return 1;
}

void func_ov003_02113688(s32 a0) {
    Unk020bd32c *v1;

    func_0200d52c((struct Unk0200d52c *) (a0 + 0x5a0));
    v1 = &data_020bd32c;
    if ((v1)->func_0205c3a4(1) == 0) {
        func_ov003_021137b0(a0, 9, 0x13, 3, 3);
    }
    if ((v1)->func_0205c3a4(2) == 0) {
        func_ov003_021137b0(a0, 0x18, 4, 4, 4);
    }
    if ((v1)->func_0205c3a4(3) == 0) {
        func_ov003_021137b0(a0, 3, 0x10, 2, 2);
    }
    if ((v1)->func_0205c3a4(4) == 0) {
        func_ov003_021137b0(a0, 0xf, 0xb, 1, 1);
    }
    if ((v1)->func_0205c3a4(0x1b) == 0) {
        func_ov003_021137b0(a0, 8, 6, 2, 2);
    }
    if ((v1)->func_0205c3a4(0x1c) != 0) {
        return;
    }
    func_ov003_021137b0(a0, 8, 0xa, 2, 1);
}

void func_ov003_021137b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u16 *v1;
    s32 v2;
    s32 v3;

    v1 = &func_0200d52c((struct Unk0200d52c *) (a0 + 0x5a0))[a1 + (a2 << 5)];
    v2 = 0;
    if (a4 <= 0) {
        return;
    }
    v3 = a3 << 1;
    do {
        MIi_CpuClear16(0, &v1[v2 * 0x20], v3);
        v2++;
    } while (v2 < a4);
}
