#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"
#include "main/code_02013b3c.h"
#include "ov026/code_020d787c.h"
#include "ov026/code_020d98fc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d6390.h"
#include "ov026/code_020d4b14.h"
#include "code_02079d64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009000.h"
#include "main/code_02018650.h"
#include "ov002/code_02108724.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "ov026/code_020d6ee4.h"
#include "main/code_0205f000.h"
#include "ov026/code_020d70c8.h"
#include "main/code_02019218.h"
#include "fx_mtx44.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov026/code_020e606c.h"

extern const s32 data_ov026_020e5d00[44];

extern const s32 data_ov026_020e5db0[50];

extern const s32 data_ov026_020e5e78[125];

struct Unk0200b8f8_14 {
    /* 00 */ struct UnkStruct_0200ab40 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_15 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_15 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_15 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_14 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov026_020d54d0X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 pad_31[0x1];
    /* 32 */ u8 mUnk_32;
};

void func_ov026_020d5d28(CMultiPlayPartnerSelectScene *a0, s32 a1);

CMultiPlayPartnerInfo::CMultiPlayPartnerInfo() {
    mUnk_04 = 0;
    mUnk_30 = 0;
    mUnk_34 = 0;
    MI_CpuFill8(&mUnk_0c, 0, 0x18);
    MI_CpuFill8(mUnk_24, 0, 0xc);
    mUnk_08 = &data_020aa770;
}

CMultiPlayPartnerInfo::~CMultiPlayPartnerInfo() {
    if (mUnk_30) {
        delete mUnk_30;
        mUnk_30 = 0;
    }
    if (mUnk_34) {
        delete mUnk_34;
        mUnk_34 = 0;
    }
}

void CMultiPlayPartnerInfo::func_ov026_020d67a0(UnkStruct_02016094 *a1, s32 a2) {

    mUnk_04 = a1;
    data_020b7c78.func_02041f08();
    data_020b7c78.func_02041f14(1);
    data_020b7ca4.func_02042030();
    data_020b7ca4.func_02042040();
    mUnk_08->func_0200910c(0x10000fd);
    mUnk_08->func_0200910c(0x10000fe);
    mUnk_08->func_0200910c(0x100010c);
    mUnk_08->func_0200910c(0x1000106);
    mUnk_08->func_0200910c(0x1000108);
    mUnk_04->func_02018354(1, 0x1386, 0x3500, 0x1000, 0, 1, 0);
    func_ov026_020d6ab8();
    func_ov026_020d6cb0();
    func_ov026_020d6ee4();
    mUnk_30 = new CTripleDigitCounter();
    func_ov026_020d0840((struct Unkov026_020d0840Z *) mUnk_30, (s32) mUnk_04, 1, 0x18, 0x19, 0x1a, 0xe);
    mUnk_34 = new CTripleDigitCounter();
    func_ov026_020d0840((struct Unkov026_020d0840Z *) mUnk_34, (s32) mUnk_04, 1, 0x1c, 0x1e, 0x1f, 0xe);
    for (s32 v3 = 0; v3 < 3; v3++) {
        mUnk_24[v3] = new CSingleDigitCounter();
    }
    func_ov026_020d0390((struct Unkov026_020d0390Z *) mUnk_24[0], (s32) mUnk_04, 1, 0x12, 0, 5, 0xb);
    func_ov026_020d0390((struct Unkov026_020d0390Z *) mUnk_24[1], (s32) mUnk_04, 1, 0x14, 0, 5, 0xb);
    func_ov026_020d0390((struct Unkov026_020d0390Z *) mUnk_24[2], (s32) mUnk_04, 1, 0x16, 0, 5, 0xb);
    if (a2 != 0) {
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1f00;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 3, 0xa, 6, 0xa);
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1d00;
}

void CMultiPlayPartnerInfo::func_ov026_020d6a10() {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (mUnk_24[v1]) {
            delete mUnk_24[v1];
            mUnk_24[v1] = 0;
        }
    }
    if (mUnk_30) {
        delete mUnk_30;
        mUnk_30 = 0;
    }
    if (mUnk_34) {
        delete mUnk_34;
        mUnk_34 = 0;
    }
    data_020b7ca4.func_02042034();
    data_020b7c78.func_02041f4c();
}

void CMultiPlayPartnerInfo::func_ov026_020d6ab8() {
    mUnk_04->func_02016704(1, 0, 0, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 1, 1, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 3, 2, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 4, 3, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 5, 4, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 6, 5, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 7, 6, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 8, 7, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 9, 8, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 0xa, 9, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 0x20, 0xa, 0x1000115, -1, -1);
    mUnk_04->func_02016704(1, 2, 0, 0x1000115, -1, -1);
}

void CMultiPlayPartnerInfo::func_ov026_020d6cb0() {
    mUnk_0c = mUnk_04->func_02018cb0(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    mUnk_04->func_02016f68(1, 0xb, mUnk_0c, 0);
    mUnk_04->func_0201704c(1, 0xb);
    mUnk_10 = mUnk_04->func_02018cb0(1, 0x143a, 0x1439, 0x143b, 0x143c, 1, 0);
    mUnk_04->func_02016f68(1, 0xc, mUnk_10, 0);
    mUnk_14 = mUnk_04->func_02018cb0(1, 0xe02, 0xe01, 0xe03, 0xe04, 2, 1);
    mUnk_04->func_02016f68(1, 0xd, mUnk_14, 0);
    mUnk_04->func_0201704c(1, 0xd);
    mUnk_18 = mUnk_04->func_02018cb0(1, 0xe06, 0xe05, 0xe07, 0xe08, -2, 1);
    mUnk_04->func_02016f68(1, 0xe, mUnk_18, 0);
    mUnk_1c = mUnk_04->func_02018cb0(1, 0xe4a, 0xe49, 0xe4b, 0xe4c, 2, 1);
    mUnk_04->func_02016f68(1, 0xf, mUnk_1c, 0);
    mUnk_04->func_0201704c(1, 0xf);
    mUnk_20 = mUnk_04->func_02018cb0(1, 0xe4e, 0xe4d, 0xe4f, 0xe50, -2, 1);
    mUnk_04->func_02016f68(1, 0x10, mUnk_20, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d6ee4() {
    mUnk_04
        ->func_02016750(1, 0, mUnk_08->func_0200918c(0x10000fe, 0x19), 0x38, 0, 3, 1, 0);
    mUnk_04
        ->func_02016750(1, 1, mUnk_08->func_0200918c(0x10000fe, 0x1a), 0x48, 0, 3, 1, 0);
    mUnk_04
        ->func_02016750(1, 4, mUnk_08->func_0200918c(0x10000fe, 2), 0x28, 0, 1, 1, 0);
    mUnk_04
        ->func_02016750(1, 5, mUnk_08->func_0200918c(0x10000fe, 5), 0x28, 0, 1, 1, 0);
    mUnk_04
        ->func_02016750(1, 6, mUnk_08->func_0200918c(0x10000fe, 4), 0x28, 0, 1, 1, 0);
    mUnk_04
        ->func_02016750(1, 8, mUnk_08->func_0200918c(0x10000fe, 1), 0x28, 0, 3, 1, 0);
    mUnk_04
        ->func_02016750(1, 0xa, mUnk_08->func_0200918c(0x10000fe, 3), 0x28, 0, 3, 1, 0);
}

void CMultiPlayPartnerInfo::func_ov026_020d70c8(s32 a1, s32 a2) {
    mUnk_04->func_02016878(1, 2, 0);
    mUnk_04->func_02016878(1, 3, 0);
    mUnk_04->func_02016878(1, 7, 0);
    mUnk_04->func_02016878(1, 9, 0);
    mUnk_04->func_02016878(1, 32, 0);
    Unk020bd32c *p = &data_020bd32c;
    UnkStruct_020bd37c *q = &data_020bd37c;
    Unk0205f25c *r = q->func_0205f25c(p->func_0205e3b0());
    s32 b = r->mUnk_32;
    s32 c = r->mUnk_30;
    mUnk_04->func_02016750(1, 2, mUnk_08->func_0200918c(0x0100010c, r->mUnk_2e), 32, 4, 1, 1, 1);
    s32 d = r->mUnk_40;
    if (d == 0xffff) {
        d = 0;
    }
    mUnk_04->func_02019218(1, mUnk_0c, 0x143a, 0x1439, d * 2 + 0x143b, d * 2 + 0x143c, 1);
    mUnk_04->func_02019218(1, mUnk_14, b * 4 + 0xe02, b * 4 + 0xe01, b * 4 + 0xe03, b * 4 + 0xe04, -2);
    mUnk_04->func_02019218(1, mUnk_1c, c * 4 + 0xe4a, c * 4 + 0xe49, c * 4 + 0xe4b, c * 4 + 0xe4c, -2);
    if (a1 != 0) {
        Unk0205f25c *s = q->func_0205f25c(a2);
        s32 e = func_02062858(a2);
        s32 f = s->mUnk_32;
        s32 g = s->mUnk_30;
        mUnk_04->func_02016750(1, 3, mUnk_08->func_0200918c(0x0100010c, s->mUnk_2e), 32, 0, 1, 1, 1);
        s32 h = s->mUnk_40;
        if (h == 0xffff) {
            h = 0;
        }
        mUnk_04->func_02019218(1, mUnk_10, 0x143a, 0x1439, h * 2 + 0x143b, h * 2 + 0x143c, 1);
        mUnk_04->func_02019218(1, mUnk_18, f * 4 + 0xe02, f * 4 + 0xe01, f * 4 + 0xe03, f * 4 + 0xe04, -2);
        mUnk_04->func_02019218(1, mUnk_20, g * 4 + 0xe4a, g * 4 + 0xe49, g * 4 + 0xe4b, g * 4 + 0xe4c, -2);
        mUnk_04->func_02016750(1, 7, mUnk_08->func_0200918c(0x01000106, f + 1), 40, 0, 1, 1, 0);
        mUnk_04->func_02016750(1, 9, mUnk_08->func_0200918c(0x01000108, g + 1), 40, 0, 1, 1, 0);
        s32 i = p->func_0205e068(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[0], i);
        if (i == 5) {
            mUnk_04->func_02016d6c(1, 17, 0);
            mUnk_04->func_0201734c(1, 18, 143, mUnk_04->func_020174a8(1, 18));
        } else {
            mUnk_04->func_02016d6c(1, 17, 1);
            mUnk_04->func_0201734c(1, 18, 157, mUnk_04->func_020174a8(1, 18));
        }
        func_ov026_020d7cb0(0, i, i);
        s32 j = p->func_0205e0d0(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[1], j);
        if (j == 5) {
            mUnk_04->func_02016d6c(1, 19, 0);
            mUnk_04->func_0201734c(1, 20, 143, mUnk_04->func_020174a8(1, 20));
        } else {
            mUnk_04->func_02016d6c(1, 19, 1);
            mUnk_04->func_0201734c(1, 20, 157, mUnk_04->func_020174a8(1, 20));
        }
        func_ov026_020d7cb0(1, j, j);
        s32 k = p->func_0205e138(e);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[2], k);
        if (k == 5) {
            mUnk_04->func_02016d6c(1, 21, 0);
            mUnk_04->func_0201734c(1, 22, 143, mUnk_04->func_020174a8(1, 22));
        } else {
            mUnk_04->func_02016d6c(1, 21, 1);
            mUnk_04->func_0201734c(1, 22, 157, mUnk_04->func_020174a8(1, 22));
        }
        func_ov026_020d7cb0(2, k, k);
        void *l = data_020bd4c0.func_0205f578(e);
        struct Unk02042074 *m = (struct Unk02042074 *) data_020b7ca4.func_02042074(func_02041f84((u16) a2, 7));
        s32 n = func_ov026_020d7d48((struct Unkov026_020d7d48 *) l, k);
        s32 t = FX_Mul(n << 7, m->mUnk_04 << 4) >> 12;
        if (t < 0 || t >= 1000) {
            t = 999;
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_30, t, 0);
        s32 u = func_ov026_020d7d7c((struct Unkov026_020d7d7c *) l, j) * 100 / 60;
        if (u < 0 || u >= 1000) {
            u = 999;
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_34, u, 0);
        mUnk_04->func_02016750(1, 32, mUnk_08->func_0200918c(0x010000fd, func_ov026_020d7db0(a2)), 0, 0, 11, 0, 0);
    } else {
        for (s32 i = 0; i < 3; i++) {
            mUnk_04->func_02016d6c(1, i * 2 + 17, 1);
            mUnk_04->func_0201734c(1, i * 2 + 18, 157, mUnk_04->func_020174a8(1, i * 2 + 18));
            func_ov026_020d7cb0(i, 0, 0);
            func_ov026_020d0424((struct Unkov026_020d036c *) mUnk_24[i], 12);
        }
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_30, 0, 0);
        func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_34, 0, 0);
    }
    mUnk_04->func_02016fb8(1, 12, a1);
    mUnk_04->func_02016fb8(1, 14, a1);
    mUnk_04->func_02016fb8(1, 16, a1);
}

void CMultiPlayPartnerInfo::func_ov026_020d787c(s32 a1, s32 a2, s32 a3, s32 a4) {
    Unk020bd32c *v1;
    s32 v2;
    s32 v6;
    struct Unk02042074 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = &data_020bd32c;
    v2 = func_02062858(a1);
    func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[0], a2);
    if (a2 == 5) {
        mUnk_04->func_02016d6c(1, 0x11, 0);
        mUnk_04->func_0201734c(1, 0x12, 0x8f, mUnk_04->func_020174a8(1, 0x12));
    } else {
        mUnk_04->func_02016d6c(1, 0x11, 1);
        mUnk_04->func_0201734c(1, 0x12, 0x9d, mUnk_04->func_020174a8(1, 0x12));
    }
    func_ov026_020d7cb0(0, v1->func_0205e068(v2), a2);
    func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[1], a3);
    if (a3 == 5) {
        mUnk_04->func_02016d6c(1, 0x13, 0);
        mUnk_04->func_0201734c(1, 0x14, 0x8f, mUnk_04->func_020174a8(1, 0x14));
    } else {
        mUnk_04->func_02016d6c(1, 0x13, 1);
        mUnk_04->func_0201734c(1, 0x14, 0x9d, mUnk_04->func_020174a8(1, 0x14));
    }
    func_ov026_020d7cb0(1, v1->func_0205e0d0(v2), a3);
    func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_24[2], a4);
    if (a4 == 5) {
        mUnk_04->func_02016d6c(1, 0x15, 0);
        mUnk_04->func_0201734c(1, 0x16, 0x8f, mUnk_04->func_020174a8(1, 0x16));
    } else {
        mUnk_04->func_02016d6c(1, 0x15, 1);
        mUnk_04->func_0201734c(1, 0x16, 0x9d, mUnk_04->func_020174a8(1, 0x16));
    }
    func_ov026_020d7cb0(2, v1->func_0205e138(v2), a4);
    v6 = (s32) data_020bd4c0.func_0205f578(v2);
    v7 = (struct Unk02042074 *) data_020b7ca4.func_02042074(func_02041f84((u16) a1, 7));
    v8 = func_ov026_020d7d48((struct Unkov026_020d7d48 *) v6, a4);
    v9 = v7->mUnk_04 << 4;
    v10 = FX_Mul(v8 << 7, v9) >> 0xc;
    if (v10 < 0 || v10 >= 0x3e8) {
        v10 = 0x3e7;
    }
    func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_30, v10, 0);
    v11 = func_ov026_020d7d7c((struct Unkov026_020d7d7c *) v6, a3) * 0x64;
    v12 = v11 / 0x3c;
    if (v12 < 0 || v12 >= 0x3e8) {
        v12 = 0x3e7;
    }
    func_ov026_020d08d0((struct Unkov026_020d0840 *) mUnk_34, v12, 0);
}

void func_ov026_020d7b70(struct Unkov026_020d7b70 *a0) {
    (a0->mUnk_04)->func_02016fb8(1, 0xc, 0);
    (a0->mUnk_04)->func_02016fb8(1, 0xe, 0);
    (a0->mUnk_04)->func_02016fb8(1, 0x10, 0);
}

void func_ov026_020d7bb8(struct Unkov026_020d7bb8Z *a0, s32 a1) {
    s32 v1;
    class UnkStruct_02016094 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = a0->mUnk_04;
        if (v1 == a1) {
            v2->func_02016900(1, v1);
        } else {
            v2->func_02016900(1, v1 + 3);
        }
    }
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7c08() {
    s32 v1;
    s32 v2;
    struct Unkov026_020d7d48 *v3;
    struct Unk02042074 *v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = data_020bd32c.func_0205e3b0();
    v2 = func_02062858(v1);
    v3 = (struct Unkov026_020d7d48 *) data_020bd4c0.func_0205f578(v2);
    v4 = (struct Unk02042074 *) data_020b7ca4.func_02042074(func_02041f84((u16) v1, 7));
    v5 = func_ov026_020d7d48(v3, data_020bd32c.func_0205e138(v2)) << 7;
    v6 = v4->mUnk_04 << 4;
    v7 = FX_Mul(v5, v6) >> 0xc;
    if (v7 >= 0 && v7 < 0x3e8) {
        return v7;
    }
    return 0x3e7;
}

void CMultiPlayPartnerInfo::func_ov026_020d7cb0(s32 a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;

    mUnk_04->func_02016900(1, (a1 + 1) * 6);
    if (a2 > 0) {
        mUnk_04->func_02016900(1, (a1 * 6 + 6) + a2);
    }
    v2 = a1 + (a1 << 2) + 0x30;
    for (s32 v1 = 0; v1 < 5; v1++) {
        v3 = v1 >= a2 && v1 < a3;
        mUnk_04->func_02016d6c(1, v2 + v1, v3);
    }
}

s32 func_ov026_020d7d48(struct Unkov026_020d7d48 *a0, s32 a1) {
    if (a1 == 1) {
        return a0->mUnk_04;
    }
    if (a1 == 2) {
        return a0->mUnk_06;
    }
    if (a1 == 3) {
        return a0->mUnk_08;
    }
    return a1 == 4 ? a0->mUnk_0a : a0->mUnk_0c;
}

s32 func_ov026_020d7d7c(struct Unkov026_020d7d7c *a0, s32 a1) {
    if (a1 == 1) {
        return a0->mUnk_0e;
    }
    if (a1 == 2) {
        return a0->mUnk_10;
    }
    if (a1 == 3) {
        return a0->mUnk_12;
    }
    return a1 == 4 ? a0->mUnk_14 : a0->mUnk_16;
}

s32 CMultiPlayPartnerInfo::func_ov026_020d7db0(s32 a1) {
    UnkStruct_ov026_020e6d70 *v1;
    s32 v2;
    struct Unkov026_020d7db0Z *v3;

    v1 = &data_ov026_020e6d70;
    for (v2 = 0; v2 < ((CCsv2BinData *) v1)->func_0202272c(); v2++) {
        v3 = (struct Unkov026_020d7db0Z *) v1->func_ov026_020da454(v2);
        if (v3->mUnk_00 == a1) {
            return v3->mUnk_06;
        }
    }
    return 0xff;
}

CMultiPlayLevelUpScene::CMultiPlayLevelUpScene() : CMultiPlayMenuScene(1), mUnk_23c4(-1), mUnk_23c8(0) {
    mUnk_2434 = 4;
    mUnk_2468 = 1;
    mUnk_246c = 0;
    mUnk_2470 = 0;
    mUnk_248c = 0;
    mUnk_249c = 0;
    mUnk_24a0 = 3;
    mUnk_251c = 9;
    mUnk_2520 = 0;
    MI_CpuFill8((u8 *) this + 0x2458, 0, 8);
    MI_CpuFill8((u8 *) this + 0x2460, 0, 8);
    MI_CpuFill8(mUnk_2474, 0, 0xc);
    MI_CpuFill8(&mUnk_2480, 0, 0xc);
    MI_CpuFill8(&mUnk_2490, 0, 0xc);
    MI_CpuFill8(mUnk_24a4, 0, 0x18);
}

CMultiPlayLevelUpScene::~CMultiPlayLevelUpScene() {}

extern s32 data_ov026_020e6d60;

void CMultiPlayLevelUpScene::func_v14(s32 a1) {
    CMultiPlayLevelUpScene *a0 = this;
    switch (a1) {
        case 0:
            a0->func_020624f8(0xef);
            break;
        case 1:
            a0->func_020624f8(6);
            break;
        case 2:
            if (a0->mUnk_24a0 == 0) {
                func_ov026_020da128((struct Unkov026_020da128Z *) a0);
                a0->mUnk_245c = 0;
                a0->mUnk_2468 = 1;
                a0->func_ov026_020d915c();
                a0->func_ov026_020d9754();
                a0->mUnk_23cc.func_ov026_020d70c8(1, a0->mUnk_23c4);
                return;
            }
            data_020bd32c.func_0205e2f0(a0->mUnk_23c8);
            s32 v5 = a0->mUnk_23cc.func_ov026_020d7c08();
            data_020bd32c.func_0205c3a4_inline()->mUnk_18c6 = v5;
            data_ov026_020e6d60 = 0;
            a0->func_v27(1);
            break;
        case 3:
            if (a0->mUnk_24a0 == 0) {
                a0->mUnk_245c = 0;
                a0->mUnk_2468 = 1;
                a0->func_ov026_020d9e00();
                a0->func_ov026_020d9754();
                return;
            }
            a0->func_v27(-3);
            break;
    }
}

void CMultiPlayLevelUpScene::func_v21() {
    GX_SetVisiblePlane(0x18);
}

extern s32 data_ov026_020e6d60;
s32 func_ov026_020d9754(...);

void CMultiPlayLevelUpScene::func_v22() {
    CMultiPlayLevelUpScene *a0 = this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    data_ov026_020e6d70.func_ov026_020da410();
    data_ov026_020e6d70.func_ov026_020da420(0x100011a);
    a0->func_020624e4(0xe5);
    a0->func_020624e4(0x1fb);
    a0->func_02062474(0x31, 0x30);
    a0->mUnk_2398->func_0200910c(0x10000fe);
    a0->mUnk_10.func_02018354(0, 0x13b0, 0x3350, 0x1000, 0, 1, 0);
    v1 = data_020bd32c.func_0205c418(0);
    a0->mUnk_23c4 = v1;
    a0->mUnk_23c8 = func_02062858(v1);
    a0->func_ov026_020d8524();
    ((a0))->func_ov026_020d9424();
    a0->func_ov026_020d9ce0();
    a0->func_ov026_020d9a24();
    a0->mUnk_23cc.func_ov026_020d67a0(&a0->mUnk_10, 1);
    a0->mUnk_23cc.func_ov026_020d70c8(1, a0->mUnk_23c4);
    a0->func_ov026_020d864c();
    v2 = 0;
    v3 = 0xe;
    do {
        v4 = (s32) new CQuadrupleDigitCounter();
        a0->mUnk_2474[v2] = (Unkov026_020d099cA *) v4;
        func_ov026_020d0b08((struct Unkov026_020d0b08Z *) a0->mUnk_2474[v2], (s32) &a0->mUnk_10, 0, v3,
                            v3 + 1, v3 + 2, v3 + 3, 0xe);
        v2++;
        v3 += 4;
    } while (v2 < 3);
    v5 = (s32) new CQuintupleDigitCounter();
    a0->mUnk_246c = (Unk01ff8050B **) v5;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_246c, (s32) &a0->mUnk_10, 0, 9, 0xa,
                        0xb, 0xc, 0xd, 0);
    v6 = (s32) new CQuintupleDigitCounter();
    a0->mUnk_2470 = (Unk01ff8050B **) v6;
    func_ov026_020d0d84((struct Unkov026_020d0d84Z *) a0->mUnk_2470, (s32) &a0->mUnk_10, 0, 0x2c,
                        0x2d, 0x2e, 0x2f, 0x30, 0xe);
    v7 = (s32) new CSingleDigitCounter();
    a0->mUnk_2480 = (Unkov026_020d036c *) v7;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2480, (s32) &a0->mUnk_10, 0, 0x1b, 0);
    v8 = (s32) new CSingleDigitCounter();
    a0->mUnk_2484 = (Unkov026_020d036c *) v8;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2484, (s32) &a0->mUnk_10, 0, 0x1e, 0);
    v9 = (s32) new CSingleDigitCounter();
    a0->mUnk_2488 = (Unkov026_020d036c *) v9;
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0->mUnk_2488, (s32) &a0->mUnk_10, 0, 0x21, 0);
    v10 = (s32) operator new(0x4c);
    if (v10 != 0) {
        v10 = (s32) func_ov026_020d1728((struct Unkov026_020d1728Z *) v10);
    }
    a0->mUnk_249c = (Unkov026_020d1cd4Z *) v10;
    func_ov026_020d1790(a0->mUnk_249c, a0, &a0->mUnk_10,
                        0, 0x2a, 0x2b);
    a0->mUnk_10.func_02016d6c(0, 8, 0);
    a0->func_ov026_020d90ec();
    a0->func_ov026_020d915c();
    a0->func_ov026_020d96e4();
    a0->func_ov026_020d9584();
    a0->func_ov026_020d9754();
    a0->func_ov026_020d9e00();
    a0->mUnk_2468 = 1;
    data_ov026_020e6d60 = 1;
}

struct Unkov026_020d8404Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct A8404 {
    u8 pad[0x2474];
    UnkVirtuals *a[3];
    UnkVirtuals *b[3];
};
void CMultiPlayLevelUpScene::func_v23() {
    CMultiPlayLevelUpScene *a0 = this;
    struct Unkov026_020d8404Z **v1;
    struct Unkov026_020d8404Z **v2;
    s32 v3;
    struct Unkov026_020d8404Z **v4;
    s32 *v5;
    struct Unkov026_020d8404Z **v6;
    s32 *v7;
    s32 v8;

    v1 = (struct Unkov026_020d8404Z **) a0->mUnk_246c;
    if (v1) {
        if (v1) {
            ((UnkVirtuals *) v1)->func_v1();
        }
        a0->mUnk_246c = 0;
    }
    v2 = (struct Unkov026_020d8404Z **) a0->mUnk_2470;
    if (v2) {
        if (v2) {
            ((UnkVirtuals *) v2)->func_v1();
        }
        a0->mUnk_2470 = 0;
    }
    for (v3 = 0; v3 < 3; v3++) {
        if (((struct A8404 *) a0)->a[v3]) {
            if (((struct A8404 *) a0)->a[v3]) {
                ((struct A8404 *) a0)->a[v3]->func_v1();
            }
            ((struct A8404 *) a0)->a[v3] = 0;
        }
        if (((struct A8404 *) a0)->b[v3]) {
            if (((struct A8404 *) a0)->b[v3]) {
                ((struct A8404 *) a0)->b[v3]->func_v1();
            }
            ((struct A8404 *) a0)->b[v3] = 0;
        }
    }
    a0->mUnk_23cc.func_ov026_020d6a10();
    v8 = (s32) a0->mUnk_249c;
    if (v8 != 0) {
        if (v8 != 0) {
            func_ov026_020d178c((void *) v8);
            FreeObject((void *) v8);
        }
        a0->mUnk_249c = 0;
    }
    data_ov026_020e6d70.func_ov026_020da414();
}

void CMultiPlayLevelUpScene::func_ov026_020d8524() {
    mUnk_10.func_02016704(0, 0x23, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x24, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x25, 2, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x26, 3, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x27, 4, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x28, 5, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x29, 6, 0x1000115, -1, -1);
}

void CMultiPlayLevelUpScene::func_ov026_020d864c() {
    mUnk_10.func_02016750(0, 0x23, mUnk_2398->func_0200918c(0x10000fe, 0x20), 0, 0, 3, 0, 0);
    mUnk_10.func_02016750(0, 0x24, mUnk_2398->func_0200918c(0x10000fe, 2), 0, 0, 0xb, 0, 0);
    mUnk_10.func_02016750(0, 0x25, mUnk_2398->func_0200918c(0x10000fe, 5), 0, 0, 0xb, 0, 0);
    mUnk_10.func_02016750(0, 0x26, mUnk_2398->func_0200918c(0x10000fe, 4), 0, 0, 0xb, 0, 0);
}

s32 func_ov026_020d8c58(...);

void CMultiPlayLevelUpScene::func_v24() {
    CMultiPlayLevelUpScene *a0 = this;
    s32 v1;
    s32 v2;

    if (func_ov026_020d1884((struct Unkov026_020d1884 *) a0->mUnk_249c) != 0) {
        func_ov026_020d1898(a0->mUnk_249c);
    } else {
        v1 = a0->mUnk_2520;
        if (v1 > 0) {
            v2 = v1 - 1;
            a0->mUnk_2520 = v2;
            if (v2 == 0) {
                a0->mUnk_2458 = 0;
                a0->mUnk_2468 = 1;
                a0->func_ov026_020d96e4();
                a0->func_ov026_020d90ec();
                a0->func_ov026_020d915c();
                a0->func_ov026_020d9754();
            }
        } else if (a0->func_ov026_020d8844() == 0 && a0->func_ov026_020d8c58(a0->mUnk_10.func_0201692c(1)) == 0 &&
                   a0->func_ov026_020d9694() == 0 && func_ov026_020da01c(a0) == 0) {
            func_ov026_020d9bbc(a0);
        }
    }
    func_ov026_020d9a88(a0);
}

s32 CMultiPlayLevelUpScene::func_ov026_020d8844() {
    s32 v1;
    CPadKey *v2;

    v1 = 1;
    v2 = gChapterProgress.func_0200148c();
    if ((u16) (v2->mUnk_06 & 1)) {
        if (mUnk_251c != 9) {
            func_ov026_020da380(mUnk_251c);
        }
    } else if ((u16) (v2->mUnk_06 & 2)) {
        func_ov026_020d8c58(6);
    } else if ((u16) (v2->mUnk_06 & 0x40) || (u16) (v2->mUnk_0a & 0x40)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c != 9) {
                mUnk_10.func_02016d6c(0, 8, 0);
            }
            func_ov026_020da188(4, 1);
            func_ov026_020d9500(2, 1, 0);
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(0, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c - 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            func_ov026_020d9500(1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c - 2, 1);
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x80) || (u16) (v2->mUnk_0a & 0x80)) {
        if (mUnk_2434 == 4) {
            if (mUnk_251c == 9) {
                func_ov026_020d9500(0, 1, 0);
            }
        } else if (mUnk_2434 == 0) {
            func_ov026_020d9500(1, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 1) {
            func_ov026_020d9500(2, 1, 0);
            if (mUnk_251c != 9) {
                func_ov026_020da188(mUnk_251c + 2, 1);
            }
        } else if (mUnk_2434 == 2) {
            if (func_ov026_020d9dc4() != 0) {
                func_ov026_020d96c4();
                func_ov026_020da188(7, 1);
                func_ov026_020d9754();
                func_ov026_020d915c();
            }
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x20)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(mUnk_2434 * 2 + 1, v1);
            }
        } else if (mUnk_251c == 7) {
            func_ov026_020da188(6, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 1) {
            func_ov026_020da188(0, v1);
        } else if (mUnk_251c == 3) {
            func_ov026_020da188(2, v1);
        } else if (mUnk_251c == 5) {
            func_ov026_020da188(4, v1);
        } else {
            v1 = 0;
        }
    } else if ((u16) (v2->mUnk_06 & 0x10)) {
        if (mUnk_251c == 9) {
            if (mUnk_2434 != 4) {
                func_ov026_020da188(mUnk_2434 * 2, v1);
            }
        } else if (mUnk_251c == 6) {
            func_ov026_020da188(7, v1);
            func_ov026_020d9754();
        } else if (mUnk_251c == 0) {
            func_ov026_020da188(1, v1);
        } else if (mUnk_251c == 2) {
            func_ov026_020da188(3, v1);
        } else if (mUnk_251c == 4) {
            func_ov026_020da188(5, v1);
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 data_ov026_020e6570[3] = {2, 5, 4};

s32 CMultiPlayLevelUpScene::func_ov026_020d8c58(s32 a1) {
    s32 v1;

    v1 = 1;
    switch (a1) {
        case 6:
            if (func_ov026_020d9dc4() == 0) {
                func_020624f8(6);
                mUnk_10.func_02016c84(0, 6, 1);
                s32 v2 = mUnk_23c8 == data_020bd32c.func_0205e3d8();
                if (v2 != 0) {
                    func_v27(-3);
                } else {
                    func_ov026_020d1804(mUnk_249c);
                    func_ov026_020d986c(1);
                }
            }
            break;
        case 0:
            if (func_ov026_020d98fc(0)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c14(mUnk_2490);
                mUnk_2490++;
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 0, 1);
                mUnk_24a4[0] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(0, 0);
            func_ov026_020d9500(0, 0, 0);
            break;
        case 1:
            if (func_ov026_020d99a0(0)) {
                func_020624f8(0xe7);
                mUnk_2490--;
                mUnk_248c += func_ov026_020d9c14(mUnk_2490);
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 1, 3);
                mUnk_24a4[1] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(1, 0);
            func_ov026_020d9500(0, 0, 0);
            break;
        case 2:
            if (func_ov026_020d98fc(1)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c58(mUnk_2494);
                mUnk_2494++;
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 2, 1);
                mUnk_24a4[2] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(2, 0);
            func_ov026_020d9500(1, 0, 0);
            break;
        case 3:
            if (func_ov026_020d99a0(1)) {
                func_020624f8(0xe7);
                mUnk_2494--;
                mUnk_248c += func_ov026_020d9c58(mUnk_2494);
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 3, 3);
                mUnk_24a4[3] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(3, 0);
            func_ov026_020d9500(1, 0, 0);
            break;
        case 4:
            if (func_ov026_020d98fc(2)) {
                func_020624f8(0xe6);
                mUnk_248c -= func_ov026_020d9c9c(mUnk_2498);
                mUnk_2498++;
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 4, 1);
                mUnk_24a4[4] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(4, 0);
            func_ov026_020d9500(2, 0, 0);
            break;
        case 5:
            if (func_ov026_020d99a0(2)) {
                func_020624f8(0xe7);
                mUnk_2498--;
                mUnk_248c += func_ov026_020d9c9c(mUnk_2498);
                func_ov026_020d915c();
                mUnk_10.func_02016c84(0, 5, 3);
                mUnk_24a4[5] = 5;
            } else {
                func_020624f8(0xe1);
            }
            func_ov026_020da188(5, 0);
            func_ov026_020d9500(2, 0, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 func_ov026_020d9dc4(...);
s32 func_ov026_020d986c(...);
s32 func_ov026_020d98fc(...);
s32 func_ov026_020d9c14(...);
s32 func_ov026_020d9c58(...);
s32 func_ov026_020d9c9c(...);

void CMultiPlayLevelUpScene::func_ov026_020d90ec() {
    mUnk_248c = data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0;
    mUnk_2490 = data_020bd32c.func_0205e068(mUnk_23c8);
    mUnk_2494 = data_020bd32c.func_0205e0d0(mUnk_23c8);
    mUnk_2498 = data_020bd32c.func_0205e138(mUnk_23c8);
}

void CMultiPlayLevelUpScene::func_ov026_020d915c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    UnkStruct_02016094 *v10;
    UnkStruct_02016094 *v11;
    UnkStruct_02016094 *v12;

    v1 = data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0;
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) mUnk_246c, v1, 1);
    v2 = v1 - mUnk_248c;
    func_ov026_020d0e24((struct Unkov026_020d0e24Z *) mUnk_2470, v2, 1);
    v3 = v2;
    v4 = 0xd1;
    if (v2 > 9) {
        do {
            v5 = v3;
            v3 = v5 / 0xa;
            v4 -= 7;
        } while (v3 > 9);
    }
    v6 = v2 > 0;
    mUnk_10.func_02016d6c(0, 0x32, v6);
    mUnk_10.func_0201734c(0, 0x32, v4, 0x2f);
    v7 = mUnk_2490;
    if (v7 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) mUnk_2474[0], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) mUnk_2474[0])->func_ov026_020d0ba0(func_ov026_020d9c14(v7), 1);
    }
    v8 = mUnk_2494;
    if (v8 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) mUnk_2474[1], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) mUnk_2474[1])->func_ov026_020d0ba0(func_ov026_020d9c58(v8), 1);
    }
    v9 = mUnk_2498;
    if (v9 >= 5) {
        func_ov026_020d0c74((struct Unkov026_020d0c74Z *) mUnk_2474[2], 0x18);
    } else {
        ((CQuadrupleDigitCounter *) mUnk_2474[2])->func_ov026_020d0ba0(func_ov026_020d9c9c(v9), 1);
    }
    v10 = &mUnk_10;
    if (v7 >= 5) {
        v10->func_02016c84(0, 0x1a, 0xb);
        func_ov026_020d040c(mUnk_2480, 0);
    } else {
        v10->func_02016c84(0, 0x1a, 0xe);
        func_ov026_020d040c(mUnk_2480, 1);
        func_ov026_020d03c8(mUnk_2480, v7 + 1);
    }
    v11 = &mUnk_10;
    if (v8 >= 5) {
        v11->func_02016c84(0, 0x1d, 0xb);
        func_ov026_020d040c(mUnk_2484, 0);
    } else {
        v11->func_02016c84(0, 0x1d, 0xe);
        func_ov026_020d040c(mUnk_2484, 1);
        func_ov026_020d03c8(mUnk_2484, v8 + 1);
    }
    v12 = &mUnk_10;
    if (v9 >= 5) {
        v12->func_02016c84(0, 0x20, 0xb);
        func_ov026_020d040c(mUnk_2488, 0);
    } else {
        v12->func_02016c84(0, 0x20, 0xe);
        func_ov026_020d040c(mUnk_2488, 1);
        func_ov026_020d03c8(mUnk_2488, v9 + 1);
    }
    func_ov026_020d9584();
    func_ov026_020d9e00();
    mUnk_23cc.func_ov026_020d787c(mUnk_23c4, mUnk_2490, mUnk_2494, mUnk_2498);
}

void CMultiPlayLevelUpScene::func_ov026_020d9424() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = 0;
    v2 = 0x40;
    do {
        mUnk_2404[v1].mUnk_00 = 8;
        mUnk_2404[v1].mUnk_04 = v2;
        mUnk_2404[v1].mUnk_08 = 0xb8;
        mUnk_2404[v1].mUnk_0c = 0x10;
        v1++;
        v2 += 0x10;
    } while (v1 < 3);
}

static inline s32 inRect(u16 x, u16 y, CMultiPlayLevelUpScene *o, s32 i) {
    if (x >= o->mUnk_2404[i].mUnk_00 && x < o->mUnk_2404[i].mUnk_00 + o->mUnk_2404[i].mUnk_08) {
        if (y >= o->mUnk_2404[i].mUnk_04 && y < o->mUnk_2404[i].mUnk_04 + o->mUnk_2404[i].mUnk_0c) {
            return 1;
        }
    }
    return 0;
}
s32 CMultiPlayLevelUpScene::func_ov026_020d9468() {
    CTouchPanel *v1;
    s32 v4;

    v1 = gGameData.func_02001d9c();
    if (v1->mUnk_0c != 0) {
        s32 v2 = v1->mUnk_04;
        s32 v3 = v1->mUnk_06;
        for (v4 = 0; v4 < 3; v4++) {
            if (inRect(v2, v3, this, v4)) {
                return v4;
            }
        }
    }
    return 4;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9500(s32 a1, s32 a2, s32 a3) {
    if (a1 != mUnk_2434) {
        mUnk_2434 = a1;
        if (a2 != 0) {
            func_020624f8(0xf2);
        }
        if (a3 != 0) {
            func_ov026_020da188(mUnk_2434 << 1, 0);
        }
        func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, a1);
        func_ov026_020d9584();
        func_ov026_020d9754();
        return 1;
    }
    return 0;
}

extern s32 data_ov026_020e6570[];

void CMultiPlayLevelUpScene::func_ov026_020d9584() {
    s32 v1;
    s32 v4;

    for (v1 = 0; v1 < 3; v1++) {
        if (v1 == mUnk_2434) {
            mUnk_10.func_02016750(0, v1 + 0x24,
                                  mUnk_2398->func_0200918c(0x10000fe, data_ov026_020e6570[v1]), 0,
                                  0, 5, 0, 0);
            mUnk_10.func_02016900(0, v1 + 4);
        } else {
            mUnk_10.func_02016750(0, v1 + 0x24,
                                  mUnk_2398->func_0200918c(0x10000fe, data_ov026_020e6570[v1]), 0,
                                  0, 0xb, 0, 0);
            mUnk_10.func_02016900(0, v1 + 7);
        }
        v4 = func_ov026_020d98fc(v1);
        func_ov026_020d9714(v1, v4, func_ov026_020d99a0(v1));
    }
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9694() {
    s32 v1;

    v1 = func_ov026_020d9468();
    if (v1 == 4) {
        return 0;
    }
    return func_ov026_020d9500(v1, 1, 1);
}

void CMultiPlayLevelUpScene::func_ov026_020d96c4() {
    mUnk_2434 = 4;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, 4);
}

void CMultiPlayLevelUpScene::func_ov026_020d96e4() {
    func_ov026_020da188(0, 0);
    mUnk_2434 = 0;
    func_ov026_020d7bb8((struct Unkov026_020d7bb8Z *) &mUnk_23cc, 0);
}

void CMultiPlayLevelUpScene::func_ov026_020d9714(s32 a1, s32 a2, s32 a3) {
    mUnk_10.func_02016d6c(0, a1 << 1, a2);
    mUnk_10.func_02016d6c(0, (a1 << 1) + 1, a3);
}

void CMultiPlayLevelUpScene::func_ov026_020d9754() {
    s32 v1;
    s32 v2;

    mUnk_10.func_02016878(0, 0x29, 0);
    v1 = mUnk_2434;
    if (v1 == 4) {
        v2 = mUnk_251c;
        if (v2 == 6) {
            mUnk_10.func_02016750(0, 0x29, mUnk_2398->func_0200918c(0x10000fe, 0x24), 0, 0, 0xb, 0, 0);
        } else if (v2 == 7) {
            mUnk_10.func_02016750(0, 0x29, mUnk_2398->func_0200918c(0x10000fe, 0x25), 0, 0, 0xb, 0, 0);
        }
    } else {
        mUnk_10.func_02016750(0, 0x29, mUnk_2398->func_0200918c(0x10000fe, v1 + 0x1d), 0, 0, 0xb, 0, 0);
    }
    mUnk_24a0 = 3;
}

void CMultiPlayLevelUpScene::func_ov026_020d986c(s32 a1) {
    s32 v1;

    mUnk_24a0 = a1;
    mUnk_10.func_02016878(0, 0x29, 0);
    v1 = -1;
    if (a1 != 0) {
        if (a1 == 1) {
            v1 = 0x21;
        }
    } else {
        v1 = 0x23;
    }
    mUnk_10.func_02016750(0, 0x29, mUnk_2398->func_0200918c(0x10000fe, v1), 0, 0, 0xb, 0, 0);
}

inline CCsv2BinData::~CCsv2BinData() {}

s32 CMultiPlayLevelUpScene::func_ov026_020d98fc(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 == 0) {
        v1 = mUnk_2490;
        if (v1 < 5 && func_ov026_020d9c14(v1) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    if (a1 == 1) {
        v2 = mUnk_2494;
        if (v2 < 5 && func_ov026_020d9c58(v2) <= mUnk_248c) {
            return 1;
        }
        return 0;
    }
    v3 = mUnk_2498;
    if (v3 < 5 && func_ov026_020d9c9c(v3) <= mUnk_248c) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d99a0(s32 a1) {
    class Unk020bd32c *v1;

    v1 = &data_020bd32c;
    if (a1 == 0) {
        return v1->func_0205e068(mUnk_23c8) < mUnk_2490;
    }
    if (a1 == 1) {
        return v1->func_0205e0d0(mUnk_23c8) < mUnk_2494;
    }
    return v1->func_0205e138(mUnk_23c8) < mUnk_2498;
}

void CMultiPlayLevelUpScene::func_ov026_020d9a24() {
    s32 i;

    for (i = 0; i < 6; i++) {
        mUnk_24bc[i].mUnk_00 = i % 2 == 0 ? 0xc0 : 0xdd;
        mUnk_24bc[i].mUnk_04 = i / 2 * 16 + 0x40;
        mUnk_24bc[i].mUnk_08 = 0x20;
        mUnk_24bc[i].mUnk_0c = 0x10;
    }
}

// non-matching: size
void func_ov026_020d9a88(CMultiPlayLevelUpScene *a0) {
    s32 v1;
    s32 v2;
    s32 *v3;
    s32 v4;

    for (v1 = 0; v1 < 6; v1++) {
        if (a0->mUnk_24a4[v1] <= 0) {
            a0->mUnk_10.func_02016c84(0, v1, v1 % 2 == 0 ? 0 : 2);
            a0->mUnk_24a4[v1] = 0;
        } else {
            a0->mUnk_24a4[v1]--;
        }
    }
}

s32 func_ov026_020d9b04(CMultiPlayLevelUpScene *a0) {
    CTouchPanel *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v7;

    v1 = gGameData.func_02001d9c();
    if (v1->mUnk_0c != 0) {
        v2 = v1->mUnk_06;
        v3 = 0;
        v4 = v1->mUnk_04;
        for (; v3 < 6; v3++) {
            v5 = a0->mUnk_24bc[v3].mUnk_00;
            v7 = v4 >= v5 && v4 < v5 + a0->mUnk_24bc[v3].mUnk_08 && v2 >= a0->mUnk_24bc[v3].mUnk_04 &&
                 v2 < a0->mUnk_24bc[v3].mUnk_04 + a0->mUnk_24bc[v3].mUnk_0c;
            if (v7 != 0 && a0->mUnk_10.func_02016db0(0, v3) == 0) {
                return v3;
            }
        }
    }
    return 7;
}

s32 func_ov026_020d9bbc(void *a0) {
    s32 v1;

    v1 = func_ov026_020d9b04((CMultiPlayLevelUpScene *) a0);
    if (v1 == 7) {
        return 0;
    }
    ((CMultiPlayMenuScene *) a0)->func_020624f8(0xe1);
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da188(v1, 0);
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9500(v1 / 2, 0, 0);
    return 1;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c14(s32 a1) {
    struct Unkov026_020d9c14Y *v1;

    v1 = (struct Unkov026_020d9c14Y *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_18;
    }
    if (a1 == 2) {
        return v1->mUnk_1a;
    }
    return a1 == 3 ? v1->mUnk_1c : v1->mUnk_1e;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c58(s32 a1) {
    struct Unkov026_020d9c58Y *v1;

    v1 = (struct Unkov026_020d9c58Y *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_28;
    }
    if (a1 == 2) {
        return v1->mUnk_2a;
    }
    return a1 == 3 ? v1->mUnk_2c : v1->mUnk_2e;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9c9c(s32 a1) {
    struct Unkov026_020d9c9cY *v1;

    v1 = (struct Unkov026_020d9c9cY *) data_020bd4c0.func_0205f578(mUnk_23c8);
    if (a1 == 1) {
        return v1->mUnk_20;
    }
    if (a1 == 2) {
        return v1->mUnk_22;
    }
    return a1 == 3 ? v1->mUnk_24 : v1->mUnk_26;
}

void CMultiPlayLevelUpScene::func_ov026_020d9ce0() {
    mUnk_2438 = 0x20;
    mUnk_243c = 0x88;
    mUnk_2440 = 0x58;
    mUnk_2444 = 0x10;
    mUnk_2448 = 0x90;
    mUnk_244c = 0x88;
    mUnk_2450 = 0x58;
    mUnk_2454 = 0x10;
}

// non-matching: size, frame
struct B9d1c {
    u8 pad[0x2438];
    struct Unk020f4380 r[2];
};
struct P9d1c {
    s32 x, y;
};
static inline s32 in9d1c(struct P9d1c *p, struct Unk020f4380 *r) {
    if (p->x >= r->x && p->x < r->x + r->w) {
        if (p->y >= r->y && p->y < r->y + r->h) {
            return 1;
        }
    }
    return 0;
}
s32 func_ov026_020d9d1c(s32 a0) {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (((CMultiPlayLevelUpScene *) a0)->func_ov026_020d9dc4() == 0) {
        return 3;
    }
    v1 = gGameData.func_02001d9c();
    if (v1->mUnk_0c != 0) {
        struct P9d1c pos;
        pos.x = v1->mUnk_04;
        pos.y = v1->mUnk_06;
        for (v4 = 0; v4 < 2; v4++) {
            if (in9d1c(&pos, &((struct B9d1c *) a0)->r[v4])) {
                return v4;
            }
        }
    }
    return 3;
}

s32 CMultiPlayLevelUpScene::func_ov026_020d9dc4() {
    return mUnk_248c !=
           (data_020bd32c.func_0205c3a4_inline()->mUnk_1af0 ^ data_020bd32c.func_0205c3a4_inline()->mUnk_1dc0);
}

void CMultiPlayLevelUpScene::func_ov026_020d9e00() {
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    UnkStruct_02016094 *v9;

    if (func_ov026_020d9dc4() != 0) {
        GX_SetVisiblePlane(0x1c);
        if (mUnk_2468 != 0 || mUnk_2458 != mUnk_2460) {
            mUnk_10.func_02016878(0, 0x27, 0);
            v4 = 0;
            if (mUnk_2458 != 0) {
                v4++;
                mUnk_10.func_02016900(0, 1);
            } else {
                mUnk_10.func_02016900(0, 0);
            }
            mUnk_10.func_02016750(0, 0x27, mUnk_2398->func_0200918c(0x10000fe, 0x22), 0x28, v4, 1, 1, 0);
            mUnk_2460 = mUnk_2458;
        }
        if (mUnk_2468 != 0 || mUnk_245c != mUnk_2464) {
            mUnk_10.func_02016878(0, 0x28, 0);
            v8 = 0;
            v9 = &mUnk_10;
            if (mUnk_245c != 0) {
                v8++;
                v9->func_02016900(0, 3);
            } else {
                v9->func_02016900(0, 2);
            }
            mUnk_10.func_02016750(0, 0x28, mUnk_2398->func_0200918c(0x10000fe, 0x17), 0x28, v8, 1, 1, 0);
            mUnk_2464 = mUnk_245c;
        }
        mUnk_10.func_02016d6c(0, 6, 0);
        mUnk_2468 = 0;
        return;
    }
    GX_SetVisiblePlane(0x18);
    mUnk_10.func_02016878(0, 0x27, 0);
    mUnk_10.func_02016878(0, 0x28, 0);
    mUnk_10.func_02016d6c(0, 6, 1);
    mUnk_2468 = 1;
}

s32 func_ov026_020da01c(void *a0) {
    return ((CMultiPlayLevelUpScene *) a0)->func_ov026_020da038(func_ov026_020d9d1c((s32) a0));
}

s32 CMultiPlayLevelUpScene::func_ov026_020da038(s32 a1) {
    s32 v1;

    v1 = 1;
    if (a1 == 0) {
        func_ov026_020d96c4();
        func_ov026_020d9584();
        func_ov026_020da188(6, 0);
        func_ov026_020da0ac();
    } else if (a1 != 1) {
        v1 = 0;
    } else {
        func_ov026_020d96c4();
        func_ov026_020d9584();
        func_ov026_020da188(7, 0);
        func_ov026_020da0e4();
    }
    return v1;
}

void CMultiPlayLevelUpScene::func_ov026_020da0ac() {
    func_020624f8(0xe2);
    mUnk_2458 = 1;
    mUnk_2468 = 1;
    func_ov026_020d9e00();
    mUnk_2520 = 0xa;
}

void CMultiPlayLevelUpScene::func_ov026_020da0e4() {
    func_020624f8(4);
    mUnk_245c = 1;
    mUnk_2468 = 1;
    func_ov026_020d9e00();
    func_ov026_020d1804(mUnk_249c);
    func_ov026_020d986c(0);
}

void func_ov026_020da128(struct Unkov026_020da128Z *a0) {
    ((CMultiPlayLevelUpScene *) a0)->func_ov026_020d96e4();
    data_020bd32c.func_0205d504(a0->mUnk_248c);
    data_020bd32c.func_0205e02c(a0->mUnk_23c8, a0->mUnk_2490);
    data_020bd32c.func_0205e094(a0->mUnk_23c8, a0->mUnk_2494);
    data_020bd32c.func_0205e0fc(a0->mUnk_23c8, a0->mUnk_2498);
}

void CMultiPlayLevelUpScene::func_ov026_020da188(s32 a1, s32 a2) {
    if (a2 != 0) {
        func_020624f8(0xf2);
    }
    mUnk_251c = a1;
    switch (a1) {
        case 0:
            mUnk_10.func_0201734c(0, 7, 0xbe, 0x3f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 1:
            mUnk_10.func_0201734c(0, 7, 0xdb, 0x3f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 2:
            mUnk_10.func_0201734c(0, 7, 0xbe, 0x4f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 3:
            mUnk_10.func_0201734c(0, 7, 0xdb, 0x4f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 4:
            mUnk_10.func_0201734c(0, 7, 0xbe, 0x5f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 5:
            mUnk_10.func_0201734c(0, 7, 0xdb, 0x5f);
            func_ov026_020da338((s32) this, 0);
            break;
        case 6:
            mUnk_10.func_0201734c(0, 8, 0x1d, 0x86);
            func_ov026_020da338((s32) this, 1);
            break;
        case 7:
            mUnk_10.func_0201734c(0, 8, 0x8d, 0x86);
            func_ov026_020da338((s32) this, 1);
            break;
    }
}

void func_ov026_020da338(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1 == 1;
    v2 = v1 == 0;
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016d6c(0, 7, v2);
    ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016d6c(0, 8, v1);
}

void CMultiPlayLevelUpScene::func_ov026_020da380(s32 a1) {
    switch (a1) {
        case 0:
            func_ov026_020d8c58(0);
            break;
        case 1:
            func_ov026_020d8c58(1);
            break;
        case 2:
            func_ov026_020d8c58(2);
            break;
        case 3:
            func_ov026_020d8c58(3);
            break;
        case 4:
            func_ov026_020d8c58(4);
            break;
        case 5:
            func_ov026_020d8c58(5);
            break;
        case 6:
            ((this))->func_ov026_020da038(0);
            break;
        case 7:
            ((this))->func_ov026_020da038(1);
            break;
    }
}

void UnkStruct_ov026_020e6d70::func_ov026_020da410() {}

void UnkStruct_ov026_020e6d70::func_ov026_020da414() {
    mUnk_00.func_02002150();
}

void UnkStruct_ov026_020e6d70::func_ov026_020da420(s32 a1) {
    data_020aa2d4->func_v0(this, a1, 0, 0);
}

void *UnkStruct_ov026_020e6d70::func_ov026_020da454(s32 a1) {
    return ((CCsv2BinData *) this)->func_02022754(a1);
}

UnkStruct_ov026_020e6d70::~UnkStruct_ov026_020e6d70() {}

UnkStruct_ov026_020e6d70 data_ov026_020e6d70;
