#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020db61c.h"
#include "ov002/code_0211192c.h"
#include "code_0208cf44.h"
#include "code_0208d024.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0204f230.h"
#include "main/code_0205167c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020f94d4.h"
#include "main/code_02047974.h"
#include "main/code_02012fe8.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02062d28.h"

CCommuField::CCommuField() : mUnk_1c(0) {}

CCommuField::~CCommuField() {}

void CCommuField::InitGraphics() {
    struct UnkS32x8 v0;
    struct Unk02009e6c v1;
    u32 v2;

    InitRandom();
    data_020aa7a0.func_02009bb0(0);
    GX_SetGraphicsMode(1, 0, 1);
    GX_SetBankForBG(0x20);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForOBJ(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x100;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_02009e34(&v0);
    func_02009e64(&v0, 1);
    v1.mUnk_14 = 0;
    v1.mUnk_18 = 0;
    v1.mUnk_0c = 0;
    v1.mUnk_10 = 0;
    v1.mUnk_00 = 2;
    v1.mUnk_04 = 2;
    v1.mUnk_08 = 4;
    func_02009e6c(&v0, &v1);
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    v2 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v2 | 8) << 8;
    data_020aa7a0.func_02009db0();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    func_02009e60((u8 *) &v0);
}

void CCommuField::ReleaseResource() {
    CFieldState *v1;
    CFieldContext *v2;

    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "CommuField.cpp", 0xb1, __FUNCTION__);
    v1 = mUnk_10;
    if (v1 != 0) {
        v1->func_v4(mUnk_14);
    }
    v2 = mUnk_14;
    v2->func_v3();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
    func_ov002_020d3fac();
    data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
}

struct Unkov002_0210adb0P {
    void func_ov002_0210adb0_inline(s32 a, s32 b) {
        mUnk_08 = a;
        mUnk_0c = b;
    }

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0210adb0G {
    /* 00 */ struct Unkov002_0210adb0P mUnk_00[4];
    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x5];
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x6];
    /* 7c */ UnkStruct_020422a4 *mUnk_7c;
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x3];
};

extern s32 data_ov002_0212c264;
struct Unkov002_0212c268 data_ov002_0212c268[32];
void *operator new(unsigned long a);
void func_020226a8(void);

s32 data_ov002_0212c264;

void CCommuField::LoadResource() {
    CFieldContext *d = new CCommuContext();
    d->func_ov002_020d3f9c();
    InitGraphics();
    mUnk_20 = data_020b99f8;
    mUnk_14 = data_ov002_021260e0;
    mUnk_10 = &data_ov002_0212c4f4;
    mUnk_14->mUnk_1f14 = 1;

    struct Unkov002_0210adb0G b;
    MIi_CpuClearFast(0, &b, sizeof(b));
    b.mUnk_7c = mUnk_20;
    struct Unk020422a4B *t = &data_020b874c.mUnk_12c[mUnk_20->vfunc_74()].mUnk_21a;
    u16 n = t->mUnk_01 & 0xf;
    struct Unk0204b7b4 *q = mUnk_20->mUnk_fc.func_0204b7b4(n);
    b.mUnk_54 = n;
    b.mUnk_56 = 1;
    b.mUnk_57 = q->mUnk_00;
    b.mUnk_58 = q->mUnk_01;
    b.mUnk_60 = q->mUnk_08;
    b.mUnk_62 = q->mUnk_0c;
    b.mUnk_64 = 0xffff;
    b.mUnk_66 = 0xffff;
    b.mUnk_68 = 0xffff;
    b.mUnk_6a = 0xffff;
    b.mUnk_50 = q->mUnk_04;
    b.mUnk_6c = 0xffff;
    b.mUnk_6e = 0xffff;
    b.mUnk_70 = 0xffff;
    b.mUnk_72 = 0;
    b.mUnk_74 = 0;
    b.mUnk_4c = 0x30000000;
    t = &data_020b874c.mUnk_12c[mUnk_20->vfunc_74()].mUnk_21a;
    b.mUnk_5e = t->mUnk_08;
    b.mUnk_80 = mUnk_20->vfunc_74();
    for (s32 i = 0; i < 4; i++) {
        b.mUnk_00[i].mUnk_00 = 1;
        b.mUnk_00[i].func_ov002_0210adb0_inline(data_020b874c_inline3(i)->mUnk_04[0] << 12,
                                                data_020b874c_inline3(i)->mUnk_04[1] << 12);
        b.mUnk_00[i].mUnk_04 = data_020b874c_inline2(i)->mUnk_08;
    }
    if ((data_ov002_0212c264 & 1) == 0) {
        data_ov002_0212c264 |= 1;
    }
    b.mUnk_44 =
        ((CCommuContext *) data_ov002_021260e0)->func_ov002_0210ea5c(b.mUnk_54, data_ov002_0212c268, (s32) mUnk_20);
    b.mUnk_40 = data_ov002_0212c268;
    b.mUnk_48 = q->mUnk_02 + 0x20000000;
    InitData((s32) &b, 1);

    struct Unk0204b8b8 *r = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
    data_020b617c.func_02021968(r->mUnk_00);
    data_020b617c.func_02021b1c(r->mUnk_02, 0);
    mUnk_1c = mUnk_14->func_v11(-1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
    func_020226a8();
    mUnk_20->mUnk_20 = 1;
}

struct Unkov002_0210b420 {
    /* 00 */ Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern Unk020a1e78 data_ov002_02121764;

void func_ov002_0210b420(struct Unkov002_0210b420 *a0) {
    a0->mUnk_00 = (&data_020a29bc);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_00 = &data_ov002_02121764;
}

CCommuFieldPartnerPokemonState::CCommuFieldPartnerPokemonState() : mUnk_148(0) {}

CCommuFieldPartnerPokemonState::~CCommuFieldPartnerPokemonState() {}

BOOL CCommuField::func_v11() {
    LoadResource();
    mUnk_08 = 1;
    return TRUE;
}

s32 CCommuField::func_v2() {
    s32 v1;

    if (mUnk_20->func_020449d8() != 0) {
        v1 = data_020b874c.mUnk_1178;
        if (v1 != 2 && v1 != 3) {
            data_020b874c.mUnk_1194 = 1;
            return -2;
        }
        data_020b874c.mUnk_1194 = 2;
    }
    data_020b4da4.func_0201d5b4();
    func_02022694();
    return func_ov002_020d337c(mUnk_14, mUnk_20);
}

void CCommuField::func_v3() {
    func_ov002_020d3660();
    data_020b4da4.func_0201dd18();
}

void CCommuField::func_v4() {
    CFieldScene::func_v4();
}

void CCommuField::func_v7(s32 a1) {
    CCommuField *a0 = this;
    a0->CFieldScene::func_v7(a1);
    a0->mUnk_14->mUnk_21bc = a0->mUnk_20->mUnk_20;
    a0->mUnk_20->mUnk_20 = 0;
}

void CCommuField::func_v14() {}
