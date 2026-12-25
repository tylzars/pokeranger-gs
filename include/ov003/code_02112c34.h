#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "ov003/code_020d55cc.h"
#include "main/code_0200ab40.h"

struct Unkov003_02112c34Y;
struct Unkov003_02113290X;
struct Unkov003_02113290Y;
struct Unkov003_02113450;

struct Unkov003_02113290X {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct UnkStruct_ov003_02112f08 {
    UnkStruct_ov003_02112f08();
    ~UnkStruct_ov003_02112f08();

    /* 00 */ s32 mUnk_00;
    /* 04 */ CG2DCell mUnk_04;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
};

class CSkyUpperFreeFlight : public UnkStruct_02112d98 {
public:
    CSkyUpperFreeFlight();
    s32 func_ov003_02113568();
    virtual ~CSkyUpperFreeFlight();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 008 */ struct Unkov003_02113290Y *mUnk_08;
    /* 00c */ UnkStruct_0200ab40 mUnk_0c[3];
    /* 174 */ UnkStruct_ov003_02112f08 mUnk_174[7];
    /* 580 */ Unk0200a910 mUnk_580[2];
    /* 630 */ s32 mUnk_630;
};

struct Unkov003_02113450 {
    /* 000 */ u8 pad_00[0x580];
    /* 580 */ struct Unk0200a910 mUnk_580;
    /* 5d8 */ struct Unk0200a910 mUnk_5d8;
};

void func_ov003_02112c34(struct Unkov003_02112c34Y *a0);
void func_ov003_02113450(struct Unkov003_02113450 *a0, s32 a1);
void func_ov003_02113520(s32 a0, s32 a1, s32 a2);
void func_ov003_02113688(s32 a0);
void func_ov003_021137b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
