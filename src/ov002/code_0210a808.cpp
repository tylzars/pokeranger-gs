#include "ov002/code_0210a808.h"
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
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "ov002/code_02105db8.h"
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

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline_j() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

void CFieldUpperLobby::func_ov002_0210a808() {
    s32 v2;
    struct Unkov002_0210a808E *v3;
    s32 v4;
    struct Unkov002_0210a808B *v5;

    v2 = data_020bd32c.func_0205e3b0();
    v3 = (struct Unkov002_0210a808E *) data_020bd37c.func_0205f25c(v2);
    v4 = v3->mUnk_40;
    if (v4 == 0xffff) {
        v4 = 0;
    }
    mUnk_23b4 = v4;
    mUnk_23b8 = v3->mUnk_32;
    mUnk_23bc = v3->mUnk_30;
    mUnk_23c0 = v3->mUnk_2e;
    mUnk_23d8 = func_ov002_0210a808_inline_j()->mUnk_1af8 ^ func_ov002_0210a808_inline_j()->mUnk_1db8;
    mUnk_23dc = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f640(mUnk_23d8);
    mUnk_23e0 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f660(mUnk_23d8);
    mUnk_23e4 = ((UnkStruct_020bd4e8 *) data_020bd4e8)->func_0205f698(mUnk_23d8);
    mUnk_23e8 = func_ov002_0210a808_inline_j()->mUnk_1af4 ^ func_ov002_0210a808_inline_j()->mUnk_1dbc;
    if (mUnk_23e8 >= mUnk_23e4) {
        mUnk_23e8 = mUnk_23e4 > 0 ? mUnk_23e4 - 1 : 0;
    }
    mUnk_23ec = mUnk_23e4 - mUnk_23e8;
    if (mUnk_23e4 == -1) {
        mUnk_23e4 = 100;
        mUnk_23e8 = 100;
        mUnk_23ec = 0;
    }
    mUnk_23f0 = func_ov002_0210a808_inline_j()->mUnk_1af0 ^ func_ov002_0210a808_inline_j()->mUnk_1dc0;
    v4 = data_020bd32c.func_0205e3d8();
    v5 = func_ov002_0210a808_inline_j()->mUnk_18d0;
    mUnk_23c4 = v5[v4].mUnk_00_4;
    mUnk_23c8 = v5[v4].mUnk_00_8;
    mUnk_23cc = v5[v4].mUnk_00_c;
    v2 = (s32) data_020bd4c0.func_0205f578(func_02062858(v2));
    mUnk_23d0 = func_ov002_0210a808_inline_j()->mUnk_18c6;
    mUnk_23d4 = func_ov002_0210aa40((s32) this, (struct Unkov002_0210aa40 *) v2, mUnk_23c8) * 100 / 60;
    if (mUnk_23d4 > 999) {
        mUnk_23d4 = 999;
    }
}

s32 func_ov002_0210aa40(s32 a0, struct Unkov002_0210aa40 *a1, s32 a2) {
    if (a2 == 1) {
        return a1->mUnk_0e;
    }
    if (a2 == 2) {
        return a1->mUnk_10;
    }
    if (a2 == 3) {
        return a1->mUnk_12;
    }
    return a2 == 4 ? a1->mUnk_14 : a1->mUnk_16;
}

void func_ov002_0210aa74(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) (a0 + 0x2390), a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x2390));
}

CCommuField::CCommuField() : mUnk_1c(0) {}

CCommuField::~CCommuField() {}

void CCommuField::InitGraphics() {
    struct Unk02009e34 v0;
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

    ((CBinaryFileLoadManage *) data_020aa2d4)->func_020028bc();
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
struct Unkov002_0210ea5cZ data_ov002_0212c268[32];
void *operator new(unsigned long a);
void func_020226a8(void);

s32 data_ov002_0212c264;

void CCommuField::LoadResource() {
    CFieldContext *d = new CCommuContext();
    d->func_ov002_020d3f9c();
    InitGraphics();
    mUnk_20 = data_020b99f8;
    mUnk_14 = data_ov002_021260e0;
    mUnk_10 = (CFieldState *) data_ov002_0212c4f4;
    ((CFieldContext *) mUnk_14)->mUnk_1f14 = 1;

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
    func_ov002_020d2f70((s32) &b, 1);

    struct Unk0204b8b8 *r = data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
    data_020b617c.func_02021968(r->mUnk_00);
    data_020b617c.func_02021b1c(r->mUnk_02, 0);
    mUnk_1c = ((CFieldContext *) mUnk_14)->func_v11(-1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
    func_020226a8();
    mUnk_20->mUnk_20 = 1;
}
