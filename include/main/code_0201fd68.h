#pragma once

#include "code_02077c6c.h"
#include "code_02081290.h"
#include "code_02077c2c.h"
#include "types.h"
#include "main/code_02010000.h"
#include "ov002/code_020d6408_types.h"

struct Unk02010668;

struct Unk0201fd68F {
    /* 00 */ u8 pad_00[0x1];
};

class Unk0201fd68 {
public:
    virtual ~Unk0201fd68();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6(s32 a1);
};

class Unk0201fd68B {
public:
    virtual ~Unk0201fd68B();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9(s32 a1, s32 a2);

    BOOL func_0201fd68_inline() {
        return mUnk_24 == 0;
    }

    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unk0201fd68C {
    void func_0201fd68_inline(s32 a1) {
        mUnk_04 = a1;
        mUnk_00->func_v5(1 << mUnk_04, 0);
    }

    /* 0 */ CActor *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x8];
};

struct Unk0201fd68E {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

struct Unk0201fd68D {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ StrokePointList mUnk_04;
    /* 0010 */ StrokePoint mUnk_10[0x400];
    /* 1010 */ Unk0201fd68E *mUnk_1010[1];
    /* 1014 */ s32 mUnk_1014[1];
    /* 1018 */ StrokePointList mUnk_1018;
    /* 1024 */ StrokePoint mUnk_1024[0x28];
};
