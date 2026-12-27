#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk02009354B;
struct Unk0200bb78;

struct Unk02009064 {
    Unk02009064();
    ~Unk02009064();
    void func_0200925c(s32 a1, struct Unk0200bb78 **a2);
    void func_02009338();
    void *func_02009354(u32 a1);
    s32 func_02009370();
    s32 func_0200937c();
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ CBinaryFile mUnk_0c;
    /* 24 */ struct Unk02009354B *mUnk_24;
    /* 28 */ struct Unk02009064 *mUnk_28;
    /* 2c */ struct Unk02009064 *mUnk_2c;
};

// the head node of the list of Unk02009064
class UnkStruct_020aa770 {
public:
    UnkStruct_020aa770();
    ~UnkStruct_020aa770();
    void func_02009094();
    struct Unk02009064 *func_020090dc(s32 a1);
    struct Unk02009064 *func_0200910c(u32 a1);
    const char *func_0200918c(u32 a1, s32 a2);
    void func_020091b0(u32 a1);
    s32 func_02009200(s32 a1);
    struct Unk02009064 *func_0200916c(struct Unk02009064 *a1);
    void func_020091ec(struct Unk02009064 *a1);
    void func_02009080();

    /* 00 */ Unk02009064 mUnk_00;
};

extern UnkStruct_020aa770 data_020aa770;
