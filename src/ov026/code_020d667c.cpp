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

extern s32 data_ov026_020e6d60;

extern s32 data_ov026_020e6d60;
s32 func_ov026_020d9754(...);

struct Unkov026_020d8404Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct A8404 {
    u8 pad[0x2474];
    UnkVirtuals *a[3];
    UnkVirtuals *b[3];
};

s32 func_ov026_020d8c58(...);

s32 func_ov026_020d9dc4(...);
s32 func_ov026_020d986c(...);
s32 func_ov026_020d98fc(...);
s32 func_ov026_020d9c14(...);
s32 func_ov026_020d9c58(...);
s32 func_ov026_020d9c9c(...);

extern s32 data_ov026_020e6570[];

inline CCsv2BinData::~CCsv2BinData() {}

// non-matching: size, frame
struct B9d1c {
    u8 pad[0x2438];
    struct Unk020f4380 r[2];
};
struct P9d1c {
    s32 x, y;
};

UnkStruct_ov026_020e6d70 data_ov026_020e6d70;
