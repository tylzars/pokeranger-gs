#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "ov028/code_020d6780.h"
#include "ov003/code_020feb94.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408_types.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020dab74.h"

class IDrawableListener;
struct Unk01ff8050B;
struct Unk0207178c;
struct Unk0207182c;
struct Unk02072638;
class CDemoScene;
struct Unkov002_02126138;
struct Unkov028_020d233c;
struct Unkov028_020d257c;
struct Unkov028_020d25c0;
struct Unkov028_020d2674;
struct Unkov028_020d27fcZ;
struct Unkov028_020d29d4Z;
struct Unkov028_020d2c7c;
struct Unkov028_020d2e74;
struct Unkov028_020d6460;
struct Unkov028_020d6becC;
struct Unkov028_020d8e0cZ;
struct Unkov028_020da71c;
struct Unkov028_020da81c;
struct Unkov028_020da88c;
struct Unkov028_020da8ac;
struct Unkov028_020db37c;
struct Unkov028_020db7a4;
struct Unkov028_020dd700;
struct Unkov028_020ecde8;

struct Unkov028_020d6cb0;
struct Unkov028_020d7844 {
    Unkov028_020d7844();
    ~Unkov028_020d7844();
    void func_ov028_020d7884(s32 a1);
    void func_ov028_020d78b8();

    /* 000 */ CScriptData mUnk_00;
    /* 018 */ CScriptData mUnk_18;
    /* 030 */ u8 mUnk_30[0x424];
    /* 454 */ s32 mUnk_454;
};

struct Unkov028_020dd714 {
    Unkov028_020dd714() : mUnk_00(0), mUnk_18(0) {}

    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unk0200d080 mUnk_04;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x100];
};

class CDemoContext {
public:
    CDemoContext() : mUnk_658(0), mUnk_65c(0) {}
    ~CDemoContext();
    virtual void *func_v0(s32 a1);

    /* 004 */ struct Unkov028_020dd714 mUnk_04;
    /* 120 */ class CDemoColorFilter mUnk_120;
    /* 168 */ struct Unkov028_020d5a4c mUnk_168;
    /* 16c */ struct Unkov028_020db374 mUnk_16c;
    /* 17c */ CActorDataManage mUnk_17c;
    /* 1b4 */ CDemoTextureDataManage mUnk_1b4;
    /* 1e0 */ struct Unkov028_020d7844 mUnk_1e0;
    /* 638 */ u8 pad_638[0x20];
    /* 658 */ s32 mUnk_658;
    /* 65c */ s32 mUnk_65c;
    /* 660 */ u8 pad_660[0x34];
};

extern CDemoContext data_ov028_020dd710;

struct Unkov028_020d6becD {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x4];
    /* 08 */ u8 mUnk_08[0x4];
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u8 mUnk_10[1];
};

struct Unkov028_020d6becC {
    /* 0 */ struct Unkov028_020d6becD *mUnk_00;
};

class CDemoLargeBmpMap : public CDrawable {
public:
    CDemoLargeBmpMap();
    void func_ov028_020d62ac();
    void func_ov028_020d63b4(s32 a1, s32 a2);
    void func_ov028_020d6930(s32 a1, s32 a2, struct Unkov028_020d6becC *a3, s32 a4);
    void func_ov028_020d7820(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    virtual ~CDemoLargeBmpMap();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(IDrawableListener *a1);
    void func_ov028_020d6bec(s32 a1, s32 a2, s32 a3);
    void func_ov028_020d6cb0(struct Unkov028_020d6cb0 *a1);
    void func_ov028_020d5d20(void *a1);
    void func_ov028_020d5e64(s32 a1);
    void func_ov028_020d5ebc(void *a1);
    void func_ov028_020d6184(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_ov028_020d63a8();
    void func_ov028_020d6460(s32 a1, s32 a2);
    void func_ov028_020d65e0(s32 a1, s32 a2);
    void func_ov028_020d6c9c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    void func_ov028_020d6ce4(s32 a1, s32 a2, s32 a3);
    s32 func_ov028_020d776c(s32 a1, void *a2);
    s32 func_ov028_020d7720(s32 a1);

    /* 000c */ CBinaryFile mUnk_0c;
    /* 0024 */ CBinaryFile mUnk_24;
    /* 003c */ struct Unkov028_020d6460 *mUnk_3c;
    /* 0040 */ struct Unkov028_020d6becC mUnk_40[26];
    /* 00a8 */ CDemoLargeBmpMapLayerPlane mUnk_a8;
    /* d208 */ CDemoLargeBmpMapLayerObjects mUnk_d208[4];
    /* d298 */ struct Unkov028_020d7404B mUnk_d298[160];
    /* e198 */ void *mUnk_e198;
    /* e19c */ u32 mUnk_e19c[5];
    /* e1b0 */ s32 mUnk_e1b0;
    /* e1b4 */ s32 mUnk_e1b4;
    /* e1b8 */ s32 mUnk_e1b8;
    /* e1bc */ s32 mUnk_e1bc;
    /* e1c0 */ s32 mUnk_e1c0;
    /* e1c4 */ s32 mUnk_e1c4;
    /* e1c8 */ s32 mUnk_e1c8;
    /* e1cc */ s32 mUnk_e1cc;
    /* e1d0 */ s32 mUnk_e1d0;
    /* e1d4 */ s32 mUnk_e1d4;
    /* e1d8 */ s32 mUnk_e1d8;
    /* e1dc */ s32 mUnk_e1dc;
    /* e1e0 */ s32 mUnk_e1e0;
    /* e1e4 */ s32 mUnk_e1e4;
    /* e1e8 */ s32 mUnk_e1e8;
    /* e1ec */ s32 mUnk_e1ec;
    /* e1f0 */ s32 mUnk_e1f0;
    /* e1f4 */ s32 mUnk_e1f4;
    /* e1f8 */ s32 mUnk_e1f8;
    /* e1fc */ s32 mUnk_e1fc;
    /* e200 */ s32 mUnk_e200;
    /* e204 */ s32 mUnk_e204;
    /* e208 */ s32 mUnk_e208;
    /* e20c */ void *mUnk_e20c;
    /* e210 */ void *mUnk_e210;
    /* e214 */ s32 mUnk_e214;
};

class CDemoWaterState : public CDemoState {
public:
    CDemoWaterState();
    ~CDemoWaterState();
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ CDemoLargeBmpMap mUnk_0c;
};

struct Unkov028_020d2c7c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x12];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d233c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c mUnk_120;
    /* 168 */ u8 mUnk_168[0x4];
    /* 16c */ u8 mUnk_16c[0xc];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0xc];
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ class CDemoObjectManage *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x458];
    /* 638 */ s32 mUnk_638[8];
    /* 658 */ s32 mUnk_658;
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020d257c {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x54];
    /* 178 */ struct Unkov028_020da81c *mUnk_178;
    /* 17c */ u8 pad_17c[0x4c];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0xc];
    /* 1d8 */ class CDemoObjectManage *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
};

struct Unkov028_020d25c0 {
    /* 000 */ u8 pad_00[0x1c8];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x490];
    /* 65c */ s32 mUnk_65c;
};

struct Unkov028_020db7a4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

struct Unkov028_020d2674 {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x4];
    /* 16c */ struct Unkov028_020db7a4 mUnk_16c;
    /* 178 */ u8 pad_178[0x50];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x10];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
};

struct Unkov028_020d27fcZ {
    /* 000 */ s32 pad_00[115];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 pad_1d0[297];
    /* 674 */ u8 mUnk_674[0x4];
};

struct Unkov028_020d29d4Z {
    /* 000 */ s32 pad_00[114];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 pad_1cc[294];
    /* 664 */ s32 mUnk_664;
    /* 668 */ s32 pad_668[1];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov028_020d2e74 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 mUnk_24[0xc];
    /* 030 */ struct Unk0207178c mUnk_30;
    /* 048 */ struct Unk02072638 mUnk_48;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 mUnk_64[0x40];
    /* 0a4 */ struct Unk0207182c mUnk_a4;
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unk0207178c *mUnk_104;
    /* 108 */ u8 mUnk_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
};

struct Unkov028_020da8ac {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov028_020da71c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk01ff8050B *mUnk_04;
    /* 0008 */ u8 pad_08[0x8dc];
    /* 08e4 */ s32 mUnk_8e4;
    /* 08e8 */ u8 pad_8e8[0x8];
    /* 08f0 */ struct Unk01ff8050B *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x12f4];
    /* 1be8 */ struct Unkov028_020da8ac mUnk_1be8;
    /* 1bf8 */ struct Unkov028_020da8ac mUnk_1bf8;
    /* 1c08 */ s32 mUnk_1c08;
};

struct Unkov028_020da81c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk01ff8050B *mUnk_04;
    /* 0008 */ u8 pad_08[0x8e8];
    /* 08f0 */ struct Unk01ff8050B *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x10d4];
    /* 19c8 */ struct Unk01ff8050B *mUnk_19c8;
};

struct Unkov028_020da88c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov028_020db37c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020dd700 {
    /* 00 */ struct Unkov028_020d233c *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

struct Unkov028_020ecde8 {
    /* 0000 */ u8 pad_00[0x8e4];
    /* 08e4 */ s32 mUnk_8e4;
    /* 08e8 */ u8 pad_8e8[0x1300];
    /* 1be8 */ struct Unkov028_020da88c mUnk_1be8;
    /* 1bf8 */ struct Unkov028_020da88c mUnk_1bf8;
    /* 1c08 */ s32 mUnk_1c08;
};

extern s32 *data_020b4d90;
extern u8 data_ov028_020dce40[];
extern struct Unkov028_020dd700 data_ov028_020dd700;
extern class CDemoObjectManage data_ov028_020dddb0;
extern class CDemoLogoState data_ov028_020dddd4;
extern class CDemoSignState data_ov028_020dddec;
extern CDemoWaterState data_ov028_020de848;
extern class CDemoSkyState data_ov028_020eca6c;
extern class CDemoTitleState data_ov028_020eca8c;
extern class CDemoMenuState data_ov028_020ecaa4;
extern class CDemoGameTitleState data_ov028_020ecd94;
extern class CDemoContinueState data_ov028_020ecdac;
extern class CDemoErrorState data_ov028_020ecdcc;
extern class UnkStruct_020da2ac data_ov028_020ecde8;

s32 func_ov028_020d1b80(s32 (*a0)());
void func_ov028_020d22f0(void);
void func_ov028_020d230c(s32 a0, s32 (*a1)(...));
void func_ov028_020d233c(struct Unkov028_020d233c *a0);
void func_ov028_020d23c0(struct Unkov028_020d233c *a0);
void func_ov028_020d2410(struct Unkov028_020d233c *a0);
void func_ov028_020d24f0(struct Unkov028_020d233c *a0, s32 a1, s32 a2);
void func_ov028_020d257c(struct Unkov028_020d257c *a0);
struct Unkov028_020d25c0 *func_ov028_020d25c0(struct Unkov028_020d25c0 *a0);
void func_ov028_020d25e4(void);
void func_ov028_020d2674(struct Unkov028_020d2674 *a0);
void func_ov028_020d27fc(struct Unkov028_020d27fcZ *a0, void *a1);
void func_ov028_020d2838(s32 a0);
