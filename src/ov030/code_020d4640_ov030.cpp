#include "ov030/code_020d4640_ov030.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "code_02073f6c.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201c000.h"
#include "ov030/code_020d226c.h"
#include "code_02074110.h"
#include "main/code_0205f000.h"
#include "main/code_0203e000.h"

void *func_0205f25c(void *a0, s32 a1);

struct Unkov030_020d5e30_3 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x38];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x28];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

struct Unk020aa714_7 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

void CSignMemoOverwriteState::func_v17() {
    UnkStruct_020aa770 *v1;
    CBGText *v3;
    s32 v5;
    s32 v7;
    s32 v9;

    v1 = &data_020aa770;
    func_02008e30((struct Unk02008e30_2 *) ((struct Unk020aa714_7 *) &data_020aa714), 0, 0, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30_2 *) ((struct Unk020aa714_7 *) &data_020aa714), 0, 0, 0xf, 0x1000116);
    v3 = new CBGText();
    ((CBGText *) v3)->func_02006544(2, 6, 3);
    v3->func_v2(1);
    ((CBGText *) v3)->func_02006818(0, 0x20, 2, 0, 0x16, 1, -1, 0, 0xe, 0x1000115, 0);
    v5 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104,
                             func_ov030_020d09ac((u8 *) ((u8 *) &data_ov030_020d5ed0),
                                                 (*(struct Unkov030_020d5e30_3 *) &data_ov030_020d5e30).mUnk_9c));
    v3->func_v3(0, 0x80, 0, 1, (const void *) v5, 1);
    ((CBGText *) v3)->func_02006818(0, 0x10, 2, 0x10, 5, 0x41, -1, 0, 0xe, 0x1000115, 0);
    v7 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104, 0x27);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v7, 1);
    ((CBGText *) v3)->func_02006818(0, 0x10, 2, 0, 5, 0x61, -1, 0, 0xe, 0x1000115, 0);
    v9 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x1000104, 0x2a);
    v3->func_v3(0, 0x40, 2, 1, (const void *) v9, 1);
    delete v3;
}

CSignMemoOverwriteState::~CSignMemoOverwriteState() {}

CSignMemoRegisterState::CSignMemoRegisterState() {}

struct Unkov030_020d48e4Z {
    /* 00 */ s32 pad_00[39];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d48e4Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void CSignMemoRegisterState::func_v0(struct Unkov030_020d05e0 *param_1) {
    s32 a0 = (s32) this;
    struct Unkov030_020d48e4Z *a1 = (struct Unkov030_020d48e4Z *) param_1;
    struct Unkov030_020d48e4Y **v2;

    ((CSignMemoInputState *) a0)->CSignMemoInputState::func_v0((struct Unkov030_020d05e0 *) a1);
    a1->mUnk_9c = func_0205c3a4(((u8 *) &data_020bd32c), 0x1d);
    func_0205c43c((Unk020bd32c *) ((u8 *) &data_020bd32c), (s32) 0xf,
                  (s32) func_ov030_020d0a58((s32) ((u8 *) &data_ov030_020d5ed0), (s32) a1->mUnk_9c));
    v2 = (struct Unkov030_020d48e4Y **) func_02012dd0((struct Unk02012dd0Z *) (a0 + 0x10), 1);
    (*v2)->mUnk_1c(v2);
    ((s32(*)(...)) func_ov030_020d4cf4)(a0);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x200;
    func_020224f0(((u8 *) &data_020b61b0), 0, 0x1e, 1);
    func_020224f0(((u8 *) &data_020b61b0), 1, 0x1e, 1);
}

struct Unkov030_020d4990Z {
    /* 00 */ s32 pad_00[14];
    /* 38 */ s32 (*mUnk_38)(...);
};

struct Unkov030_020d4990Y {
    /* 000 */ struct Unkov030_020d4990Z *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 mUnk_10[0x30];
    /* 040 */ u8 mUnk_40[0xc];
    /* 04c */ u8 mUnk_4c[0xbfc];
    /* c48 */ s32 mUnk_c48;
};

struct Unkov030_020d4990X {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 pad_68[13];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d4990W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov030_020d4990V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

void CSignMemoRegisterState::func_v1(struct Unkov030_020d05e0 *param_1, s32 a2) {
    struct Unkov030_020d4990Y *a0 = (struct Unkov030_020d4990Y *) this;
    struct Unkov030_020d4990X *a1 = (struct Unkov030_020d4990X *) param_1;
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov030_020d4990W **v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov030_020d4990V *v11;
    UnkStruct_020aa0f4 *v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = ((u8 *) &data_020b61b0);
    ((CSignMemoInputState *) a0)->CSignMemoInputState::func_v1((struct Unkov030_020d05e0 *) ((s32) a1), (s32) a2);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 5:
            v3 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v3 != 0) {
                return;
            }
            func_0203f0f0((struct Unk0203f0bc *) ((struct Unkov030_020d4990T *) &data_020b6d20), a1->mUnk_9c, 0);
            v4 = (*(struct Unkov030_020d4990T *) &data_020b6d20).mUnk_c08;
            MIi_CpuCopy32(data_020b6d20.mUnk_0c, a0->mUnk_4c, v4 << 3);
            a0->mUnk_c48 = v4;
            func_ov030_020d5088((struct Unkov030_020d5088 *) a0->mUnk_40);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
            func_020741e4();
            GX_SetBankForLCDC(8);
            v5 = a0->mUnk_08 | 1;
            a0->mUnk_08 = v5;
            a0->mUnk_04 = 7;
            return;
        case 7:
            v6 = (a0->mUnk_08 & 1) != 0;
            if (v6 != 0) {
                return;
            }
            func_02073f6c(8);
            v7 = (struct Unkov030_020d4990W **) func_02012dd0((struct Unk02012dd0Z *) a0->mUnk_10, 1);
            ((UnkVirtuals *) v7)->func_v7();
            ((UnkVirtuals *) a0)->func_v14();
            func_02020abc((struct Unk0201fd68_3 *) a0->mUnk_0c);
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
            func_020224f0(v1, 0, 0xf, 2);
            func_020224f0(v1, 1, 0xf, 2);
            a0->mUnk_04 = 8;
            return;
        case 8:
            v8 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v8 != 0) {
                return;
            }
            v9 = func_ov030_020d0968(((u8 *) &data_ov030_020d5ed0), a1->mUnk_9c);
            if (v9 > 0) {
                func_0201df04(&data_020b4da4, 0,
                              ((struct Unkov030_020d4990S *) func_0205f25c(&data_020bd37c, v9))->mUnk_2e);
                func_0201cccc((void *) &data_020b4da4, (struct Unk02026704Y *) 0x1000104, 0x23, 0, 1, 0, 1, 1, 0);
            } else {
                func_0201cccc((void *) &data_020b4da4, (struct Unk02026704Y *) 0x1000104, 0x24, 0, 1, 0, 1, 1, 0);
            }
            a0->mUnk_04 = 9;
            return;
        case 9:
            v10 = func_0201ceac((struct Unk0201ceacY *) &data_020b4da4);
            if (v10 != 0) {
                return;
            }
            v11 = (struct Unkov030_020d4990V *) func_02001d9c((s32) ((u8 *) &data_020aa19c));
            v12 = data_020aa0f4.func_0200148c();
            if (v11->mUnk_0c == 0 && (v13 = (u16) (v12->mUnk_06 & 1)) == 0) {
                return;
            }
            func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
            func_02022538((s32) v1, (s32) 0, (s32) 0x1e, (s32) 1);
            func_02022538((s32) v1, (s32) 1, (s32) 0x1e, (s32) 1);
            a0->mUnk_04 = 6;
            return;
        case 6:
            v14 = func_02022664((struct Unk02022610 *) v1, 0);
            if (v14 != 0) {
                return;
            }
            data_020b617c.func_02021c30(0x14);
            v2 = a1->mUnk_60;
            v15 = a1->mUnk_64;
            if (v2 < 0) {
                a1->mUnk_60 = v15;
            }
            break;
    }
}

s32 CSignMemoRegisterState::func_v8(struct Unkov030_020d4494B *a1) {
    mUnk_0c->func_02020bc8();
    return mUnk_3c == ((struct Unkov030_020d4cbcB *) a1)->mUnk_9c;
}

void CSignMemoRegisterState::func_v3() {
    CSignMemoInputState::func_v3();
}

void func_ov030_020d4cf4(void) {
    s32 v1;

    struct Unk0200a910 b0;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 4;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_04, 0x2599, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x259a, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x259b, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0x84;
    b0.mUnk_00 = 5;
    v1 = func_ov030_020d0a00(((u8 *) &data_ov030_020d5ed0),
                             (*(struct Unkov030_020d5e30_3 *) &data_ov030_020d5e30).mUnk_9c);
    if (v1 > 0) {
        b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
        b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
        b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
        DC_StoreAll();
        b0.func_0200a910(0, 0, 0);
        b0.func_0200a988(0, 0, 0);
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
}

CSignMemoRegisterState::~CSignMemoRegisterState() {}

CSignMemoObject::CSignMemoObject() {
    mUnk_c28 = 0x1000;
    mUnk_c2c = 0x80000;
    mUnk_c30 = 0x60000;
}

CSignMemoObject::~CSignMemoObject() {}

void func_ov030_020d4fa0(struct Unkov030_020d4fa0Z *a0) {
    ((CFieldCaptureLine *) a0)->func_0203eac0();
    a0->mUnk_c14 = 0x7fff;
    a0->mUnk_04 = 0x1000;
}

s32 CSignMemoObject::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_c30;
    *(volatile s32 *) 0x4000470 = mUnk_c2c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v2 = mUnk_c28;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = v2;
    *(volatile s32 *) 0x400046c = 0x1000;
    v3 = (*(s32 *) ((u8 *) this + 0xc38));
    *(volatile s32 *) 0x4000470 = (*(s32 *) ((u8 *) this + 0xc34)) >> 0xc;
    *(volatile s32 *) 0x4000470 = v3 >> 0xc;
    *(volatile s32 *) 0x4000470 = 0;
    return mUnk_c08 + 1;
}

void func_ov030_020d5038(struct Unkov030_020d5038 *a0, struct Unkov030_020d5038B *a1, s32 a2) {
    u32 a;
    a0->mUnk_c08 = a2 + 1;
    for (u32 i = 0; i < a0->mUnk_c08; i++) {
        s32 x = ((u8 *) a1)[i * 2];
        s32 y = ((u8 *) a1)[i * 2 + 1];
        a = y << 0xc;
        a0->mUnk_0c[i].mUnk_00 = x << 0xc;
        a0->mUnk_0c[i].mUnk_04 = a;
    }
}

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};

void func_ov030_020d5088(struct Unkov030_020d5088 *a0) {
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;

    v2 = 0;
    v3 = 0x100000;
    v4 = 0x100000;
    v5 = 0;
    v6 = 0;
    while (v6 < a0->mUnk_c08) {
        v7 = a0->mUnk_0c[v6].mUnk_00;
        if (v7 < v3) {
            v3 = v7;
        }
        if (v7 > v2) {
            v2 = v7;
        }
        v8 = a0->mUnk_0c[v6].mUnk_04;
        v6++;
        if (v8 < v4) {
            v4 = v8;
        }
        if (v8 > v5) {
            v5 = v8;
        }
    }
    a0->mUnk_c34 = -(v3 + v2 + 1 >> 1);
    a0->mUnk_c38 = -(v4 + v5 + 1 >> 1);
}

CSignMemoWindow::CSignMemoWindow() {}

CSignMemoWindow::~CSignMemoWindow() {}

void func_ov030_020d51a8(struct Unkov030_020d4fa0Z *a0) {
    func_ov030_020d4fa0(a0);
}

void func_ov030_020d51b4(s32 a0) {
    func_0200abe0((void *) (a0 + 0xcd4));
    func_0200abec(a0 + 0xcd4);
    func_0200abfc(a0 + 0xcd4);
    func_0200ac0c(a0 + 0xcd4);
}

struct Unkov030_020d51f0 {
    /* 000 */ u8 pad_00[0xc2c];
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ u8 pad_c34[0xc];
    /* c40 */ u8 mUnk_c40[0x8c];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x7c];
};

struct Unkov030_020d51f0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020aa7d4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov030_020d51f0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline void set020d51f0(struct Unkov030_020d51f0Z *p, s32 x, s32 y) {
    p->mUnk_00 = x;
    p->mUnk_04 = y;
}
static inline s32 mode020d51f0() {
    return *(volatile s32 *) 0x4000000 & 0x300010;
}
void func_ov030_020d51f0(struct Unkov030_020d51f0 *a0, struct Unkov030_020d51f0B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov030_020d51f0Z sp0;

    v2 = a0->mUnk_ccc + a1->mUnk_00;
    v1 = a0->mUnk_cd0 + a1->mUnk_04;
    if (v1 <= -0x10000) {
        return;
    }
    if (v1 >= 0x98000) {
        return;
    }
    v3 = v2 + 0x18000;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v1 + 0x24000;
    a0->mUnk_c2c = v3;
    a0->mUnk_c30 = sp0.mUnk_04;
    func_0203ed2c((struct Unk0200cef8 *) a0);
    set020d51f0(&sp0, v2 + 0xc000, v1 + 0x3000);
    func_0200b91c((void *) a0->mUnk_c40, mode020d51f0(),
                  (struct Unk0200b91c *) ((struct Unk020aa7d4_4 *) &data_020aa7d4), (void *) &sp0);
}
