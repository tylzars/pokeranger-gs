#pragma once

#include "types.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020d3f24.h"

struct Unkov003_020e2ec4U;
struct Unk01ff8050B;
struct Unk02010668;
struct Unk0205b08c;
struct Unk0205b1f8;
struct Unk020a1e78;
struct Unk020bd31c;
class CCapturePlayer;
class CCaptureStylerLine;
class CCaptureCircle;
struct Unkov003_020de69c;
struct Unkov003_020e0990;
struct Unkov003_020e0a44;
struct Unkov003_020e21c8D;
struct Unkov003_020e2ec4Y;
union Unkov003_020e3874;
struct Unkov003_020e6fb0;
struct Unkov003_020e78a0;
struct Unkov003_020e92ac;
struct Unkov003_020e9580D;
struct Unkov003_020ea02cB;
struct Unkov003_020ead48;
struct Unkov003_020eae54;
struct Unkov003_020eb4f4;
struct Vec3;
struct Unk020031ac;

struct Unkov003_020e6fb0 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk01ff8050B *mUnk_10;
};

struct Unkov003_020e2ec4Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
};

struct Unkov003_020de69c {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x1d4];
};

struct Unkov003_020dcc80 {
    Unkov003_020dcc80();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020dd640E {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
    /* c */ u8 mUnk_0c;
    /* d */ u8 mUnk_0d;
};

class CCapturePlayer : public CCapturePlayerData {
public:
    void func_ov003_020de234();
    void func_ov003_020de400();
    void func_ov003_020de60c();
    void func_ov003_020deff8(s32 a1);
    void func_ov003_020df100(s32 a1);
    void func_ov003_020df904(s32 a1);
    void func_ov003_020dfb58(s32 a1, s32 a2, s32 a3);
    void func_ov003_020e00f8(s32 a1);
    void func_ov003_020e0990();
    s32 func_ov003_020e0bac();
    s32 func_ov003_020e0dac();
    s32 func_ov003_020e0e54();
    s32 func_ov003_020e1a78(struct Vec3 *a1);
    s32 func_ov003_020e1af8(void *a1, s32 a2);
    s32 func_ov003_020e1c74();
    void func_ov003_020e20c0(void *a1, s32 a2, s32 a3, s32 a4, u8 a5);
    void func_ov003_020e21c8(struct Unk020031ac *a1, CCaptureCircle *a2, s32 a3, u16 a4, s32 a5, u8 a6);
    void func_ov003_020e22d4();
    s32 func_ov003_020e2380();
    s32 func_ov003_020e29a8(s32 a1, s32 a2);
    void func_ov003_020e2f94(s32 a1);
    void func_ov003_020e34f8();
    s32 func_ov003_020e3874(s32 a1, union Unkov003_020e3874 *a2);
    void func_ov003_020e3fb4(union Unkov003_020e3874 *a1);
    void func_ov003_020e413c(union Unkov003_020e3874 *a1);
    void func_ov003_020e433c(union Unkov003_020e3874 *a1);
    void func_ov003_020e53e0(struct Unk02010668 *a1);
    s32 func_ov003_020e5c58(struct Vec3 *a1);
    s32 func_ov003_020e5cec(void *a1, s32 a2);
    s32 func_ov003_020e5dec();
    s32 func_ov003_020e93ac(s32 a1);
    s32 func_ov003_020e9718();
    void func_ov003_020e9740();
    CCapturePlayer();
    virtual ~CCapturePlayer();
    virtual void func_v10(s32 a1);
    virtual void func_v11(s32 a1);
    virtual void func_v12(s32 a1, s32 a2);
    virtual s32 func_v13(s32 a1, s32 a2);
    virtual void func_v14(struct Unkov003_020e2ec4U *a1);
    virtual s32 func_v15();
    virtual s32 func_v16();
    void func_ov003_020e0a64();
    CCapturePlayer *func_ov003_020e0be4(s32 a1);
    void func_ov003_020dfc9c();
    void func_ov003_020dfd7c();
    void func_ov003_020dfdb4();
    void func_ov003_020de690(s32 a1);
    s32 func_ov003_020de9c0(s32 a1, s32 a2, s32 a3);
    s32 func_ov003_020df8ec();
    s32 func_ov003_020e0a24();
    s32 func_ov003_020ddf6c();
    s32 func_ov003_020e0a44(s32 a1);
    s32 func_ov003_020e0cdc();
    void func_ov003_020e0ebc();
    s32 func_ov003_020e16d0();
    void func_ov003_020e2d90(s32 a1);

    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ u8 mUnk_14;
    /* 0015 */ u8 mUnk_15;
    /* 0016 */ u8 pad_16[0x1];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 mUnk_18;
    /* 0019 */ u8 mUnk_19;
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 mUnk_1e;
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ struct Unkov003_020dd640E mUnk_20[7];
    /* 0082 */ u8 pad_82[0x2];
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ struct Unkov003_020e2ec4Y mUnk_9c;
    /* 00a4 */ u8 pad_a4[0x34];
    /* 00d8 */ u32 mUnk_d8;
    /* 00dc */ u8 pad_dc[0x4];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u16 mUnk_e4;
    /* 00e6 */ u8 pad_e6[0x1];
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 pad_e8[0x1];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 mUnk_ea;
    /* 00eb */ u8 pad_eb[0x1];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ u8 pad_f0[0x44];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u32 mUnk_144;
    /* 0148 */ s32 mUnk_148;
    /* 014c */ s32 mUnk_14c;
    /* 0150 */ u8 pad_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 mUnk_15c;
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ CCapturePlayer *mUnk_160;
    /* 0164 */ Unkov003_020dcc80 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ CCaptureStylerLine mUnk_170;
    /* 01d4 */ CCaptureCircle mUnk_1d4;
    /* 0210 */ CCaptureDeltaLine mUnk_210;
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 mUnk_23e;
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ CCaptureLineParticle mUnk_240[20];
    /* 2720 */ u8 mUnk_2720;
    /* 2721 */ u8 pad_2721[0x3];
    /* 2724 */ s32 mUnk_2724;
    /* 2728 */ s32 mUnk_2728;
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ s32 mUnk_2734;
    /* 2738 */ u8 pad_2738[0x4];
    /* 273c */ struct Unkov003_020e92ac mUnk_273c;
    /* 33a8 */ struct Unk0205b1f8 *mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020da888 *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ CActor mUnk_33bc;
    /* 3590 */ CActor mUnk_3590;
    /* 3764 */ CActor mUnk_3764;
    /* 3938 */ CActor mUnk_3938;
    /* 3b0c */ CActor mUnk_3b0c;
    /* 3ce0 */ CActor mUnk_3ce0;
    /* 3eb4 */ CActor mUnk_3eb4;
    /* 4088 */ UnkStruct_020dce30 mUnk_4088;
    /* 428c */ UnkStruct_020dce30 mUnk_428c;
    /* 4490 */ CCaptureDeltaChargePoint mUnk_4490;
    /* 44b0 */ struct Unk0205b08c *mUnk_44b0;
    /* 44b4 */ s32 mUnk_44b4;
    /* 44b8 */ u8 mUnk_44b8;
    /* 44b9 */ u8 pad_44b9[0x3];
    /* 44bc */ struct CPlayerGauge *mUnk_44bc;
    /* 44c0 */ struct Unkov003_0211e230 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ CCaptureContext *mUnk_44c8;
};

class CSkyCapturePlayer : public CCapturePlayer {
public:
    CSkyCapturePlayer() {}
    virtual ~CSkyCapturePlayer() {}
    virtual void func_v10(s32 a1);
    virtual s32 func_v13(s32 a1, s32 a2);
    virtual s32 func_v15();
    virtual s32 func_v16();
};

struct Unkov003_020e0990 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x4];
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 pad_07[0x2];
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020e0a44 {
    /* 0000 */ u8 pad_00[0x33b0];
    /* 33b0 */ s32 mUnk_33b0;
};

struct Unkov003_020e9580D {
    /* 0 */ u8 pad_00[0xc];
    /* c */ u8 mUnk_0c;
};

struct Unkov003_020ea02cB {
    /* 00 */ u8 pad_00[0x4d];
    /* 4d */ u8 mUnk_4d;
};

struct Unkov003_020eae54 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2a];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020eb4f4 {
    /* 0000 */ u8 pad_00[0x1a];
    /* 001a */ u8 mUnk_1a;
    /* 001b */ u8 pad_1b[0x13d];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x3252];
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
};

void func_ov003_020dd640(CCapturePlayer *a0);
void func_ov003_020dd8c8(CCapturePlayer *a0);
void func_ov003_020dde30(CCapturePlayer *a0);
void func_ov003_020de054(CCapturePlayer *a0);

struct Unkov003_020fc6b8;
struct Unkov003_020df1a8;
struct Unkov003_020df1a8J;
struct Unkov003_020e43ecB;
struct Unkov003_020df1a8K;
struct Unkov003_020df1a8L;
struct Unkov003_020df1a8M;
struct Unk020b617c;
struct Unkov003_020df1a8G;
struct Unkov003_020df1a8H;

struct Unkov003_020de054 {
    /* 0000 */ struct Unkov003_020fc6b8 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x5];
    /* 000e */ s16 mUnk_0e;
    /* 0010 */ u8 pad_10[0xb];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6e];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u8 pad_90[0x4];
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ struct Unkov003_02117438B mUnk_98;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x3];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ u8 pad_13c[0x1c];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x4];
    /* 0160 */ struct Unkov003_020df1a8 *mUnk_160;
    /* 0164 */ struct Unkov003_020d43e4 mUnk_164;
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ class CCapturePlayer mUnk_170;
    /* 01d0 */ u8 pad_1d0[0x4];
    /* 01d4 */ u8 mUnk_1d4[0x20];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ s32 mUnk_1f8;
    /* 01fc */ u8 pad_1fc[0x40];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x1];
    /* 023f */ u8 mUnk_23f;
    /* 0240 */ struct Unkov003_020dd790 mUnk_240;
    /* 0418 */ u8 pad_418[0x2314];
    /* 272c */ s32 mUnk_272c;
    /* 2730 */ s32 mUnk_2730;
    /* 2734 */ u8 pad_2734[0x8];
    /* 273c */ Unkov003_020e94a0 mUnk_273c;
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ s32 mUnk_33b0;
    /* 33b4 */ u8 pad_33b4[0x8];
    /* 33bc */ struct Unkov003_020df1a8J *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x15c];
    /* 351c */ s32 mUnk_351c;
    /* 3520 */ s32 mUnk_3520;
    /* 3524 */ u8 pad_3524[0x6c];
    /* 3590 */ struct Unkov003_020e43ecB *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x20];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ u8 pad_35b8[0x114];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ u8 pad_36d0[0x20];
    /* 36f0 */ s32 mUnk_36f0;
    /* 36f4 */ s32 mUnk_36f4;
    /* 36f8 */ u8 pad_36f8[0x6c];
    /* 3764 */ Unkov003_020e43ec mUnk_3764;
    /* 38cc */ u8 pad_38cc[0x1];
    /* 38cd */ u8 mUnk_38cd;
    /* 38ce */ u8 pad_38ce[0x6a];
    /* 3938 */ struct Unkov003_020df1a8K *mUnk_3938;
    /* 393c */ s32 mUnk_393c;
    /* 3940 */ u8 pad_3940[0x1cc];
    /* 3b0c */ struct Unkov003_020df1a8L *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x3a4];
    /* 3eb4 */ struct Unkov003_020df1a8M *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x1d0];
    /* 4088 */ Unkov003_020e6f5c mUnk_4088;
    /* 428c */ Unkov003_020e6f5c mUnk_428c;
    /* 4490 */ u8 mUnk_4490[0xc];
    /* 449c */ s32 mUnk_449c;
    /* 44a0 */ s32 mUnk_44a0;
    /* 44a4 */ u8 pad_44a4[0x15];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020df1a8G *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020df1a8H *mUnk_44c8;
};
