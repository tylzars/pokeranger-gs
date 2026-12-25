#pragma once

#include "main/code_02065000.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020f6224_types.h"
#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk020031ac;
class UnkStruct_020eb9ec;
class UnkStruct_020f63c8;
struct UnkStruct_02012934;
class UnkStruct_02106564;
struct UnkStruct_020d3894;
struct Unkov002_02106884B;

struct Unkov002_02128bfc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_02121170 : public UnkStruct_02120e4c {
public:
    ~UnkStruct_02121170();
    virtual void func_v0(UnkStruct_020d3fe4 *a1);
    virtual void func_v1(UnkStruct_020d3fe4 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(UnkStruct_020d3fe4 *a1);

    /* 004 */ struct UnkStruct_020f6224 mUnk_04;
    /* 048 */ s32 mUnk_48[16];
    /* 088 */ s32 mUnk_88[16];
    /* 0c8 */ u8 pad_c8[0x4];
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0[2];
    /* 0d8 */ s8 mUnk_d8[2][0x20];
    /* 118 */ s32 mUnk_118[2];
    /* 120 */ s32 mUnk_120[10];
    /* 148 */ s32 mUnk_148[10];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 mUnk_17c[0x24];
    /* 1a0 */ u8 pad_1a0[0x200];
    /* 3a0 */ s32 mUnk_3a0;
};

struct Unkov002_020e2fe4 {
    ~Unkov002_020e2fe4();

    /* 0 */ UnkStruct_02121170 mUnk_00;
};

extern char data_ov002_02121188[];
extern char data_ov002_021211a0[];
extern char data_ov002_021211a4[];
extern struct Unkov002_02128bfc data_ov002_02128bfc;
extern class UnkStruct_02106564 data_ov002_02129980;

struct Unk02012e2cZ *func_02012e2c(UnkStruct_020eb9ec *a, s32 b);
struct Unk02021700B *func_02021700(void *a);
void func_ov002_020d3bb0(struct UnkStruct_020d3894 *a0, const struct Unk020031ac &a1, s32 a2);
void func_ov002_020ea78c(struct UnkStruct_02012934 *a, struct Unk020031ac *b);
void func_ov002_020eb454(struct UnkStruct_02012934 *a, struct Unk020031ac *b);
void func_ov002_020ebef0(UnkStruct_020f63c8 *a, s8 *b);
void func_ov002_0210107c(UnkStruct_020f63c8 *a);
void func_ov002_0210779c(struct Unkov002_02106884B *a, s32 b);
