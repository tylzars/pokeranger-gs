#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk02009354B;

struct Unk020bd31c;
struct Unk02009064 {
    Unk02009064();
    ~Unk02009064();
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ CBinaryFile mUnk_0c;
    /* 24 */ struct Unk02009354B *mUnk_24;
    /* 28 */ struct Unk02009064 *mUnk_28;
    /* 2c */ struct Unk02009064 *mUnk_2c;
};

// the head node of the list of Unk02009064
class UnkStruct_020aa770 : public Unk02009064 {
public:
    UnkStruct_020aa770();
    ~UnkStruct_020aa770();
    void func_0200910c(u32 a1);
    const char *func_0200918c(u32 a1, s32 a2);
    void func_020091b0(u32 a1);
    struct Unk020bd31c *func_0200916c(struct Unk020bd31c *a1);
    void func_020091ec(struct Unk02009064 *a1);
    void func_02009080();
};

extern UnkStruct_020aa770 data_020aa770;
