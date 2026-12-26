#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "ov027/code_020df994.h"
#include "main/code_0201ab68.h"

struct Unk01ff8050B;
struct Unk02013730;
struct Unk02016538;
struct Unk02016c84Y;
struct Unk02016e8c;
struct Unk02017b80;
struct Unk02017c1cZ;
struct Unk02017c30Z;
struct Unk02017c64Y;
struct Unk02017ca0Z;
struct Unk02017cc0;
struct Unk02017d1c;
struct Unk02017d3c;
struct Unk02017d5cU;
struct Unk02017f7cY;
struct Unk02017f7cZ;
struct Unk02017fe0Y;
struct Unk02017fe0Z;
struct Unk02018320;
struct Unk02018354Y_2;
struct Unk0201849cZ;
struct Unk02018574X;
struct Unk02018574Y;
struct Unk02018574Z;
struct Unk02018624;
struct Unk02018624B;
struct Unk020188bc;
struct Unk020188bcB;
struct Unk02019b54Z;
struct Unk02019d1c;
struct Unk02019d7c;
struct Unk02019f44;
struct Unk02019f44B;
struct Unk0201a5f8;
struct Unk0201b440;
struct Unk0201b7f8;
struct Unk0201b7f8Y;
struct Unk0201c428B;
struct Unk020a1e78;
class UnkStruct_020b617c;
struct Unk020bd31c;
struct Unkov026_020d036c;
class CDoubleDigitCounter;
struct Unkov026_020d0840;
struct CMultiPlayPartnerInfo;
struct Unkov026_020de274;
struct Unkov026_020de84c;
struct Unkov026_020e0330C;
struct Unkov026_020e1f38;
struct Unkov027_020dec64C;
struct Unkov027_020e24ec;
struct Unkov027_020e2664;
struct Unkov027_020e2994;
struct Unkov027_020e348c;
struct Unkov027_020e8294;
struct Unkov027_020e8de0;

struct Unkov026_020e0330C {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016538 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02016e8c {
    /* 0 */ struct Unk0201a5f8 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unkov027_020dec64C {
    /* 0000 */ u8 pad_00[0xe9c];
    /* 0e9c */ struct Unk02016e8c mUnk_e9c[1];
    /* 1f10 */ struct Unk0201a5f8 *mUnk_1f10;
    /* 1f14 */ u8 pad_1f14[0x90];
    /* 1fa4 */ struct Unk0201b7f8 *mUnk_1fa4;
    /* 1fa8 */ u8 pad_1fa8[0x20];
    /* 1fc8 */ struct Unk020bd31c *mUnk_1fc8;
    /* 1fcc */ UnkStruct_020b617c *mUnk_1fcc;
    /* 1fd0 */ s32 mUnk_1fd0;
    /* 1fd4 */ u8 pad_1fd4[0x18];
    /* 1fec */ s32 mUnk_1fec;
    /* 1ff0 */ u8 pad_1ff0[0x4];
    /* 1ff4 */ s32 mUnk_1ff4;
    /* 1ff8 */ s32 mUnk_1ff8;
    /* 1ffc */ s32 mUnk_1ffc;
    /* 2000 */ struct Unkov027_020dfe50 mUnk_2000;
};

struct Unkov026_020de84c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov026_020de274 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016538 *mUnk_04;
    /* 08 */ struct Unk020bd31c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov026_020de84c mUnk_1c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68[6];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x8];
    /* 8c */ s32 mUnk_8c[9];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

struct Unkov026_020e1f38 {
    /* 0000 */ u8 pad_00[0x3c];
    /* 003c */ struct Unk02013730 mUnk_3c;
    /* 007c */ s32 mUnk_7c;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ u8 pad_88[0x24];
    /* 00ac */ s32 mUnk_ac;
    /* 00b0 */ u16 mUnk_b0;
    /* 00b2 */ u8 pad_b2[0x2];
    /* 00b4 */ s32 mUnk_b4;
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 mUnk_bc;
    /* 00c0 */ u8 pad_c0[0x8];
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x4];
    /* 00d0 */ s32 mUnk_d0;
    /* 00d4 */ struct Unkov026_020e0330C mUnk_d4;
    /* 0160 */ u8 pad_160[0x78];
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ s32 mUnk_1fc;
    /* 0200 */ s32 mUnk_200;
    /* 0204 */ u8 pad_204[0x148];
    /* 034c */ struct Unkov027_020dec64C mUnk_34c;
    /* 2364 */ struct Unkov027_020e2994 *mUnk_2364;
    /* 2368 */ s32 mUnk_2368;
    /* 236c */ s32 mUnk_236c;
    /* 2370 */ s32 mUnk_2370;
    /* 2374 */ s32 mUnk_2374;
    /* 2378 */ struct Unkov027_020e2664 *mUnk_2378;
    /* 237c */ struct Unkov027_020e348c *mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ struct Unkov027_020e24ec *mUnk_2384;
    /* 2388 */ struct Unkov027_020e8294 *mUnk_2388;
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ struct Unkov027_020e8de0 *mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ struct Unk01ff8050B **mUnk_23a8[7];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ u8 pad_23f0[0x10];
    /* 2400 */ struct Unkov026_020de274 mUnk_2400;
};

struct Unk02016538 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38 mUnk_74;
};

struct Unk02017b80 {
    /* 0000 */ u8 pad_00[0x2364];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017c1cZ {
    /* 0000 */ s32 pad_00[2265];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017c30Z {
    /* 0000 */ s32 pad_00[2265];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017c64Y {
    /* 0000 */ s32 pad_00[2265];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017ca0Z {
    /* 0000 */ s32 pad_00[2265];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017cc0 {
    /* 0000 */ u8 pad_00[0x2364];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017d1c {
    /* 0000 */ u8 pad_00[0x2364];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017d3c {
    /* 0000 */ u8 pad_00[0x2364];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk020179acB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02017f7cZ {
    /* 000 */ s32 pad_00[1016];
    /* fe0 */ struct Unk02019d1c *mUnk_fe0;
    /* fe4 */ struct Unk020179acB mUnk_fe4[4];
};

struct Unk02017f7cY {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[158];
    /* 27c */ struct Unk02017f7cZ mUnk_27c;
    /* 12f0 */ u8 pad_12f0[0x1074];
    /* 2364 */ struct Unk0201b7f8Y *mUnk_2364;
};

struct Unk02017fe0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02017fe0Z {
    /* 000 */ s32 pad_00[1016];
    /* fe0 */ struct Unk02019d7c *mUnk_fe0;
    /* fe4 */ struct Unk02017fe0B mUnk_fe4[4];
};

struct Unk02017fe0Y {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 pad_04[158];
    /* 27c */ struct Unk02017fe0Z mUnk_27c;
};

struct Unk0201849cZ {
    /* 000 */ s32 pad_00[147];
    /* 24c */ struct Unk02019f44 *mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 pad_258[1];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
};

struct Unk02018574Y {
    /* 000 */ s32 pad_00[1015];
    /* fdc */ struct Unk02018574Z **mUnk_fdc;
    /* fe0 */ struct Unk02018574Z *mUnk_fe0;
    /* fe4 */ s32 pad_fe4[36];
};

struct Unk02018574X {
    /* 000 */ s32 pad_00[159];
    /* 27c */ struct Unk02018574Y mUnk_27c[1];
};

struct Unk02018574Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[2];
    /* 38 */ void *mUnk_38;
};

struct Unk02018624 {
    /* 0000 */ u8 pad_00[0x2368];
    /* 2368 */ s32 (*mUnk_2368[1])(...);
};

struct Unk02018624B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020188bcB {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ struct UnkStruct_0200ab40 mUnk_08[8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ u8 pad_3cc[0x8];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0xc9c];
};

struct Unk020188bc {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08[8];
    /* 028 */ s32 mUnk_28[8];
    /* 048 */ s32 mUnk_48[141];
    /* 27c */ struct Unk020188bcB mUnk_27c;
};

struct Unk02019b54Z {
    Unk02019b54Z();
    ~Unk02019b54Z();
    /* 00 */ CBinaryFile mUnk_00;
    /* 18 */ u8 pad_18[0x18];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[8];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk02019d1c {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk01ff8050B ***mUnk_60;
};

struct Unk02019d7c {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk01ff8050B ***mUnk_60;
};

struct Unk02019f44 {
    /* 00 */ u8 mUnk_00[0xc];
    /* 0c */ struct Unk02019f44B *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02019f44B *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x8];
    /* 38 */ struct Unk020188bc *mUnk_38;
    /* 3c */ u8 pad_3c[0x28];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk02019f44B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unk0201c428B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0201b7f8Y {
    /* 00 */ struct Unk02016c84Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk0201c428B mUnk_7c[16];
    /* fc */ s32 mUnk_fc;
};

class CMultiPlayMenuScene : public CScene {
public:
    void func_020624d0(s32 a);
    void func_020624e4(s32 a1);
    void func_020625b0();
    void func_02062658();
    CMultiPlayMenuScene(s32 a1);
    virtual ~CMultiPlayMenuScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual void func_v14(s32 a1);
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual s32 func_v26();
    virtual void func_v27(s32 a1);
    void func_ov027_020deae8();
    void func_02062414();
    void func_02062474(s32 a1, s32 a2);
    s32 func_020624bc(s32 a1);
    void func_020624f8(s32 a1);
    void func_0206250c(s32 a1);
    s32 func_020626d0();
    void func_020626e8(s32 a1);
    void func_02062400(s32 a1, s32 a2, s32 a3);
    s32 func_02062524();
    s32 func_02062540();

    /* 0010 */ UnkStruct_02016094 mUnk_10;
    /* 2398 */ class UnkStruct_020aa770 *mUnk_2398;
    /* 239c */ UnkStruct_020b617c *mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
};

class CMultiPlayScrollMenuScene : public CMultiPlayMenuScene {
public:
    CMultiPlayScrollMenuScene(s32 a1);
    virtual ~CMultiPlayScrollMenuScene();
    virtual void func_v20();
    virtual void func_v25();
    virtual void func_v27(s32 a1);

    /* 23c4 */ s32 mUnk_23c4;
};

struct UnkStruct_0200ab40;

struct CMultiPlayPartnerInfo {
    CMultiPlayPartnerInfo();
    virtual ~CMultiPlayPartnerInfo();
    void func_ov026_020d70c8(s32 a1, s32 a2);
    void func_ov026_020d7cb0(s32 a1, s32 a2, s32 a3);
    void func_ov026_020d67a0(class UnkStruct_02016094 *a1, s32 a2);
    void func_ov026_020d6ab8();
    void func_ov026_020d6cb0();
    s32 func_ov026_020d7c08();
    s32 func_ov026_020d7db0(s32 a1);
    void func_ov026_020d6ee4();
    void func_ov026_020d6a10();
    void func_ov026_020d787c(s32 a1, s32 a2, s32 a3, s32 a4);

    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ class UnkStruct_020aa770 *mUnk_08;
    /* 0c */ struct UnkStruct_0200ab40 *mUnk_0c;
    /* 10 */ struct UnkStruct_0200ab40 *mUnk_10;
    /* 14 */ struct UnkStruct_0200ab40 *mUnk_14;
    /* 18 */ struct UnkStruct_0200ab40 *mUnk_18;
    /* 1c */ struct UnkStruct_0200ab40 *mUnk_1c;
    /* 20 */ struct UnkStruct_0200ab40 *mUnk_20;
    /* 24 */ class CSingleDigitCounter *mUnk_24[3];
    /* 30 */ class CTripleDigitCounter *mUnk_30;
    /* 34 */ class CTripleDigitCounter *mUnk_34;
};

struct Unkov026_020d4430Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class CMultiPlayPartnerSelectScene : public CMultiPlayScrollMenuScene {
public:
    CMultiPlayPartnerSelectScene();
    s32 func_02017c84();
    void func_ov026_020d5314();
    virtual ~CMultiPlayPartnerSelectScene();
    virtual s32 func_v2();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    void func_ov026_020d4640();
    s32 func_ov026_020d4b14();
    void func_ov026_020d5658();
    void func_ov026_020d6390();
    void func_ov026_020d63c0();
    void func_ov026_020d63dc(s32 a1);
    void func_ov026_020d664c();
    void func_ov026_020d5964();
    void func_ov026_020d597c();
    void func_ov026_020d5a04();
    void func_ov026_020d5d18();
    void func_ov026_020d5d28(s32 a1);
    void func_ov026_020d5f54(s32 a1);
    void func_ov026_020d6080(s32 a1);
    void func_ov026_020d60a4(s32 a1);
    s32 func_ov026_020d6128();
    void func_ov026_020d6220();
    void func_ov026_020d62a8();
    void func_ov026_020d62d8();
    void func_ov026_020d630c();
    void func_ov026_020d633c();
    void func_ov026_020d4430();
    s32 func_ov026_020d453c();
    s32 func_ov026_020d4f2c(s32 a1);
    void func_ov026_020d50d8(s32 a1);
    void func_ov026_020d54d0(s32 a1);
    void func_ov026_020d56ac(s32 a1, s32 a2);
    s32 func_ov026_020d5b9c(s32 a1);
    void func_ov026_020d5f98(s32 a1);
    void func_ov026_020d61a4(s32 a1);
    void func_ov026_020d645c(s32 a1);

    /* 23c8 */ struct Unk0201b440 mUnk_23c8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 *mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ struct Unkov026_020d4430Z mUnk_2404[30];
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
    /* 25f0 */ s32 mUnk_25f0;
    /* 25f4 */ struct CMultiPlayPartnerInfo mUnk_25f4;
    /* 262c */ s32 mUnk_262c;
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ s32 mUnk_2634;
    /* 2638 */ s32 mUnk_2638;
};

class CQuestScene : public CScene {
public:
    CQuestScene();
    s32 func_02017ce0();
    void func_ov015_020d0f8c();
    void func_ov015_020d0fc8();
    void func_ov015_020d102c(s32 a1, s32 a2);
    void func_ov015_020d1198(s32 a1);
    void func_ov015_020d1380(s32 a1);
    void func_ov015_020d13b0(s32 a1);
    void func_ov015_020d13dc();
    void func_ov015_020d1800();
    virtual ~CQuestScene();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void InitGraphics();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 func_v13();
    void func_ov015_020d1144();
    void func_ov015_020d145c(s32 a1);
    void func_ov015_020d16e4();
    void func_ov015_020d15f8();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ UnkStruct_02016094 mUnk_18;
    /* 23a0 */ s32 mUnk_23a0[60];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
    /* 249c */ s32 mUnk_249c;
    /* 24a0 */ s32 mUnk_24a0;
    /* 24a4 */ s32 mUnk_24a4;
    /* 24a8 */ UnkStruct_0200ab40 *mUnk_24a8;
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
};

struct Unkov026_020d036c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02016538 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov026_020d0840 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unkov026_020d036c *mUnk_04;
    /* 8 */ CDoubleDigitCounter *mUnk_08;
};

void func_020179ac(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_02017a6c(s32 a0, s32 a1);
void func_02017b80(struct Unk02017b80 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                   s32 a10, s32 a11, s32 a12);
void func_02017c1c(struct Unk02017c1cZ *a0, s32 a1);
void func_02017c30(struct Unk02017c30Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_02017c64(struct Unk02017c64Y *a0, s32 a1);
void func_02017c94(s32 *a0);
void *func_02017ca0(struct Unk02017ca0Z *a0);
s32 func_02017cc0(struct Unk02017cc0 *a0);
void func_02017d00(struct Unk02017c30Z *a0, s32 a1, s32 a2);
s32 func_02017d1c(struct Unk02017d1c *a0);
s32 func_02017d3c(struct Unk02017d3c *a0);
void func_02017f4c(struct Unk02017f7cY *a0, s32 a1);
void func_02017f7c(struct Unk02017f7cY *a0, s32 a1);
void func_02017fe0(struct Unk02017fe0Y *a0);
void func_0201803c(s32 a0);
void func_02018248(s32 a0);
s32 func_020182e8(u8 *a0);
void func_0201831c(s32 a0);
void func_02018320(struct Unk02018320 *a0);
void func_02018354(struct Unk02018354Y_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_0201849c(struct Unk0201849cZ *a0);
struct Unk02018574Z *func_02018574(struct Unk02018574X *a0, s32 a1, s32 a2);
struct Unk02018624B *func_02018624(struct Unk02018624 *a0, s32 a1, s32 a2);

struct UnkStruct_0201b0f0 {
    UnkStruct_0201b0f0();
    ~UnkStruct_0201b0f0();
    void func_0201b154();

    /* 000 */ struct Unk0200a910 mUnk_00[4];
    /* 160 */ s32 mUnk_160[4];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
};
