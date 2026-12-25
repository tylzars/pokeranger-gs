#pragma once

#include "types.h"

void *func_02001164(u32 a);

struct Unk02023f64 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020c20bc {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unk020270cc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[4];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[4];
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s16 mUnk_80;
    /* 82 */ u16 mUnk_82;
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
};

struct Unk0202b244 {
    /* 00 */ s32 mUnk_00;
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
    /* 2c */ u8 pad_2c[8];
};

class UnkStruct_02023088 {
public:
    UnkStruct_02023088();

    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk02023f64 mUnk_34;
    /* 3c */ struct Unk02023f64 mUnk_3c;
    /* 44 */ struct Unk02023f64 mUnk_44;
    /* 4c */ struct Unk02023f64 mUnk_4c;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

class UnkStruct_0202902c {
public:
    void *operator new(unsigned long a) {
        return func_02001164(a);
    }

    virtual ~UnkStruct_0202902c();
    virtual void vfunc_08();
    virtual void vfunc_0c();
    virtual void vfunc_10();
    virtual void vfunc_14(s32 a);
    virtual void vfunc_18();
    virtual void vfunc_1c(void *a);

    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x70];
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x2c];
};

class UnkStruct_0202b244 : public UnkStruct_0202902c {
public:
    UnkStruct_0202b244();

    /* a8 */ u8 pad_a8[0x60];
};

class UnkStruct_0202cce0 : public UnkStruct_0202902c {
public:
    UnkStruct_0202cce0();

    /* a8 */ u8 pad_a8[0x340];
};

class UnkStruct_020347d0 : public UnkStruct_0202902c {
public:
    UnkStruct_020347d0();

    /* a8 */ u8 pad_a8[0x330];
};

class UnkStruct_0203550c : public UnkStruct_0202902c {
public:
    UnkStruct_0203550c();

    /* a8 */ u8 pad_a8[0x330];
};

class UnkStruct_0203ae3c : public UnkStruct_0202902c {
public:
    UnkStruct_0203ae3c();

    /* a8 */ u8 pad_a8[0x328];
};

class UnkStruct_0203bfec : public UnkStruct_0202902c {
public:
    UnkStruct_0203bfec();

    /* a8 */ u8 pad_a8[0x328];
};

class UnkStruct_02029a00 {
public:
    s32 func_02029a00(s32 a);
    s32 func_02029a30(s32 a);

    /* 000 */ u8 pad_000[0x304];
};

class UnkStruct_020287f4 {
public:
    BOOL func_02023a98(UnkStruct_02023088 *a);
    s32 func_02023c74(s32 a, UnkStruct_02023088 *b);
    UnkStruct_0202902c *func_02023f64(s32 a, UnkStruct_02023088 *b, s32 c);
    void func_020270cc(s32 a, struct Unk020270cc *b);
    s32 func_0202730c(s32 a, UnkStruct_02023088 *b, s32 c, s32 d);
    UnkStruct_0202902c *func_02027d7c(s32 a);

    /* 000 */ UnkStruct_0202902c *mUnk_00[1];
    /* 004 */ u8 pad_004[0x4e4];
    /* 4e8 */ UnkStruct_02029a00 mUnk_4e8;
};

extern struct Unk020c20bc data_020c20bc;
