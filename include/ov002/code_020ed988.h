#pragma once

#include "types.h"
#include "main/code_02011414.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020db61c.h"

struct Unkov002_020ee100;
struct Unkov002_020edf6cY;
struct Unkov002_020edc20_4;
struct Unk01ff8050B;
struct Unk0200327cB;
struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ede70Z;
struct Unkov002_020edf08Z;
struct Unkov002_020ee09c;
struct Unkov002_020ee100Y;
struct Unkov002_020ee290Y;
struct Unkov002_020f10c4D;
struct Unk020031ac;

struct Unk0200327cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_020ed9e8 : public UnkStruct_020f63c8, public UnkStruct_02120e2c {
public:
    using UnkStruct_020f63c8::func_v5;
    UnkStruct_020ed9e8();
    s32 func_ov002_020ee90c();
    void func_ov002_020ee93c(UnkStruct_020d3fe4 *a1);
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(struct Unk020031ac *a1);
    virtual void func_v29(s32 a1);
    virtual s32 func_v30();
    virtual void func_v31(s32 a1, s32 a2, s32 a3);
    virtual void func_v32(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual s32 func_v36(s32 a1);
    virtual void func_v37();
    virtual s32 func_v38();
    virtual void func_v39();
    virtual void func_v40();
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual s32 func_v2(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);
    virtual void func_v4(UnkStruct_020d3fe4 *a1);
    virtual void func_v5(UnkStruct_020d3fe4 *a1);
    virtual s32 func_v3(UnkStruct_020d3fe4 *a1);
    virtual void func_v0(UnkStruct_020f63c8 *a1, s32 a2);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual void func_v51();
    virtual s32 func_v52();
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 7f4 */ struct Unk0200327cB mUnk_7f4;
    /* 804 */ UnkStruct_02120d90 mUnk_804;
    /* 818 */ s32 mUnk_818;
    /* 81c */ UnkStruct_0212404c *mUnk_81c;
    /* 820 */ struct Unk0200327cB mUnk_820;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ UnkStruct_0212404c *mUnk_83c;
    /* 840 */ struct Unk0200327cB mUnk_840;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 mUnk_874_0 : 1;
    /* 874 */ u8 mUnk_874_1 : 1;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
    /* 884 */ u8 pad_884[0x1c];
    /* 8a0 */ u8 mUnk_8a0[0x80];
    /* 920 */ struct Unk0205f2b4 *mUnk_920;
};

struct Unkov002_020ede70Z {
    /* 00 */ s32 pad_00[53];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020edf08Z {
    /* 000 */ s32 pad_00[509];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020ee09c {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x81c];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x10];
    /* 840 */ struct Unk0200327cB mUnk_840;
    /* 850 */ u8 pad_850[0x8];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ u8 pad_86c[0xb4];
    /* 920 */ struct Unkov002_020f10c4D *mUnk_920;
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f10c4D {
    /* 0 */ u8 pad_00[0xd];
    /* d */ u8 mUnk_0d;
};

s32 func_ov002_020edc20(struct Unkov002_020edc20_4 *a0);
s32 func_ov002_020eddf0(struct Unkov002_020eddf0Z **a0, s32 a1);
s32 func_ov002_020ede30(struct Unkov002_020ede30Z **a0, s32 a1);
s32 func_ov002_020ede70(struct Unkov002_020ede70Z **a0, s32 a1);
void func_ov002_020edec4(struct Unk01ff8050B **a0, s32 a1);
void func_ov002_020edf08(struct Unkov002_020edf08Z *a0, s32 a1, s32 a2, s32 a3);
void func_ov002_020edf6c(struct Unkov002_020edf6cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_ov002_020ee058(s32 a0, s32 a1);
void func_ov002_020ee06c(struct Unkov002_020ee09c *a0);
s32 func_ov002_020ee084(struct Unkov002_020ee09c *a0);
s32 func_ov002_020ee09c(struct Unkov002_020ee09c *a0);
void func_ov002_020ee100(struct Unkov002_020ee100 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020ee218(void *a0, s32 a1);
s32 func_ov002_020ee290(struct Unkov002_020edc20_4 *a0, s32 a1, s32 a2);
