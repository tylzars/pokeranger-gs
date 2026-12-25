#pragma once

#include "types.h"
#include "main/code_0203e000.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d1898_ov026.h"
#include "main/code_0201ab68.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02016000.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_020179ac.h"
#include "ov008/code_020d00c0.h"
#include "ov010/code_020d0570.h"
#include "ov011/code_020d0454.h"
#include "ov017/code_020d00c0.h"
#include "ov018/code_020d00c0.h"
#include "ov027/code_020db65c_types.h"
#include "ov021/code_020d0be4.h"

class UnkStruct_020103f4;
struct Unk01ff8050B;
struct Unk02004360;
struct Unk02009064;
struct Unk0200a910;
struct Unk0200ac1c;
struct Unk0200b300;
struct Unk0200ce64;
struct Unk0200cef8;
struct Unk0200d080;
struct Unk02010668;
struct Unk0201620cY;
struct Unk02016538;
struct Unk02017ca0Z;
struct Unk02017f7cY;
struct Unk02018cb0Z;
struct Unk020291bcB;
struct Unk0203eadc;
struct Unk0203eadcB;
struct Unk0203f870;
struct Unk02046dac;
struct Unk020474cc;
struct Unk0205f88c;
struct Unk020601d4;
struct Unk02062474;
struct Unk020a1e78;
class UnkStruct_020103f4;
class UnkStruct_020422a4;
struct Unk020b99f8;
class UnkStruct_020d0f08;
class UnkStruct_020d105c;
class UnkStruct_020d11c0;
class UnkStruct_020d14a8;
class UnkStruct_020103f4;
class UnkStruct_020ffee4;
class UnkStruct_020de1a8;
class UnkStruct_020decec;
struct Unkov002_020d5d8cZ;
struct Unkov002_02116418Z;
class UnkStruct_020103f4;
struct Unkov002_02117a58W;
struct Unkov002_02117a58X;
struct Unkov002_02117a58Y;
struct Unkov002_02117a58Z;
struct Unkov003_020feaf8Z;
struct Unkov003_02100078Z;
struct Unkov003_02100174W;
struct Unkov003_02100174Z;
struct Unkov003_02117cb4Z;
struct Unkov003_02117db0W;
struct Unkov003_02117db0Z;
struct Unkov003_02118a6cW;
class UnkStruct_02006cf8;
struct Unkov021_020d1eb4Z;
struct Unkov009_020d0abcZ;
struct Unkov023_020d0b34U;
struct Unkov025_020d04acZ;
struct Unkov026_020d036c;
class UnkStruct_ov026_020d0448;
struct Unkov026_020d099cA;
struct Unkov026_020d1cd4Z;
struct Unkov026_020d1f9c;
struct Unkov026_020d201c;
struct Unkov026_020d2810Z;
struct Unkov027_020e2aa8Z;
struct Unkov028_020d22b8Z;
struct Unkov028_020d29d4Z;
struct Unkov030_020d05acZ;
class UnkStruct_020d2c44;
struct Unkov030_020d06dc;

struct Unk0203eadcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0203eadc {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unk0203eadcB mUnk_0c[255];
    /* 804 */ u8 pad_804[0x4];
    /* 808 */ s32 mUnk_808[256];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ s32 mUnk_c10;
};

struct Unk0203f870 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

struct Unk02046dac {
    /* 0 */ s32 mUnk_00[4];
};

struct Unk020474cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x30];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0205f88c {
    /* 00 */ u8 mUnk_00[0xe4];
    /* e4 */ struct Unk02016538 *mUnk_e4;
};

struct Unk020601d4 {
    /* 00 */ struct Unk02016538 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02018cb0Z *mUnk_08;
    /* 0c */ struct Unk02018cb0Z *mUnk_0c;
    /* 10 */ struct Unk02018cb0Z *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

class UnkStruct_020a9144 : public UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020a9144();
    virtual s32 func_v2();
    virtual s32 func_v13();
};

class UnkStruct_020a91cc : public UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020a91cc();
    virtual s32 func_v2();
    virtual s32 func_v13();
};

class UnkStruct_020d012c : public UnkStruct_020a2738 {
public:
    UnkStruct_020d012c();
    s32 func_ov003_020d0544();
    void func_ov003_020d05c4();
    virtual ~UnkStruct_020d012c();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unk01ff8050B **mUnk_14;
};

class UnkStruct_020d0844 : public UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020d0844();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_020d14d4 : public UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020d14d4();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ u8 pad_10[0x8];
};

class UnkStruct_020d154c : public UnkStruct_020a2738 {
public:
    UnkStruct_020d154c() {
        func_0200a82c(&mUnk_18);
    }
    virtual ~UnkStruct_020d154c();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x1c];
    /* 38 */ u8 mUnk_38[0x1c];
    /* 54 */ u8 mUnk_54[0x4];
    /* 58 */ u8 pad_58[0x18];
};

class UnkStruct_020d1a8c : public UnkStruct_020a2738 {
public:
    UnkStruct_020d1a8c();
    virtual ~UnkStruct_020d1a8c();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ UnkStruct_02016094 mUnk_10;
    /* 2398 */ struct Unk0205f88c mUnk_2398;
    /* 2480 */ u8 pad_2480[0x60];
    /* 24e0 */ s32 mUnk_24e0;
};

class UnkStruct_020d23ec : public UnkStruct_ov026_020d00c0 {
public:
    UnkStruct_020d23ec();
    void func_ov026_020d29ec();
    void func_ov026_020d2c14(s32 a1, s32 a2);
    s32 func_ov026_020d2ddc(s32 a1, s32 a2);
    void func_ov026_020d2ee0();
    void func_ov026_020d3334();
    s32 func_ov026_020d33d4();
    s32 func_ov026_020d3530(s32 a1);
    void func_ov026_020d3668(s32 a1);
    void func_ov026_020d38ac();
    void func_ov026_020d38f4();
    void func_ov026_020d3a6c();
    void func_ov026_020d3c94();
    virtual ~UnkStruct_020d23ec();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v18();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0[1];
    /* 23d4 */ u8 pad_23d4[0x4];
    /* 23d8 */ void **mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4[1];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ s32 mUnk_2408;
    /* 240c */ s32 mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ u8 pad_2414[0x4];
    /* 2418 */ struct Unk0200a910 mUnk_2418;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ struct Unkov026_020d2810Z **mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
    /* 2480 */ s32 mUnk_2480;
};

struct Unk0203ed84;

class UnkStruct_020d4eb4 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_020d4eb4();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0xa];
    /* c20 */ struct Unk0203ed84 *mUnk_c20;
    /* c24 */ s32 mUnk_c24;
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ u8 pad_c34[0xc];
    /* c40 */ struct Unk0200b300 mUnk_c40;
};

class UnkStruct_ov030_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov030_020d00c0();
    virtual ~UnkStruct_ov030_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual s32 func_v14(s32 a1, s32 a2);
    virtual void func_v15();
    virtual void func_v16();

    /* 10 */ UnkStruct_020d2c44 *mUnk_10;
    /* 14 */ struct Unkov030_020d06dc *mUnk_14;
};

class UnkStruct_020d53b0 : public UnkStruct_ov030_020d00c0 {
public:
    UnkStruct_020d53b0();
    virtual ~UnkStruct_020d53b0();
    virtual s32 func_v13();
    virtual void func_v15();
};

class UnkStruct_020d5468 : public UnkStruct_ov030_020d00c0 {
public:
    UnkStruct_020d5468();
    virtual ~UnkStruct_020d5468();
    virtual void func_v10();
    virtual s32 func_v13();
    virtual void func_v15();
};

class UnkStruct_020d7e0c : public UnkStruct_02061d18 {
public:
    UnkStruct_020d7e0c();
    void func_ov026_020d787c(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov026_020d864c();
    s32 func_ov026_020d8844();
    s32 func_ov026_020d8c58(s32 a1);
    void func_ov026_020d90ec();
    void func_ov026_020d915c();
    void func_ov026_020d9424();
    void func_ov026_020d9584();
    void func_ov026_020d9754();
    void func_ov026_020d986c(s32 a1);
    s32 func_ov026_020d98fc(s32 a1);
    s32 func_ov026_020d99a0(s32 a1);
    void func_ov026_020d9a24();
    s32 func_ov026_020d9c14(s32 a1);
    s32 func_ov026_020d9c58(s32 a1);
    s32 func_ov026_020d9c9c(s32 a1);
    void func_ov026_020d9ce0();
    s32 func_ov026_020d9dc4();
    void func_ov026_020da0ac();
    void func_ov026_020da0e4();
    virtual ~UnkStruct_020d7e0c();
    virtual s32 func_v13();
    virtual void func_v14(s32 a1);
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ u8 mUnk_23cc[0x68];
    /* 2434 */ s32 mUnk_2434;
    /* 2438 */ u8 pad_2438[0x30];
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ struct Unk01ff8050B **mUnk_246c;
    /* 2470 */ struct Unk01ff8050B **mUnk_2470;
    /* 2474 */ struct Unkov026_020d099cA *mUnk_2474[3];
    /* 2480 */ struct Unkov026_020d036c *mUnk_2480;
    /* 2484 */ struct Unkov026_020d036c *mUnk_2484;
    /* 2488 */ struct Unkov026_020d036c *mUnk_2488;
    /* 248c */ s32 mUnk_248c;
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
    /* 249c */ struct Unkov026_020d1cd4Z *mUnk_249c;
    /* 24a0 */ s32 mUnk_24a0;
    /* 24a4 */ s32 mUnk_24a4[6];
    /* 24bc */ u8 mUnk_24bc[0x60];
    /* 251c */ s32 mUnk_251c;
    /* 2520 */ s32 mUnk_2520;
};

class UnkStruct_020da474 : public UnkStruct_02061d18 {
public:
    UnkStruct_020da474();
    void func_ov026_020daad0(s32 a1);
    virtual ~UnkStruct_020da474();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 mUnk_23c8[0x4];
    /* 23cc */ u8 pad_23cc[0x54];
};

class UnkStruct_020daadc : public UnkStruct_02061d18 {
public:
    UnkStruct_020daadc();
    virtual ~UnkStruct_020daadc();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
};

struct UnkStruct_020db0ecB : public Unk0201b440 {
    UnkStruct_020db0ecB() {
        func_0201b440(this);
    }
    ~UnkStruct_020db0ecB() {
        func_0201b46c((s32) this);
    }
};

class UnkStruct_020db0ec : public UnkStruct_ov026_020d00c0 {
public:
    UnkStruct_020db0ec();
    void func_ov026_020db6a4();
    virtual ~UnkStruct_020db0ec();
    virtual void func_v17();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
    virtual s32 func_v28();
    virtual void func_v29() = 0;
    virtual void func_v30() = 0;
    virtual void func_v31() = 0;
    virtual void func_v32(s32 a1, s32 a2) = 0;
    virtual void func_v33() = 0;
    virtual s32 func_v34();
    virtual s32 func_v35();
    virtual void func_v36() = 0;

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ UnkStruct_020db0ecB mUnk_23d0;
    /* 23e4 */ UnkStruct_ov026_020d0448 mUnk_23e4;
    /* 23fc */ UnkStruct_ov026_020d0448 mUnk_23fc;
};

struct UnkStruct_020dc1ecB : public Unkov026_020d20e0Z {
    UnkStruct_020dc1ecB() {
        func_ov026_020d20cc(this);
    }
};

class UnkStruct_020dc1ec : public UnkStruct_020db0ec {
public:
    UnkStruct_020dc1ec();
    virtual ~UnkStruct_020dc1ec();
    virtual s32 func_v13();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v24();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual s32 func_v34();
    virtual void func_v36();

    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ UnkStruct_020dc1ecB mUnk_2420[14];
    /* 2642 */ UnkStruct_020dc1ecB mUnk_2642;
    /* 2669 */ u8 pad_2669[0x3];
    /* 266c */ s32 mUnk_266c;
};

class UnkStruct_ov028_020d1b98 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov028_020d1b98();
    virtual ~UnkStruct_ov028_020d1b98();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();

    /* 10 */ struct Unkov028_020d22b8Z **mUnk_10;
    /* 14 */ struct Unkov028_020d29d4Z *mUnk_14;
};

class UnkStruct_020dc7a4 : public UnkStruct_ov028_020d1b98 {
public:
    UnkStruct_020dc7a4();
    virtual ~UnkStruct_020dc7a4();
    virtual void func_v10();
    virtual s32 func_v13();
    virtual void func_v14();
};

class UnkStruct_ov026_020d0264 : public UnkStruct_02061d18 {
public:
    UnkStruct_ov026_020d0264(s32 a1);
    virtual ~UnkStruct_ov026_020d0264();
    virtual s32 func_v2();

    /* 23c4 */ s32 mUnk_23c4;
};

struct Unkov026_020d201c {
    /* 0 */ struct Unk02046dac mUnk_00;
};

struct UnkStruct_020dfbb0B : public Unkov026_020d201c {
    UnkStruct_020dfbb0B() {
        func_ov026_020d201c((s32 *) this);
    }
};

struct UnkStruct_020dfbb0C : public Unk0200d080 {
    UnkStruct_020dfbb0C() {
        func_0200d080(this);
    }
};

class UnkStruct_020dcc04 : public UnkStruct_ov026_020d0264 {
public:
    UnkStruct_020dcc04();
    void func_ov026_020ddc28(s32 a1);
    void func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4);
    virtual ~UnkStruct_020dcc04();
    virtual void func_v3();
    virtual void func_v9();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4[4];
    /* 23e4 */ s32 mUnk_23e4[1];
    /* 23e8 */ s32 mUnk_23e8[2];
    /* 23f0 */ s32 mUnk_23f0[3];
    /* 23fc */ s32 mUnk_23fc[4];
    /* 240c */ UnkStruct_020dfbb0B mUnk_240c;
    /* 241c */ s32 mUnk_241c;
    /* 2420 */ u8 mUnk_2420;
    /* 2421 */ u8 pad_2421[0x1];
    /* 2422 */ u16 mUnk_2422;
    /* 2424 */ u16 mUnk_2424;
    /* 2426 */ u8 pad_2426[0x2];
    /* 2428 */ UnkStruct_020d11c0 *mUnk_2428;
    /* 242c */ UnkStruct_020dfbb0C mUnk_242c;
    /* 2440 */ UnkStruct_0200e470 mUnk_2440;
    /* 2478 */ UnkStruct_020103f4 *mUnk_2478[4];
    /* 2488 */ struct Unk02018cb0Z *mUnk_2488;
    /* 248c */ s32 mUnk_248c;
};

struct Unkov026_020d1f9c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020de1a8 {
public:
    void func_ov026_020debf0();
    void func_ov026_020dec38(s32 a1, s32 a2);
    void func_ov026_020de274(UnkStruct_02016094 *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020deb50();
    UnkStruct_020de1a8();
    virtual ~UnkStruct_020de1a8();

    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02009064 *mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ struct Unkov026_020d1f9c mUnk_1c;
    /* 24 */ u8 pad_24[0x38];
    /* 5c */ struct Unkov026_020d1f9c mUnk_5c;
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk02018cb0Z *mUnk_68[9];
    /* 8c */ struct Unk02018cb0Z *mUnk_8c[9];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
};

class UnkStruct_020decec {
public:
    void func_ov026_020defc4();
    void func_ov026_020df794(s32 a1, s32 a2);
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
    UnkStruct_020decec();
    virtual ~UnkStruct_020decec();
    void func_ov026_020df618();
    void func_ov026_020df8d8(s32 a1);
    void func_ov026_020df91c(s32 a1, s32 a2, s32 a3);
    void func_ov026_020dfb2c(s32 a1);

    /* 04 */ struct Unk02062474 *mUnk_04;
    /* 08 */ struct Unk02016538 *mUnk_08;
    /* 0c */ struct Unk02009064 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ class UnkStruct_ov026_020d0448 *mUnk_18;
    /* 1c */ class UnkStruct_020d099c *mUnk_1c;
    /* 20 */ UnkStruct_ov026_020d0448 *mUnk_20;
    /* 24 */ UnkStruct_ov026_020d0448 *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 mUnk_38[0x48];
    /* 80 */ s32 mUnk_80;
};

class UnkStruct_020dfbb0 : public UnkStruct_02061d18 {
public:
    UnkStruct_020dfbb0();
    void func_ov026_020e0330();
    void func_ov026_020e0d40(s32 a1);
    virtual ~UnkStruct_020dfbb0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c4 */ UnkStruct_02016094 *mUnk_23c4;
    /* 23c8 */ UnkStruct_020decec mUnk_23c8;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c[4];
    /* 246c */ s32 mUnk_246c[1];
    /* 2470 */ s32 mUnk_2470[2];
    /* 2478 */ s32 mUnk_2478[3];
    /* 2484 */ s32 mUnk_2484[4];
    /* 2494 */ UnkStruct_020dfbb0B mUnk_2494;
    /* 24a4 */ UnkStruct_020dfbb0C mUnk_24a4;
    /* 24b8 */ UnkStruct_0200e470 mUnk_24b8;
    /* 24f0 */ UnkStruct_020103f4 *mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ s32 mUnk_2508;
};

class UnkStruct_020e0d54B {
public:
    virtual ~UnkStruct_020e0d54B();
    virtual void func_v2(s32 a1);
};

class UnkStruct_020e0d54 : public UnkStruct_02061d18 {
public:
    UnkStruct_020e0d54();
    void func_ov026_020de274(struct Unk0201620cY *a1, s32 a2);
    void func_ov026_020de3ec();
    s32 func_ov026_020de4c0();
    void func_ov026_020de60c();
    void func_ov026_020de66c();
    void func_ov026_020de84c();
    s32 func_ov026_020df074();
    void func_ov026_020df208();
    void func_ov026_020df284();
    s32 func_ov026_020df6a0();
    void func_ov026_020df740();
    void func_ov026_020df870();
    void func_ov026_020df88c();
    void func_ov026_020df89c();
    void func_ov026_020df8b0();
    void func_ov026_020dfa80(s32 a1);
    void func_ov026_020e2b54();
    void func_ov026_020e17d4();
    void func_ov026_020e19e8();
    void func_ov026_020e1cc4(s32 a1, s32 a2, s32 a3);
    void func_ov026_020e1dd0();
    void func_ov026_020e1f38();
    void func_ov026_020e2a08();
    void func_ov026_020e2a84();
    void func_ov026_020e2aec();
    s32 func_ov026_020e2b70();
    virtual ~UnkStruct_020e0d54();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c4 */ UnkStruct_02016094 *mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ UnkStruct_020dfbb0B mUnk_23cc;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ UnkStruct_0200e470 mUnk_23f4;
    /* 242c */ UnkStruct_020103f4 *mUnk_242c;
    /* 2430 */ UnkStruct_020103f4 *mUnk_2430[4];
    /* 2440 */ s32 mUnk_2440[8];
    /* 2460 */ s32 mUnk_2460[4];
    /* 2470 */ UnkStruct_020dfbb0C mUnk_2470;
    /* 2484 */ UnkStruct_020de1a8 mUnk_2484;
    /* 253c */ UnkStruct_020decec mUnk_253c;
    /* 25c0 */ s32 mUnk_25c0;
    /* 25c4 */ s32 mUnk_25c4;
    /* 25c8 */ UnkStruct_020d0f08 *mUnk_25c8;
    /* 25cc */ UnkStruct_020d105c *mUnk_25cc;
    /* 25d0 */ UnkStruct_020d11c0 *mUnk_25d0;
    /* 25d4 */ UnkStruct_020d14a8 *mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ u8 mUnk_25e0;
    /* 25e1 */ u8 pad_25e1[0x3];
};

class UnkStruct_ov026_020e2c5c {
public:
    void func_ov026_020e2db0(s32 a1);
    void func_ov026_020e3220();
    void func_ov026_020e3294();
    void func_ov026_020e335c();
    void func_ov026_020e34a8();
    void func_ov026_020e3504();
    void func_ov026_020e3550(s32 a1, u16 a2, u16 a3);
    UnkStruct_ov026_020e2c5c();
    virtual ~UnkStruct_ov026_020e2c5c();

    /* 004 */ UnkStruct_02016094 *mUnk_04;
    /* 008 */ struct Unk020bd31c *mUnk_08;
    /* 00c */ UnkStruct_020db0ecB mUnk_0c;
    /* 020 */ struct Unkov026_020d1f9c mUnk_20[8];
    /* 060 */ s32 mUnk_60[3];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ struct Unk02018cb0Z *mUnk_70[8];
    /* 090 */ struct Unk02018cb0Z *mUnk_90[8];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
};

class UnkStruct_020e35ac : public UnkStruct_ov026_020d0264 {
public:
    UnkStruct_020e35ac();
    s32 func_ov026_020e3934();
    void func_ov026_020e4198();
    s32 func_ov026_020e4a28(s32 a1, s32 a2);
    s32 func_ov026_020e4c9c();
    void func_ov026_020e4f18();
    s32 func_ov026_020e4f90();
    void func_ov026_020e4600();
    s32 func_ov026_020e50e0(s32 a1);
    void func_ov026_020e5570(s32 a1);
    void func_ov026_020e5660(s32 a1);
    void func_ov026_020e5ae0();
    virtual ~UnkStruct_020e35ac();
    virtual s32 func_v2();
    virtual s32 func_v13();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();

    /* 23c8 */ UnkStruct_ov026_020e2c5c mUnk_23c8;
    /* 2480 */ s32 mUnk_2480;
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ s32 mUnk_2488;
    /* 248c */ s32 mUnk_248c[3];
    /* 2498 */ s32 mUnk_2498[8];
    /* 24b8 */ struct Unkov026_020d1e50Z mUnk_24b8;
    /* 24dc */ struct Unkov026_020d1e50Z mUnk_24dc;
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
    /* 2508 */ u8 pad_2508[0x80];
    /* 2588 */ s32 mUnk_2588;
    /* 258c */ s32 mUnk_258c;
    /* 2590 */ s32 mUnk_2590;
    /* 2594 */ u8 mUnk_2594[0x20];
    /* 25b4 */ u8 mUnk_25b4[0x20];
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ s32 mUnk_25e0;
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ s32 mUnk_25e8;
    /* 25ec */ s32 mUnk_25ec;
    /* 25f0 */ s32 mUnk_25f0;
    /* 25f4 */ s32 mUnk_25f4;
    /* 25f8 */ s32 mUnk_25f8;
    /* 25fc */ s32 mUnk_25fc;
    /* 2600 */ s32 mUnk_2600;
    /* 2604 */ s32 mUnk_2604;
    /* 2608 */ s32 mUnk_2608;
    /* 260c */ s32 mUnk_260c;
    /* 2610 */ s32 mUnk_2610;
    /* 2614 */ s32 mUnk_2614;
    /* 2618 */ s32 mUnk_2618;
    /* 261c */ s32 mUnk_261c;
    /* 2620 */ s32 mUnk_2620;
    /* 2624 */ s32 mUnk_2624;
    /* 2628 */ s32 mUnk_2628;
    /* 262c */ s32 mUnk_262c;
    /* 2630 */ s32 mUnk_2630;
    /* 2634 */ s32 mUnk_2634;
    /* 2638 */ s32 mUnk_2638;
    /* 263c */ s32 mUnk_263c;
    /* 2640 */ s32 mUnk_2640;
    /* 2644 */ s32 mUnk_2644;
    /* 2648 */ s32 mUnk_2648;
    /* 264c */ s32 mUnk_264c;
};

class UnkStruct_020fe4a4 : public UnkStruct_020d012c {
public:
    UnkStruct_020fe4a4();
    virtual ~UnkStruct_020fe4a4();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();

    /* 18 */ struct Unkov003_020feaf8Z **mUnk_18;
};

class UnkStruct_020ffdb4 : public UnkStruct_020a2738 {
public:
    UnkStruct_020ffdb4();
    void func_ov003_02100078();
    s32 func_ov003_02100174(struct Unkov003_02100174W *a1, s32 a2);
    void func_ov003_0210029c();
    virtual ~UnkStruct_020ffdb4();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ struct Unkov003_02100174Z **mUnk_10;
    /* 14 */ struct Unkov003_02100078Z *mUnk_14;
};

class UnkStruct_ov002_020d1b98 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov002_020d1b98();
    void func_ov002_020d2f70(s32 a1, s32 a2);
    s32 func_ov002_020d337c(struct Unkov002_020d5d8cZ *a1, UnkStruct_020422a4 *a2);
    void func_ov002_020d3660();
    virtual ~UnkStruct_ov002_020d1b98();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ void *mUnk_10;
    /* 14 */ struct Unkov002_020d5d8cZ *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_0210aac8 : public UnkStruct_ov002_020d1b98 {
public:
    UnkStruct_0210aac8();
    virtual ~UnkStruct_0210aac8();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();

    /* 1c */ UnkStruct_020ffee4 *mUnk_1c;
    /* 20 */ UnkStruct_020422a4 *mUnk_20;
};

class UnkStruct_02113b00 : public UnkStruct_0210aac8 {
public:
    UnkStruct_02113b00();
    void func_ov002_02114490();
    virtual ~UnkStruct_02113b00();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13();
    virtual void func_v14();
};

struct Unkov002_02117a58Y {
    /* 0 */ UnkStruct_020103f4 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x2];
    /* e */ u16 mUnk_0e;
};

struct Unkov002_02116418Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

void func_0205f6c8(void *a0);
void func_0205f6cc(s32 a0);

class UnkStruct_0205f6c8 : public UnkStruct_0206003c {
public:
    UnkStruct_0205f6c8() {
        func_0205f6c8(this);
    }
    ~UnkStruct_0205f6c8() {
        func_0205f6cc((s32) this);
    }
};

class UnkStruct_02116418 : public UnkStruct_020a2738 {
public:
    UnkStruct_02116418();
    void func_ov002_0211734c();
    void func_ov002_021173e8();
    void func_ov002_021175d4();
    s32 func_ov002_02117838();
    s32 func_ov002_0211791c();
    void func_ov002_02117a58();
    void func_ov002_02117d90();
    void func_ov002_02118040();
    void func_ov002_021180a8();
    virtual ~UnkStruct_02116418();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24[8];
    /* 0044 */ s32 mUnk_44[8];
    /* 0064 */ UnkStruct_02016094 mUnk_64;
    /* 23ec */ UnkStruct_0205f6c8 mUnk_23ec;
    /* 23ed */ u8 pad_23ed[0x147];
    /* 2534 */ s32 mUnk_2534[8];
    /* 2554 */ s32 mUnk_2554[8];
    /* 2574 */ struct Unk020031ac mUnk_2574;
    /* 257c */ UnkStruct_0200e470 mUnk_257c;
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[13];
    /* 25e8 */ UnkStruct_02012764 mUnk_25e8;
    /* 25fc */ struct Unkov002_02117a58Y mUnk_25fc[28];
};

class UnkStruct_021179f0 : public UnkStruct_020a2738 {
public:
    UnkStruct_021179f0();
    void func_ov003_02117cb4();
    s32 func_ov003_02117db0(struct Unkov003_02117db0W *a1, s32 a2);
    void func_ov003_02117ed0();
    virtual ~UnkStruct_021179f0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ struct Unkov003_02117db0Z **mUnk_10;
    /* 14 */ struct Unkov003_02117cb4Z *mUnk_14;
};

class UnkStruct_021185b8 : public UnkStruct_020a2738 {
public:
    UnkStruct_021185b8();
    void func_ov003_02118914();
    virtual ~UnkStruct_021185b8();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unkov003_02118a6cW *mUnk_14;
};

class UnkStruct_ov001_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov001_020d00c0();
    virtual ~UnkStruct_ov001_020d00c0();
    virtual s32 func_v2();
    virtual void func_v10();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
};

class UnkStruct_ov005_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov005_020d00c0();
    virtual ~UnkStruct_ov005_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk0203f870 mUnk_24;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ struct Unk020474cc mUnk_48;
    /* 84 */ u8 pad_84[0x4];
};

class UnkStruct_ov006_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov006_020d00c0();
    void func_ov006_020d0448();
    virtual ~UnkStruct_ov006_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
    /* 18 */ u8 pad_18[0x54];
};

class UnkStruct_ov009_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov009_020d00c0();
    void func_ov009_020d0450();
    s32 func_ov009_020d1218();
    s32 func_ov009_020d1764();
    void func_ov009_020d19b0();
    void func_ov009_020d1d04();
    void func_ov009_020d2094();
    void func_ov009_020d219c();
    void func_ov009_020d26d0();
    virtual ~UnkStruct_ov009_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ UnkStruct_02016094 mUnk_20;
    /* 23a8 */ s32 mUnk_23a8[16];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec[80];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ u8 pad_2534[0x4];
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ struct Unk0200a910 mUnk_253c;
    /* 2594 */ s32 mUnk_2594;
    /* 2598 */ s32 mUnk_2598;
    /* 259c */ s32 mUnk_259c;
    /* 25a0 */ UnkStruct_02006cf8 *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

class UnkStruct_ov012_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov012_020d00c0();
    void func_ov012_020d0e58();
    virtual ~UnkStruct_ov012_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ u8 pad_239c[0x14];
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ UnkStruct_0206149c mUnk_2474;
    /* 2514 */ UnkStruct_020601cc mUnk_2514;
};

class UnkStruct_ov013_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov013_020d00c0();
    void func_ov013_020d0e44();
    virtual ~UnkStruct_ov013_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ UnkStruct_02016094 mUnk_14;
    /* 239c */ u8 pad_239c[0x14];
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8[35];
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458[7];
    /* 2474 */ UnkStruct_0206149c mUnk_2474;
    /* 2514 */ UnkStruct_020601cc mUnk_2514;
};

class UnkStruct_ov014_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov014_020d00c0();
    virtual ~UnkStruct_ov014_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
};

class UnkStruct_ov019_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov019_020d00c0();
    virtual ~UnkStruct_ov019_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();
};

struct Unkov021_020d1eb4Z {
    /* 0 */ s32 pad_00[1];
};

class UnkStruct_ov022_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov022_020d00c0();
    virtual ~UnkStruct_ov022_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v5();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ UnkStruct_02016094 mUnk_28;
    /* 23b0 */ u8 pad_23b0[0x58];
};

class UnkStruct_ov023_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov023_020d00c0();
    void func_ov023_020d0314();
    virtual ~UnkStruct_ov023_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ class UnkVirtuals *mUnk_10;
    /* 14 */ struct Unkov023_020d0b34U *mUnk_14;
};

class UnkStruct_ov024_020d00c0 : public UnkStruct_020a2738, public UnkStruct_02012764 {
public:
    UnkStruct_ov024_020d00c0();
    void func_ov024_020d1030();
    virtual ~UnkStruct_ov024_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 24 */ UnkStruct_0200e470 mUnk_24;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
};

class UnkStruct_ov025_020d00c0 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov025_020d00c0();
    void func_ov025_020d0310();
    virtual ~UnkStruct_ov025_020d00c0();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unkov025_020d04acZ *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_ov026_020dbd2c : public UnkStruct_020db0ec {
public:
    UnkStruct_ov026_020dbd2c();
    virtual ~UnkStruct_ov026_020dbd2c();
    virtual s32 func_v13();
    virtual void func_v22();
    virtual void func_v23();
    virtual s32 func_v28();
    virtual void func_v29();
    virtual void func_v30();
    virtual void func_v31();
    virtual void func_v32(s32 a1, s32 a2);
    virtual void func_v33();
    virtual void func_v36();

    /* 2414 */ s32 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
};

class UnkStruct_ov029_020d1098 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov029_020d1098() {
        func_0200a82c(&mUnk_10);
    }
    virtual ~UnkStruct_ov029_020d1098();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ struct Unk0200a910 mUnk_10;
    /* 68 */ s32 mUnk_68;
};

class UnkStruct_ov031_020d0610 : public UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_ov031_020d0610();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 10 */ u8 pad_10[0x8];
};

class UnkStruct_ov032_020d15b4 : public UnkStruct_020a2738 {
public:
    UnkStruct_ov032_020d15b4() {
        func_0200a82c(&mUnk_4238);
    }
    virtual ~UnkStruct_ov032_020d15b4();
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v7(s32 a1);
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v12();
    virtual s32 func_v13();

    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s16 mUnk_18;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b[7];
    /* 0022 */ u8 mUnk_22;
    /* 0023 */ u8 mUnk_23;
    /* 0024 */ u8 mUnk_24[0x1f4][2];
    /* 040c */ u8 mUnk_40c[0x1f][0x200];
    /* 420c */ u8 mUnk_420c[0x1f];
    /* 422b */ u8 pad_422b[0x1];
    /* 422c */ s32 mUnk_422c;
    /* 4230 */ u8 mUnk_4230;
    /* 4231 */ u8 mUnk_4231;
    /* 4232 */ u8 mUnk_4232;
    /* 4233 */ u8 pad_4233[0x1];
    /* 4234 */ s32 mUnk_4234;
    /* 4238 */ struct Unk0200a910 mUnk_4238;
};

struct Unkov002_02117a58Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern u8 data_020a920c[];
extern struct Unk0200ce64 data_020ab4a0;

void func_0203e6e4(s32 a0);
s32 func_0203e714(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_0203e990(void);
s32 func_0203e9d8(void);
s32 func_0203eadc(struct Unk0203eadc *a0, s32 a1, s32 a2);
void func_0203ed2c(struct Unk0200cef8 *a0);
