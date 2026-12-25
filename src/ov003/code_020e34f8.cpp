#include "types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "unk_virtuals.h"

struct Unkov003_020e34f8Z {
    /* 0000 */ u8 pad_00[0x1a];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x1];
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 pad_1d[0x77];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u8 pad_96[0xc2];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x3];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x5a];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x83];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x316e];
    /* 33ac */ s32 mUnk_33ac;
    /* 33b0 */ s32 pad_33b0[1094];
    /* 44c8 */ s32 mUnk_44c8;
};

struct Unkov003_020e34f8Y {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x9];
};

struct Unkov003_020e34f8X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unkov003_020e34f8Y mUnk_08[1];
};

s32 _Z19func_ov003_020d40ccP24UnkStruct_ov003_0211aa30(...);
s32 _Z19func_ov003_020ec94cP17Unkov003_020ec94c(...);

// non-matching: size: 4 bytes larger (0x11c vs 0x118); 14 words differ (first +0x24)
s32 func_ov003_020e34f8(struct Unkov003_020e34f8Z *a0) {
    struct Unkov003_020e34f8X *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020e34f8Y *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (Unkov003_020e34f8X *) (data_ov003_0211e234);
    v2 = _Z19func_ov003_020d40ccP24UnkStruct_ov003_0211aa30(a0->mUnk_44c8);
    if (v2 == 0) {
        v2 = a0->mUnk_159;
    }
    if (v2 != 0 || v2 != 1) {
        return v2;
    }
    v3 = a0->mUnk_158;
    a0->mUnk_23d = a0->mUnk_23c;
    a0->mUnk_23c = 0;
    v4 = a0->mUnk_94;
    v5 = &v1->mUnk_08[v3];
    if ((v4 & 1) != 0) {
        a0->mUnk_23c = 1;
        if (a0->mUnk_1b8 == 1) {
            a0->mUnk_23c = 2;
        }
    } else if ((v4 & 4) != 0) {
        a0->mUnk_23c = 3;
    } else if ((v4 & 0x10) != 0) {
        a0->mUnk_23c = 0;
    }
    v5->mUnk_01 = a0->mUnk_23c;
    if (a0->mUnk_23c == 3) {
        v5->mUnk_01 = v5->mUnk_01 | (a0->mUnk_15d << 3);
    }
    v6 = v5->mUnk_02 & ~0x38;
    v5->mUnk_02 = v6;
    v5->mUnk_02 = (v6 & 0xff) | (a0->mUnk_1c << 3);
    v5->mUnk_01 = v5->mUnk_01 & ~0x20;
    v7 = a0->mUnk_33ac;
    if (v7 != 0 && _Z19func_ov003_020ec94cP17Unkov003_020ec94c(v7) == 2) {
        v5->mUnk_01 = v5->mUnk_01 | 0x20;
    }
    v8 = a0->mUnk_1a;
    if ((v8 & 4) != 0) {
        v8 = v5->mUnk_01 | 0x80;
        v5->mUnk_01 = v8;
    }
    return v8;
}

struct Unkov003_020de9c0B_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020de9c0_5 {
    /* 0000 */ struct Unkov003_020e3874C *mUnk_00;
    /* 0004 */ u8 pad_04[0x17];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6c];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x48];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u8 pad_e4[0x5];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 pad_ea[0x4a];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0xc];
    /* 0150 */ u8 mUnk_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020de9c0_5 *mUnk_160;
    /* 0164 */ struct Unkov003_020de9c0B_4 mUnk_164[1];
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020dfa94B *mUnk_170;
    /* 0174 */ u8 pad_174[0x4];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ u8 pad_17c[0x3c];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x1];
    /* 01ba */ u16 mUnk_1ba;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0xc];
    /* 01d0 */ struct Unkov003_020dfa94B **mUnk_1d0;
    /* 01d4 */ u8 mUnk_1d4[0x1c];
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4b];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x24fa];
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ u8 mUnk_273c[0xc58];
    /* 3394 */ s32 mUnk_3394;
    /* 3398 */ u8 pad_3398[0x10];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48_6 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020e3874D *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020e3874H *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x1d0];
    /* 3590 */ struct Unkov003_020e3874I *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020e3610C *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x3a4];
    /* 3b0c */ struct Unkov003_020e3874J *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9ac];
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4cf4 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020de9c0C *mUnk_44c8;
};

struct Unkov003_020e3610 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[0x8];
};

struct Unkov003_020ebd18_6 {
    /* 00 */ struct Unkov003_020ebd18B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ead48_6 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ struct Unkov003_020ebd18_6 mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xccc];
    /* eb4 */ struct Unkov003_020ec814 *mUnk_eb4;
    /* eb8 */ u8 pad_eb8[0x4];
    /* ebc */ struct Unkov003_020ec630 *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630B *mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebe90 *mUnk_ec4;
    /* ec8 */ struct Unkov003_020ea0b8_2 *mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x4];
    /* ed0 */ struct Unkov003_020ea02c *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unkov003_020ea0b8_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 pad_07[0x1b];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 pad_23[0xd1];
    /* 0f4 */ struct Unk02052da4 *mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x400];
    /* 4f8 */ struct Unk02042074 *mUnk_4f8;
};

struct Unkov003_020e3610C {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020e3610Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
};

s32 _ZN18UnkStruct_020dcb5819func_ov003_020e3874EiP17Unkov003_020e3874(...);
s32 _Z19func_ov003_020e2e08P17Unkov003_020e2e08i(...);
s32 _Z19func_ov003_020df904P17Unkov003_020df904i(...);
s32 _Z19func_ov003_020e23f4P19Unkov003_020de9c0_2i(...);
s32 _Z19func_ov003_020e23b8P18Unkov003_020e23b8Y(...);
s32 _Z19func_ov003_020dfa94P19Unkov003_020de9c0_3(...);
s32 _Z19func_ov003_020ec814P17Unkov003_020ead48(...);
s32 _Z19func_ov003_020ea0b8P17Unkov003_020ea0b8(...);

void func_ov003_020e3610(struct Unkov003_020de9c0_5 *a0, struct Unkov003_020e3610 *a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020ead48_6 *v3;
    struct Unkov003_020e3610Z *v4;
    s32 v5;
    struct Unkov003_020ea0b8_2 *v6;
    struct Unkov003_020ead48_6 *v7;
    s32 v8;
    struct Unkov003_020ea0b8_2 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_020de9c0_5 *v13;
    struct Unkov003_020e3610C **v14;
    struct Unkov003_020ead48_6 *v15;
    s32 v16;
    struct Unkov003_020ea0b8_2 *v17;
    struct Unkov003_020ea0b8_2 *v18;
    struct Unkov003_020e3610Z sp0;

    if (a1->mUnk_00 != 0) {
        v1 = a1->mUnk_02 & 7;
        if (a0->mUnk_1b != v1) {
            a0->mUnk_1b = v1;
            _ZN18UnkStruct_020dcb5819func_ov003_020e3874EiP17Unkov003_020e3874(a0, a1->mUnk_00, a1->mUnk_04);
        }
    }
    if (!_Z19func_ov003_020d40ccP24UnkStruct_ov003_0211aa30(a0->mUnk_44c8)) {
        v2 = a1->mUnk_03 & 3;
        if (v2 == 0) {
            a0->mUnk_1d = 0;
        }
        if (v2 != a0->mUnk_1d) {
            v3 = a0->mUnk_33ac;
            v4 = &sp0;
            v5 = v3->mUnk_ed5;
            v6 = v5 <= 0 ? 0 : v3->mUnk_ec8;
            sp0.mUnk_00 = v6->mUnk_02;
            v7 = a0->mUnk_33ac;
            v8 = v7->mUnk_ed5;
            v9 = v8 <= 0 ? 0 : v7->mUnk_ec8;
            sp0.mUnk_02 = v9->mUnk_04;
            v10 = (a1->mUnk_03 & 4) != 0;
            sp0.mUnk_04 = v10;
            sp0.mUnk_05 = 1;
            _ZN18UnkStruct_020dcb5819func_ov003_020e3874EiP17Unkov003_020e3874(a0, 0x8d, v4);
            a0->mUnk_1d = v2;
        }
    }
    if (a0->mUnk_159 != 1) {
        a0->mUnk_23d = a0->mUnk_23c;
        a0->mUnk_23c = (s32) a1->mUnk_01 & 7;
        v11 = a0->mUnk_23d;
        if (v11 == 1) {
            v12 = a0->mUnk_23c;
            if (v12 == 2) {
                v13 = a0->mUnk_160;
                if (!v13) {
                    a0->mUnk_1b8 = 1;
                    a0->mUnk_1ba = 0;
                    _Z19func_ov003_020e2e08P17Unkov003_020e2e08i(a0, 0x218);
                    _Z19func_ov003_020df904P17Unkov003_020df904i(a0, 1);
                    v14 = &a0->mUnk_3764;
                    ((UnkVirtuals *) v14)->func_v5(0x10, 1);
                }
            }
        }
        if ((u32) ((a0->mUnk_23d + 0xff) & 0xff) <= 1 && a0->mUnk_23c == 3) {
            _Z19func_ov003_020e23f4P19Unkov003_020de9c0_2i(a0, (s32) a1->mUnk_01 >> 3 & 3);
        }
        if (a0->mUnk_23d == 3 && a0->mUnk_23c != 3) {
            _Z19func_ov003_020e23b8P18Unkov003_020e23b8Y(a0);
        }
        if (a0->mUnk_23d != 0 && a0->mUnk_1c != ((a1->mUnk_02 >> 3) & 7)) {
            _Z19func_ov003_020dfa94P19Unkov003_020de9c0_3(a0);
        }
        if (((s32) a1->mUnk_01 & 0x20) != 0) {
            _Z19func_ov003_020ec814P17Unkov003_020ead48(a0->mUnk_33ac);
        }
    }
    if (_Z19func_ov003_020d40ccP24UnkStruct_ov003_0211aa30(a0->mUnk_44c8)) {
        return;
    }
    v15 = (Unkov003_020ead48_6 *) (a1->mUnk_01);
    if (!(((s32) v15 & 0x80) != 0) || !((v15 = a0->mUnk_33ac))) {
        return;
    }
    v16 = v15->mUnk_ed5;
    v17 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    if (!v17) {
        return;
    }
    v18 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    _Z19func_ov003_020ea0b8P17Unkov003_020ea0b8(v18);
}
