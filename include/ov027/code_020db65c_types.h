#pragma once

class UnkStruct_02016094;
struct UnkStruct_0200ab40;
#include "types.h"
#include "main/code_020179ac.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e4220.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"

class CActor;
class CRangerNetScene;
class UnkStruct_ov027_020e8de0;
struct Unk02004360;
struct Unkov027_020d14c8;
class UnkStruct_ov027_020e2978;

class UnkStruct_ov027_020e3984 {
public:
    UnkStruct_ov027_020e3984();
    ~UnkStruct_ov027_020e3984();
    s32 func_ov027_020e3bec();
    void func_ov027_020e42c0(s32 a);
    void func_ov027_020e3ac0();
    s32 func_ov027_020e3bd8();
    void func_ov027_020e3be0();
    s32 func_ov027_020e3bf4();
    s32 func_ov027_020e3bfc();
    s32 func_ov027_020e3c40();
    s32 func_ov027_020e3d68();
    s32 func_ov027_020e3d90();
    void func_ov027_020e3db8(s32 a1);
    void func_ov027_020e3de0(s32 a1, s32 a2, s32 a3);
    void func_ov027_020e3e24();
    void func_ov027_020e3e6c(s32 a1);
    void func_ov027_020e3eb8(s32 a1);
    void func_ov027_020e3f00(s32 a1, s32 a2);
    void func_ov027_020e3f70();
    void func_ov027_020e3f80();
    void func_ov027_020e3f90();
    void func_ov027_020e3fa0();
    void func_ov027_020e3fb0(s32 a1);
    void func_ov027_020e3ff8(s32 a1);
    void func_ov027_020e4040();
    void func_ov027_020e40a4(s32 a1, s32 a2, struct UnkS32x3 a3);
    void func_ov027_020e4100();
    void func_ov027_020e41d4(s32 a1, s32 a2);
    void func_ov027_020e4220(s32 a1, s32 a2);
    void func_ov027_020e4350(s32 a1);
    void func_ov027_020e3a00(CRangerNetScene *a1, UnkStruct_02016094 *a2,
                         UnkStruct_020aa770 *a3, s32 a4);

    /* 00 */ CRangerNetScene *mUnk_00;
    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ class UnkStruct_020aa770 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020d7130B;

class UnkStruct_ov027_020d68c0 {
public:
    void func_ov027_020d69a4(s32 a);
    s32 func_ov027_020d69b4();
    void func_ov027_020d69d4();
    void func_ov027_020d74e8(s32 a);
    s32 func_ov027_020d751c();
    s32 func_ov027_020d7524();
    s32 func_ov027_020d752c();
    UnkStruct_ov027_020d68c0 *func_ov027_020d68c0(s32 a1);
    UnkStruct_ov027_020d68c0 *func_ov027_020d6944();
    s32 func_ov027_020d69bc();
    void func_ov027_020d69c8();
    s32 func_ov027_020d69e0();
    void func_ov027_020d6b70();
    void func_ov027_020d6edc();
    void func_ov027_020d7130();
    void func_ov027_020d750c();
    void func_ov027_020d7534();
    void func_ov027_020d76c8();
    void func_ov027_020d7834();
    void func_ov027_020d79bc();
    void func_ov027_020d7b78();
    void func_ov027_020d7d80(s32 a1);
    s32 func_ov027_020d76a0(u16 *a1);

    /* 000 */ CRangerNetScene *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ struct Unkov027_020d7130B *mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x8];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128[12];
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
};

class UnkStruct_ov027_020d7db4 {
public:
    UnkStruct_ov027_020d7db4(CRangerNetScene *a);
    ~UnkStruct_ov027_020d7db4();
    s32 func_ov027_020d7e38();

    /* 0 */ CRangerNetScene *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ u8 mUnk_0c;
    /* d */ u8 pad_0d;
    /* e */ u16 mUnk_0e;
};

struct Unkov027_020d8090Z {
    /* 0000 */ u8 pad_00[0x1abc];
    /* 1abc */ s32 mUnk_1abc;
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ s32 mUnk_1ac4;
    /* 1ac8 */ u8 mUnk_1ac8[0x35c];
};

class UnkStruct_ov027_020d801c {
public:
    void func_ov027_020d80dc(s32 a);
    void func_ov027_020d8100(s32 a);
    s32 func_ov027_020d8110();
    void func_ov027_020d8694(s32 a1);
    void func_ov027_020d86e8();
    void func_ov027_020d86f4();
    char *func_ov027_020d8700();
    s32 func_ov027_020d8708();
    s32 func_ov027_020d871c(struct Unkov027_020d8090Z *a1, s32 a2);
    s32 func_ov027_020d876c(s32 a1);
    s32 func_ov027_020d8840(struct Unkov027_020d8090Z *a1);
    void func_ov027_020d8860(u8 *a1, u8 *a2);
    void func_ov027_020d8940();
    UnkStruct_ov027_020d801c *func_ov027_020d801c(CRangerNetScene *a1, void *a2);
    UnkStruct_ov027_020d801c *func_ov027_020d8068();
    void func_ov027_020d8090();

    /* 000 */ struct Unkov027_020d8090Z *mUnk_00;
    /* 004 */ u8 mUnk_04[0x3a8];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ struct Unkov027_020d14c8 *mUnk_3b4;
    /* 3b8 */ CRangerNetScene *mUnk_3b8;
    /* 3bc */ void *mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 mUnk_3d4[0x33];
};

class UnkStruct_ov027_020e1754 {
public:
    UnkStruct_ov027_020e1754();
    ~UnkStruct_ov027_020e1754();
    void func_ov027_020e1c48();
    s32 func_ov027_020e22b0();
    s32 func_ov027_020e242c();
    void func_ov027_020e2260();
    void func_ov027_020e22a0();
    void func_ov027_020e22c8();
    void func_ov027_020e22e4(s32 a);
    void func_ov027_020e2388(s32 a);
    void func_ov027_020e2448();
    void func_ov027_020e2194();
    void func_ov027_020e21cc();
    void func_ov027_020e2488(s32 a1);
    void func_ov027_020e2498(s32 a1);
    s32 func_ov027_020e24ac(s32 a1);
    s32 func_ov027_020e24c0();
    void func_ov027_020e1bd4();
    void func_ov027_020e17ec(CRangerNetScene *a1, class UnkStruct_02016094 *a2);

    /* 00 */ CRangerNetScene *mUnk_00;
    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ Unk0200d080 mUnk_08;
    /* 1c */ CActorDataManage mUnk_1c;
    /* 54 */ CActor *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ CActor *mUnk_5c[7];
    /* 78 */ CActor *mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
};

class UnkStruct_ov027_020e24d4 {
public:
    UnkStruct_ov027_020e24d4();
    ~UnkStruct_ov027_020e24d4();
    void func_ov027_020e2544();
    void func_ov027_020e24fc();
    void func_ov027_020e2528();
    void func_ov027_020e24ec(class UnkStruct_02016094 *a1);
    void func_ov027_020e2584(s32 a1);
    void func_ov027_020e25bc();
    void func_ov027_020e25d4();

    /* 0 */ class UnkStruct_02016094 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_ov027_020e2634 {
public:
    UnkStruct_ov027_020e2634();
    ~UnkStruct_ov027_020e2634();
    void func_ov027_020e2840();
    void func_ov027_020e26ac(s32 a, s32 b);
    void func_ov027_020e27ac();
    void func_ov027_020e2664(CRangerNetScene *a1, class UnkStruct_02016094 *a2, class UnkStruct_020aa770 *a3);
    s32 func_ov027_020e282c();
    s32 func_ov027_020e28a4(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ CRangerNetScene *mUnk_08;
    /* 0c */ class UnkStruct_02016094 *mUnk_0c;
    /* 10 */ class UnkStruct_020aa770 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_ov027_020e2978 {
public:
    UnkStruct_ov027_020e2978();
    ~UnkStruct_ov027_020e2978();
    void func_ov027_020e2994(class UnkStruct_02016094 *a1);
    void func_ov027_020e29a4(s32 a1);
    void func_ov027_020e29e0();
    void func_ov027_020e2a08();
    void func_ov027_020e2a58();
    s32 func_ov027_020e2aa8();
    /* 0 */ class UnkStruct_02016094 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_ov027_020e2acc {
public:
    UnkStruct_ov027_020e2acc();
    ~UnkStruct_ov027_020e2acc();
    void func_ov027_020e2ae8(s32 a);
    void func_ov027_020e2b78();
    void func_ov027_020e2ae0(class UnkStruct_02016094 *a1, class UnkStruct_020aa770 *a2);

    /* 0 */ class UnkStruct_02016094 *mUnk_00;
    /* 4 */ class UnkStruct_020aa770 *mUnk_04;
};

class UnkStruct_ov027_020e2ba8 {
public:
    UnkStruct_ov027_020e2ba8();
    ~UnkStruct_ov027_020e2ba8();
    void func_ov027_020e2bf8();
    void func_ov027_020e2c8c(s32 a);
    void func_ov027_020e2e14(s32 a, s32 b);
    void func_ov027_020e2e80(s32 a, s32 b, s32 c, s32 d);
    void func_ov027_020e2eac(s32 a, char *b, s32 c);
    void func_ov027_020e2efc();
    void func_ov027_020e2bf0(CRangerNetScene *a1, class UnkStruct_02016094 *a2, class UnkStruct_020aa770 *a3);
    void func_ov027_020e2f2c(s32 a1);
    void func_ov027_020e2f6c(s32 a1);
    void func_ov027_020e3000(s32 a1, s32 a2);
    void func_ov027_020e30fc();
    void func_ov027_020e31c0();
    s32 func_ov027_020e3254(s32 a1, s32 a2);
    void func_ov027_020e3384(s32 a1, s32 a2);

    /* 00 */ CRangerNetScene *mUnk_00;
    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ class UnkStruct_020aa770 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ char *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

class UnkStruct_ov027_020e3460 {
public:
    UnkStruct_ov027_020e3460();
    ~UnkStruct_ov027_020e3460();
    void func_ov027_020e3600();
    void func_ov027_020e34d0();
    s32 func_ov027_020e34dc();
    void func_ov027_020e34e4(BOOL a, BOOL b, s32 c);
    void func_ov027_020e3550();
    void func_ov027_020e348c(CRangerNetScene *a1, class UnkStruct_02016094 *a2);
    s32 func_ov027_020e35bc();
    s32 func_ov027_020e35d0();
    s32 func_ov027_020e35e8();
    s32 func_ov027_020e3654(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ CRangerNetScene *mUnk_08;
    /* 0c */ class UnkStruct_02016094 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_ov027_020e3748 {
public:
    UnkStruct_ov027_020e3748();
    ~UnkStruct_ov027_020e3748();
    void func_ov027_020e3770(s32 a, s32 b);
    void func_ov027_020e381c();
    void func_ov027_020e3830();
    void func_ov027_020e3864();
    void func_ov027_020e3768(CRangerNetScene *a1, class UnkStruct_02016094 *a2);
    s32 func_ov027_020e3898(s32 a1);
    s32 func_ov027_020e393c();

    /* 0 */ CRangerNetScene *mUnk_00;
    /* 4 */ class UnkStruct_02016094 *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_ov027_020e537c {
public:
    UnkStruct_ov027_020e537c();
    ~UnkStruct_ov027_020e537c();
    void func_ov027_020e5430();
    class UnkStruct_ov027_020e3984 *func_ov027_020e551c();
    void func_ov027_020e5564(s32 a);
    void func_ov027_020e5870();
    void func_ov027_020e5a3c();
    void func_ov027_020e5b54();
    void func_ov027_020e5c74();
    void func_ov027_020e5eb0();
    void func_ov027_020e5f80(s32 *a, s32 b, s32 c);
    void func_ov027_020e6144(s32 a);
    void func_ov027_020e6238(s32 a, s32 b);
    void func_ov027_020e62f8(s32 a);
    void func_ov027_020e63a0();
    void func_ov027_020e6460(s32 a, s32 b);
    void func_ov027_020e6554();
    void func_ov027_020e65fc(s32 a);
    void func_ov027_020e669c(s32 a);
    void func_ov027_020e6764();
    void func_ov027_020e6860();
    void func_ov027_020e69e8();
    void func_ov027_020e6c10();
    void func_ov027_020e6cf8(s32 *a, s32 b);
    void func_ov027_020e6e70();
    void func_ov027_020e7060(s32 a, s32 b);
    void func_ov027_020e71a0(s32 a, s32 *b);
    void func_ov027_020e72f4();
    void func_ov027_020e74b4();
    void func_ov027_020e7710(s32 a);
    void func_ov027_020e7884(s32 a);
    void func_ov027_020e79d0();
    void func_ov027_020e7acc(s32 *a, s32 b);
    void func_ov027_020e7c50();
    void func_ov027_020e7ea8(s32 a, s32 b);
    void func_ov027_020e7fe0(s32 a, s32 *b);
    void func_ov027_020e812c();
    void func_ov027_020e8240();
    void func_ov027_020e53f0(CRangerNetScene *a1, UnkStruct_02016094 *a2, UnkStruct_020aa770 *a3);
    s32 func_ov027_020e549c(s32 a1);
    s32 func_ov027_020e55c8();
    s32 func_ov027_020e55e4();
    s32 func_ov027_020e5668();
    UnkStruct_ov027_020e3984 *func_ov027_020e56ec();
    UnkStruct_ov027_020e3984 *func_ov027_020e5724(s32 a1);
    UnkStruct_ov027_020e3984 *func_ov027_020e5770();
    UnkStruct_ov027_020e3984 *func_ov027_020e57a4();
    UnkStruct_ov027_020e3984 *func_ov027_020e57d8(s32 a1);
    UnkStruct_ov027_020e3984 *func_ov027_020e5824(s32 a1);

    /* 00 */ CRangerNetScene *mUnk_00;
    /* 04 */ class UnkStruct_02016094 *mUnk_04;
    /* 08 */ class UnkStruct_020aa770 *mUnk_08;
    /* 0c */ UnkStruct_ov027_020e3984 mUnk_0c[4];
};

class UnkStruct_ov027_020e8268 {
public:
    ~UnkStruct_ov027_020e8268();
    s32 func_ov027_020e8400();
    void func_ov027_020e848c();
    void func_ov027_020e82c8(s32 a, s32 b, s32 c);
    void func_ov027_020e839c();
    UnkStruct_ov027_020e8268 *func_ov027_020e8268();
    void func_ov027_020e8294(CRangerNetScene *a1, class UnkStruct_02016094 *a2, class UnkStruct_020aa770 *a3);
    s32 func_ov027_020e8414(s32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ CRangerNetScene *mUnk_08;
    /* 0c */ class UnkStruct_02016094 *mUnk_0c;
    /* 10 */ class UnkStruct_020aa770 *mUnk_10;
    /* 14 */ s32 mUnk_14;
};

class UnkStruct_ov027_020e84e0 {
public:
    ~UnkStruct_ov027_020e84e0();
    void func_ov027_020e8588();
    void func_ov027_020e8598(s32 a);
    void func_ov027_020e86f4(s32 a);
    void func_ov027_020e8778(s32 a);
    void func_ov027_020e8844(s32 a);
    void func_ov027_020e8958(s32 a, s32 b, s32 c);
    void func_ov027_020e89ec(s32 a, char *b);
    UnkStruct_ov027_020e84e0 *func_ov027_020e84e0();
    void func_ov027_020e84f8(class UnkStruct_02016094 *a1, class UnkStruct_020aa770 *a2);
    s32 func_ov027_020e8a70(s32 a1);
    void func_ov027_020e8b88();
    void func_ov027_020e8c50(s32 a1);

    /* 00 */ class UnkStruct_02016094 *mUnk_00;
    /* 04 */ class UnkStruct_020aa770 *mUnk_04;
    /* 08 */ struct UnkStruct_0200ab40 *mUnk_08;
};

class CRangerNetScene : public CMultiPlayMenuScene {
public:
    CRangerNetScene();
    void func_02062458();
    void func_02062598(s32 a1);
    s32 func_ov027_020db0c4(s32 a);
    s32 func_ov027_020db370(s32 a);
    s32 func_ov027_020db43c();
    void func_ov027_020db490(s32 *a, s32 b);
    s32 func_ov027_020db514();
    void func_ov027_020db55c(s32 *a, s32 b);
    s32 func_ov027_020db5d0();
    void func_ov027_020db608(s32 a, s32 b);
    void func_ov027_020de150(s32 a);
    void func_ov027_020de15c(s32 a);
    void func_ov027_020df474(s32 a);
    void func_ov027_020df73c(s32 a);
    void func_ov027_020df890(s32 a, s32 b);
    void func_ov027_020df8b0();
    void func_ov027_020db65c(s32 a1);
    s32 func_ov027_020df480();
    s32 func_ov027_020df6ac(s32 a1);
    void func_ov027_020df874(s32 a1, s32 a2);
    void func_ov027_020df8d0();
    void func_ov027_020df8f4();
    void func_ov027_020df908();
    virtual ~CRangerNetScene();
    virtual void func_v3();
    virtual void LoadResource();
    virtual void ReleaseResource();
    virtual s32 func_v13();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual s32 func_v26();
    s32 func_ov027_020dafc0();
    s32 func_ov027_020daff4();
    s32 func_ov027_020db058();
    s32 func_ov027_020db0a8(s32 a1);
    s32 func_ov027_020db10c();
    s32 func_ov027_020db13c();
    s32 func_ov027_020db19c();
    s32 func_ov027_020db1e8(s32 a1);
    s32 func_ov027_020db22c();
    s32 func_ov027_020db290(s32 a1);
    s32 func_ov027_020db30c();
    s32 func_ov027_020de078();
    void func_ov027_020de084(s32 a1);
    void func_ov027_020de098();
    void func_ov027_020de0ac();
    s32 func_ov027_020de128();
    void func_ov027_020de13c();
    void func_ov027_020dec10();

    /* 23c4 */ struct Unk02004360 *mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ struct Unkov027_020dfef4 mUnk_23d0;
    /* 23e8 */ UnkStruct_ov027_020e2978 *mUnk_23e8;
    /* 23ec */ UnkStruct_ov027_020e3748 *mUnk_23ec;
    /* 23f0 */ UnkStruct_ov027_020e537c *mUnk_23f0;
    /* 23f4 */ UnkStruct_ov027_020e2ba8 *mUnk_23f4;
    /* 23f8 */ UnkStruct_ov027_020e2acc *mUnk_23f8;
    /* 23fc */ UnkStruct_ov027_020e2634 *mUnk_23fc;
    /* 2400 */ UnkStruct_ov027_020e3460 *mUnk_2400;
    /* 2404 */ UnkStruct_ov027_020e1754 *mUnk_2404;
    /* 2408 */ UnkStruct_ov027_020e24d4 *mUnk_2408;
    /* 240c */ UnkStruct_ov027_020e8268 *mUnk_240c;
    /* 2410 */ UnkStruct_ov027_020e84e0 *mUnk_2410;
    /* 2414 */ UnkStruct_ov027_020d7db4 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ UnkStruct_ov027_020e8de0 *mUnk_241c;
    /* 2420 */ UnkStruct_ov027_020d68c0 *mUnk_2420;
    /* 2424 */ UnkStruct_ov027_020d801c *mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c[7];
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ BOOL mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
    /* 2464 */ s32 mUnk_2464;
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
};
