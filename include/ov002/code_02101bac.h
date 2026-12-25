#pragma once

#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_020596a0.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_02104704;
struct Unk020031ac;
class UnkStruct_02040834 {
public:
    s32 func_02040834(s32 a);
    s32 func_02040910(const Unk020031ac *a);
};

class UnkStruct_02040d1c {
public:
    s32 func_02040d1c(s32 a);
    s32 func_02040df8(const Unk020031ac *a);
};

class UnkStruct_0210026c : public CActor {
public:
    virtual ~UnkStruct_0210026c();
    void func_ov002_0210026c(void *a, Unk020031ac *b, s32 c, s32 d, s32 e);
    void func_ov002_02100c6c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
    void func_ov002_021005e0();

    /* 1d4 */ u8 pad_1d4[0x620];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ u8 pad_800[0x28];
    /* 828 */ s32 mUnk_828;
    /* 82c */ u8 pad_82c[0x8];
    /* 834 */ Unk020031ac mUnk_834;
    /* 83c */ s8 mUnk_83c;
    /* 83d */ u8 pad_83d[0x3];
    /* 840 */ s32 mUnk_840;
    /* 844 */ u8 pad_844[0x8];
    /* 84c */ s32 mUnk_84c;
    /* 850 */ u8 pad_850[0x4];
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
};

class UnkStruct_0210132c {
public:
    virtual void func_ov002_0210132c();
    virtual void func_ov002_02101408();
    virtual void func_ov002_02101558();
    virtual void func_ov002_02101640();
    virtual void func_ov002_020d3f98();
    virtual void func_ov002_020d3f94();
    virtual void func_ov002_021016a0();
    virtual void func_ov002_021016b8();
    virtual void func_ov002_0210173c();
    virtual s32 func_ov002_02101bac(CFieldContext *a);
    void func_ov002_02102c8c(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02102d74(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02102e44(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e, s32 f, s32 g);
    void func_ov002_02102f0c(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_021036ac(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02103b98(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e);
    void func_ov002_02104334(BOOL a, CFieldContext *b, Unk020031ac *c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
    void func_ov002_0210496c(CFieldContext *a);
    void func_ov002_02104704(struct Unkov002_02104704 *a1, struct Unk020031ac *a2, s32 a3);

    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkStruct_0210026c *mUnk_08;
    /* 0c */ u8 pad_0c[0x28];
    /* 34 */ s32 mUnk_34;
    /* 38 */ Unk020031ac mUnk_38;
    /* 40 */ s32 mUnk_40;
    /* 44 */ Unk020031ac mUnk_44;
    /* 4c */ Unk020031ac mUnk_4c;
    /* 54 */ Unk020031ac mUnk_54;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ Unk020031ac mUnk_78;
};
