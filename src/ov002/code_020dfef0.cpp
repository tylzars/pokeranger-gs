#include "types.h"
#include "main/code_02022000.h"
#include "ov002/code_0211a728.h"
#include "main/code_02003ca0.h"
#include "main/code_0205f000.h"
#include "main/code_0204e55c.h"

struct Unkov002_020dfef0Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov002_020dfef0Y {
    /* 00 */ struct Unkov002_020dfef0Z mUnk_00[5];
    /* 14 */ u8 mUnk_14[0x44];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 mUnk_6e;
};

struct Unkov002_020dfef0X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020dfef0W {
    /* 0000 */ struct Unkov002_020dfef0X *mUnk_00;
    /* 0004 */ s32 pad_04[2008];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020dfef0V {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov002_020dfef0U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020dfef0T {
    /* 00 */ s32 mUnk_00[11];
    /* 2c */ u8 pad_2c[0x2];
    /* 2e */ struct Unkov002_020dfef0U mUnk_2e[1];
};

struct Unkov002_020dfef0S {
    /* 00 */ struct Unkov002_020dfef0T *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 _Z19func_ov002_020f6224P18Unkov002_020f6224Z(...);
s32 _ZN18UnkStruct_020b617c13func_02021d3cEi(...);
struct Unkov002_020dfef0V *_Z13func_0205f25cPvi(...);

// non-matching: size: 16 bytes larger (0x2d4 vs 0x2c4); 57 words differ (first +0x14)
void func_ov002_020dfef0(struct Unkov002_020dfef0Y *a0, struct Unkov002_020dfef0W *a1) {
    s32 v1;
    struct Unkov002_020dfef0Z *v2;
    s8 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020dfef0V *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    _Z19func_ov002_020f6224P18Unkov002_020f6224Z(a0->mUnk_14);
    v1 = 0;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 4) = 0;
        v1++;
        *(s32 *) ((u8 *) v2 + 0xc) = 0;
    } while (v1 < 2);
    a0->mUnk_68 = 0;
    a1->mUnk_1f64 = 0xbacf;
    v3 = data_020bd2ac.func_0204efd4();
    v4 = data_020bd2ac.func_0204eff4() << 0x10;
    a0->mUnk_6a = -1;
    a0->mUnk_6e = 0;
    v5 = v4 >> 0x10;
    switch (v3) {
        case 0:
            _ZN18UnkStruct_020b617c13func_02021d3cEi(((u8 *) &data_020b617c), 0xe7);
            a0->mUnk_58 = 0x761;
            v6 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6ae
                     : 0x6a3;
            a0->mUnk_5c = v6;
            a0->mUnk_60 = 0x9de;
            a0->mUnk_69 = 0x12;
            a0->mUnk_6c = 0xf3;
            a0->mUnk_6a = 0xe;
            a0->mUnk_6e = 0x20;
            v7 = _Z13func_0205f25cPvi(((u8 *) &data_020bd37c), 0xb5);
            break;
        case 1:
            _ZN18UnkStruct_020b617c13func_02021d3cEi(((u8 *) &data_020b617c), 0xe6);
            a0->mUnk_58 = 0x766;
            v8 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6af
                     : 0x6a4;
            a0->mUnk_5c = v8;
            a0->mUnk_60 = 0x9df;
            a0->mUnk_69 = 6;
            a0->mUnk_6c = 0xf4;
            a0->mUnk_6a = 9;
            v7 = _Z13func_0205f25cPvi(((u8 *) &data_020bd37c), 0xba);
            break;
        case 2:
            _ZN18UnkStruct_020b617c13func_02021d3cEi(((u8 *) &data_020b617c), 0xe8);
            a0->mUnk_58 = 0x767;
            v9 = ((u32) ((*(struct Unkov002_020dfef0S *) &data_020bd32c)
                             .mUnk_00->mUnk_00[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
                         << 0x1f) >>
                      0x1f &
                  0xff) != 0
                     ? 0x6b0
                     : 0x6a5;
            a0->mUnk_5c = v9;
            a0->mUnk_60 = 0x9e0;
            a0->mUnk_69 = 0xa;
            a0->mUnk_6c = 0xf5;
            a0->mUnk_6a = 0x13;
            v7 = _Z13func_0205f25cPvi(((u8 *) &data_020bd37c), 0xbb);
            break;
        case 3:
            a0->mUnk_58 = 0x7a9;
            a0->mUnk_5c = 0x7a9;
            a0->mUnk_60 = 0x9de;
            a0->mUnk_69 = 0x12;
            a0->mUnk_6c = 0x17d;
            a0->mUnk_6a = 0;
            v7 = _Z13func_0205f25cPvi(((u8 *) &data_020bd37c), 0xfb);
            break;
    }
    v10 = v7->mUnk_4e << 0xc;
    a0->mUnk_64 = v10 / 0x40;
    *(u8 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x83c) = v3;
    (*(struct Unkov002_020dfef0S *) &data_020bd32c)
        .mUnk_00->mUnk_2e[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
        .mUnk_00 = v3;
    *(u16 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x844) = v5;
    (*(struct Unkov002_020dfef0S *) &data_020bd32c)
        .mUnk_00->mUnk_2e[(*(struct Unkov002_020dfef0S *) &data_020bd32c).mUnk_04]
        .mUnk_02 = v5;
}

struct Unkov002_020e01b4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ s32 pad_20[1];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov002_020e01b4Y {
    /* 000 */ struct Unkov002_020e01b4Z *mUnk_00;
    /* 004 */ s32 pad_04[8];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[51];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[435];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
};

struct Unkov002_020e01b4X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov002_020e01b4Y *mUnk_0c;
    /* 10 */ struct Unkov002_020e01b4Y *mUnk_10;
    /* 14 */ u8 mUnk_14[0x24];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[7];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 pad_5c[1];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s8 mUnk_68;
    /* 69 */ s8 mUnk_69;
    /* 6a */ s16 mUnk_6a;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s8 mUnk_6e;
};

struct Unkov002_020e01b4W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4V {
    /* 0000 */ struct Unkov002_020e01b4W *mUnk_00;
    /* 0004 */ s32 pad_04[48];
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 pad_c8[7];
    /* 00e4 */ s32 mUnk_e4;
    /* 00e8 */ s32 pad_e8[1903];
    /* 1ea4 */ u8 mUnk_1ea4[0x74];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[153];
    /* 2184 */ s32 mUnk_2184;
};

struct Unkov002_020e01b4U {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov002_020e01b4T {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4S {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_108 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_109 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e01b4_110 {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020e01b4_111 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020e01b4_112 {
    /* 00 */ s32 pad_00[61];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unkov002_020e01b4_113 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov002_020e01b4_114 {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

extern struct Unkov002_020e01b4_114 *data_ov002_02126138;
s32 _ZN18UnkStruct_020b617c13func_02021b98Ev(...);
s32 _ZN18UnkStruct_020b617c13func_02021bd0Ei(...);
s32 _Z13func_02010968Pvi(...);
s32 _Z19func_ov002_020f6258P18Unkov002_020f6258ZPhiiiiiiiii(...);
s32 _Z19func_ov002_020f62f8P19Unkov002_020f6224_3(...);
struct Unkov002_020e01b4Y *_Z13func_02012934P12Unk02012934BP13Unk02012934_2i(...);
s32 _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(...);
s32 _Z13func_02010a04P13Unk020108b8_8ii(...);
s32 _Z13func_02022664P11Unk02022610i(...);
s32 _ZN18UnkStruct_020b617c13func_0202208cEi(...);
s32 _ZN18UnkStruct_020b617c13func_020220ccEii(...);
s32 _Z19func_ov002_021010e4P13Unk020b617c_7(...);
s32 _Z13func_0205a4f4P13Unk020b617c_3i(...);
s32 _Z13func_0200e978P12Unk0200e724Z(...);
s32 _Z19func_ov002_020f7724P18UnkStruct_020f63c8ii(...);
s32 _Z19func_ov002_020f7740P17Unkov002_020f7740(...);

// non-matching: size, frame: 16 bytes smaller (0x734 vs 0x744); 124 words differ (first +0x0)
void func_ov002_020e01b4(struct Unkov002_020e01b4X *a0, struct Unkov002_020e01b4V *a1) {
    s32 v1;
    struct Unkov002_020e01b4U **v2;
    struct Unkov002_020e01b4T **v3;
    s32 *v4;
    struct Unkov002_020e01b4S **v5;
    struct Unkov002_020e01b4Y *v6;
    s32 v7;
    struct Unkov002_020e01b4Y *v8;
    struct Unkov002_020e01b4Y *v9;
    struct Unkov002_020e01b4_108 **v10;
    s32 *v11;
    struct Unkov002_020e01b4_109 **v12;
    struct Unkov002_020e01b4Y *v13;
    struct Unkov002_020e01b4Y *v14;
    struct Unkov002_020e01b4Y *v15;
    s32 v16;
    struct Unkov002_020e01b4Y *v17;
    struct Unkov002_020e01b4Y *v18;
    s32 v19;
    struct Unkov002_020e01b4_110 **v20;
    struct Unkov002_020e01b4_111 **v21;
    struct Unkov002_020e01b4_112 *v22;
    s32 v23;
    s32 v24;
    struct Unkov002_020e01b4_113 **v25;
    s32 v26;

    v1 = a0->mUnk_68;
    switch (v1) {
        case 0:
            _ZN18UnkStruct_020b617c13func_02021b98Ev(((u8 *) &data_020b617c));
            _ZN18UnkStruct_020b617c13func_02021bd0Ei(((u8 *) &data_020b617c), 0);
            *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0xf4) = 0x80000;
            _Z13func_02010968Pvi(a1->mUnk_00->mUnk_2c(a1, -1), 0x4000);
            v2 = (Unkov002_020e01b4U **) (a1->mUnk_00->mUnk_2c(a1, -1));
            (*v2)->mUnk_1c(v2);
            a0->mUnk_68 = 1;
            break;
        case 1:
            if (_Z19func_ov002_020f6258P18Unkov002_020f6258ZPhiiiiiiiii(a0->mUnk_14, a1->mUnk_1ea4, a0->mUnk_58, 3, 5,
                                                                        0, 0, 0, 0, 0, 0) != 0) {
                a0->mUnk_68 = 2;
            }
            break;
        case 2:
            if (_Z19func_ov002_020f62f8P19Unkov002_020f6224_3(a0->mUnk_14) != 0) {
                a0->mUnk_04 = a0->mUnk_38;
                a0->mUnk_68 = 3;
            }
            break;
        case 3:
            a0->mUnk_0c = _Z13func_02012934P12Unk02012934BP13Unk02012934_2i(&data_ov002_02126138, 0, 1);
            v3 = (Unkov002_020e01b4T **) (a1->mUnk_00->mUnk_2c(a1, -1));
            v4 = (int *) ((*v3)->mUnk_2c(v3));
            v5 = (Unkov002_020e01b4S **) (a1->mUnk_00->mUnk_2c(a1, -1));
            v6 = a0->mUnk_0c;
            v6->mUnk_00->mUnk_24(v6, *v4, *(s32 *) ((u8 *) (*v5)->mUnk_2c(v5) + 4));
            _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(a0->mUnk_0c, a0->mUnk_04, 0);
            v7 = a0->mUnk_64;
            v8 = a0->mUnk_0c;
            v8->mUnk_7c4 = v7;
            v8->mUnk_7c8 = v7;
            v9 = a0->mUnk_0c;
            v9->mUnk_00->mUnk_14(v9, 1, 0);
            _Z13func_02010968Pvi(a0->mUnk_0c, 0x2000);
            a0->mUnk_68 = 4;
            break;
        case 4:
            if (_Z19func_ov002_020f6258P18Unkov002_020f6258ZPhiiiiiiiii(a0->mUnk_14, a1->mUnk_1ea4, a0->mUnk_60, 1, 5,
                                                                        0, 0, 0, 0, 0, 0) != 0) {
                a0->mUnk_68 = 5;
            }
            break;
        case 5:
            if (_Z19func_ov002_020f62f8P19Unkov002_020f6224_3(a0->mUnk_14) != 0) {
                a0->mUnk_08 = a0->mUnk_38;
                a0->mUnk_68 = 6;
            }
            break;
        case 6:
            a0->mUnk_10 = _Z13func_02012934P12Unk02012934BP13Unk02012934_2i(&data_ov002_02126138, 0, 1);
            v10 = (Unkov002_020e01b4_108 **) (a1->mUnk_00->mUnk_2c(a1, -1));
            v11 = (int *) ((*v10)->mUnk_2c(v10));
            v12 = (Unkov002_020e01b4_109 **) (a1->mUnk_00->mUnk_2c(a1, -1));
            v13 = a0->mUnk_10;
            v13->mUnk_00->mUnk_24(v13, *v11, *(s32 *) ((u8 *) (*v12)->mUnk_2c(v12) + 4));
            a0->mUnk_10->mUnk_f4 = a0->mUnk_6e << 0xc;
            _Z13func_02010668P12Unk02010668BP13Unk02010668_5i(a0->mUnk_10, a0->mUnk_08, 0);
            _Z13func_02010968Pvi(a0->mUnk_10, 0);
            _Z13func_02010a04P13Unk020108b8_8ii(a0->mUnk_10, 1, 0);
            a0->mUnk_68 = 7;
            break;
        case 7:
            if (_Z13func_02022664P11Unk02022610i(((u8 *) &data_020b61b0), 0) == 0) {
                v14 = a0->mUnk_10;
                v14->mUnk_00->mUnk_18(v14);
                v15 = a0->mUnk_10;
                v15->mUnk_00->mUnk_14(v15, 1, 1);
                a0->mUnk_68 = 8;
                v16 = a0->mUnk_6a;
                if (v16 >= 0) {
                    _ZN18UnkStruct_020b617c13func_0202208cEi(((u8 *) &data_020b617c), v16);
                }
            }
            break;
        case 8:
            a0->mUnk_69 = a0->mUnk_69 - 1;
            if (a0->mUnk_69 <= 0) {
                v17 = a0->mUnk_0c;
                v17->mUnk_00->mUnk_18(v17);
                a0->mUnk_68 = 9;
            }
            break;
        case 9:
            v18 = a0->mUnk_10;
            v19 = v18->mUnk_24 == 0;
            if (v19 != 0) {
                v18->mUnk_00->mUnk_1c(v18);
                a0->mUnk_69 = 0x14;
                _ZN18UnkStruct_020b617c13func_020220ccEii(((u8 *) &data_020b617c), a0->mUnk_6c, 0x40);
                a0->mUnk_68 = 0xa;
            }
            break;
        case 0xa:
            a0->mUnk_69 = a0->mUnk_69 - 1;
            if (a0->mUnk_69 <= 0) {
                a0->mUnk_68 = 0xb;
            }
            break;
        case 0xb:
            v20 = (Unkov002_020e01b4_110 **) (a1->mUnk_00->mUnk_2c(a1, -1));
            (*v20)->mUnk_18(v20);
            v21 = (Unkov002_020e01b4_111 **) (a1->mUnk_00->mUnk_2c(a1, -1));
            (*v21)->mUnk_14(v21, 0x100, 0);
            a0->mUnk_68 = 0xc;
            break;
        case 0xc:
            v22 = (Unkov002_020e01b4_112 *) (a1->mUnk_00->mUnk_2c(a1, -1));
            v23 = v22->mUnk_f4 + v22->mUnk_f8;
            v24 = v23 - 0x4000;
            *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0xf4) = v24;
            if (v24 < 0x10000) {
                a0->mUnk_68 = 0xf;
            }
            break;
        case 0xf:
            _Z19func_ov002_021010e4P13Unk020b617c_7(a1->mUnk_00->mUnk_2c(a1, -1));
            v25 = (Unkov002_020e01b4_113 **) (a1->mUnk_00->mUnk_2c(a1, -1));
            (*v25)->mUnk_14(v25, 1, 1);
            *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0xf4) = 0;
            _Z13func_02010968Pvi(a1->mUnk_00->mUnk_2c(a1, -1), 0x2000);
            _Z13func_0205a4f4P13Unk020b617c_3i(a1->mUnk_2184, 1);
            a0->mUnk_68 = 0x10;
            break;
        case 0x10:
            data_ov002_02126138->mUnk_14(&data_ov002_02126138, a0->mUnk_0c);
            data_ov002_02126138->mUnk_14(&data_ov002_02126138, a0->mUnk_10);
            _Z13func_0200e978P12Unk0200e724Z(a1->mUnk_1ea4);
            a0->mUnk_68 = 0x11;
            break;
        case 0x11:
            *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x828) = 1;
            a1->mUnk_1f18 = 1;
            a1->mUnk_1f1c = 0;
            v26 = a0->mUnk_58;
            switch (v26) {
                case 0x761:
                    _Z19func_ov002_020f7724P18UnkStruct_020f63c8ii(a1->mUnk_00->mUnk_2c(a1, -1), 0xd, 0x18);
                    *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x7f8) = 0;
                    break;
                case 0x766:
                    _Z19func_ov002_020f7724P18UnkStruct_020f63c8ii(a1->mUnk_00->mUnk_2c(a1, -1), 0xd, 0x18);
                    *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x7f8) = 0;
                    break;
                case 0x767:
                    _Z19func_ov002_020f7724P18UnkStruct_020f63c8ii(a1->mUnk_00->mUnk_2c(a1, -1), 0xd, 0x18);
                    *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x7f8) = 0;
                    break;
                default:
                    _Z19func_ov002_020f7740P17Unkov002_020f7740(a1->mUnk_00->mUnk_2c(a1, -1));
                    *(s32 *) ((u8 *) a1->mUnk_00->mUnk_2c(a1, -1) + 0x7f8) = 0;
                    break;
            }
            break;
    }
    a1->mUnk_c4 = a1->mUnk_00->mUnk_2c(a1, -1);
    a1->mUnk_e4 = 0;
}
